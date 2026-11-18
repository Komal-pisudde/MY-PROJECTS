
import turtle
import random
import os

# Sound effects (Windows)
try:
    import winsound
    SOUND = True
except ImportError:
    SOUND = False

def play_sound(sound):
    if SOUND:
        try:
            if sound == "score":
                winsound.PlaySound("SystemAsterisk",
                                   winsound.SND_ALIAS | winsound.SND_ASYNC)
            elif sound == "crash":
                winsound.PlaySound("SystemHand",
                                   winsound.SND_ALIAS | winsound.SND_ASYNC)
            elif sound == "start":
                winsound.PlaySound("SystemExclamation",
                                   winsound.SND_ALIAS | winsound.SND_ASYNC)
        except:
            pass

# Screen
screen = turtle.Screen()
screen.title("🏎️ Ultimate Cartoon Car Racing")
screen.bgcolor("black")
screen.setup(600, 700)
screen.tracer(0)

# Road
road = turtle.Turtle()
road.hideturtle()
road.speed(0)
road.penup()
road.color("gray")
road.goto(-150, -350)
road.begin_fill()
for _ in range(2):
    road.forward(300)
    road.left(90)
    road.forward(700)
    road.left(90)
road.end_fill()

# Road side borders
for x in [-150, 145]:
    border = turtle.Turtle()
    border.hideturtle()
    border.color("white")
    border.pensize(4)
    border.penup()
    border.goto(x, -350)
    border.pendown()
    border.goto(x, 350)

# Road lines
lines = []
for y in range(-300, 350, 100):
    line = turtle.Turtle()
    line.shape("square")
    line.color("white")
    line.shapesize(2, 0.15)
    line.penup()
    line.goto(0, y)
    lines.append(line)

# Custom cartoon cars
def create_car(name, color):
    shape = turtle.Shape("compound")

    body = [
        (-13, -25), (13, -25),
        (18, -15), (18, 15),
        (12, 25), (-12, 25),
        (-18, 15), (-18, -15)
    ]
    shape.addcomponent(body, color, "black")

    window = [
        (-10, 2), (10, 2),
        (8, 17), (-8, 17)
    ]
    shape.addcomponent(window, "lightblue", "black")

    for x in [-18, 18]:
        for y in [-15, 15]:
            wheel = [
                (x-3, y-5), (x+3, y-5),
                (x+3, y+5), (x-3, y+5)
            ]
            shape.addcomponent(wheel, "black", "black")

    screen.register_shape(name, shape)

create_car("red_car", "red")
create_car("yellow_car", "yellow")

# Player
car = turtle.Turtle()
car.shape("red_car")
car.penup()
car.goto(0, -260)

# Enemy
enemy = turtle.Turtle()
enemy.shape("yellow_car")
enemy.penup()
enemy.goto(random.choice([-100, 0, 100]), 300)

# Score and level display
pen = turtle.Turtle()
pen.hideturtle()
pen.color("white")
pen.penup()

score = 0
high_score = 0
level = 1
speed = 6
game_over = False

# Save high score
FILE = "car_highscore.txt"

if os.path.exists(FILE):
    try:
        with open(FILE, "r") as f:
            high_score = int(f.read())
    except:
        high_score = 0

def show_score():
    pen.clear()
    pen.goto(-270, 310)
    pen.write(
        f"Score: {score}  Level: {level}",
        font=("Arial", 15, "bold")
    )
    pen.goto(90, 310)
    pen.write(
        f"Best: {high_score}",
        font=("Arial", 15, "bold")
    )

# Restart button
button = turtle.Turtle()
button.shape("square")
button.color("limegreen")
button.shapesize(1.5, 5)
button.penup()
button.hideturtle()

button_text = turtle.Turtle()
button_text.hideturtle()
button_text.color("black")
button_text.penup()

def show_restart():
    button.goto(0, -90)
    button.showturtle()

    button_text.goto(0, -100)
    button_text.write(
        "RESTART",
        align="center",
        font=("Arial", 16, "bold")
    )

def hide_restart():
    button.hideturtle()
    button_text.clear()

# Controls
def left():
    if not game_over and car.xcor() > -100:
        car.setx(car.xcor() - 100)

def right():
    if not game_over and car.xcor() < 100:
        car.setx(car.xcor() + 100)

screen.listen()
screen.onkey(left, "Left")
screen.onkey(right, "Right")

# Game over
def end_game():
    global game_over, high_score

    game_over = True
    play_sound("crash")

    if score > high_score:
        high_score = score
        with open(FILE, "w") as f:
            f.write(str(high_score))

    pen.clear()
    pen.goto(0, 90)
    pen.color("yellow")
    pen.write(
        "GAME OVER!",
        align="center",
        font=("Arial", 30, "bold")
    )

    pen.goto(0, 45)
    pen.color("white")
    pen.write(
        f"Your Score: {score}   Best: {high_score}",
        align="center",
        font=("Arial", 16, "bold")
    )

    pen.goto(0, -140)
    pen.write(
        "Click below to play again!",
        align="center",
        font=("Arial", 13, "normal")
    )

    show_restart()
    screen.update()

# Restart game
def restart_game():
    global score, speed, level, game_over

    hide_restart()
    pen.clear()

    score = 0
    speed = 6
    level = 1
    game_over = False

    car.goto(0, -260)
    enemy.goto(random.choice([-100, 0, 100]), 300)

    for i, line in enumerate(lines):
        line.sety(-300 + i * 100)

    show_score()
    play_sound("start")
    screen.update()
    play()

# Mouse click for restart
def mouse_click(x, y):
    if game_over and -100 <= x <= 100 and -115 <= y <= -65:
        restart_game()

screen.onclick(mouse_click)

# Main game
def play():
    global score, speed, level

    if game_over:
        return

    # Move road
    for line in lines:
        line.sety(line.ycor() - speed)

        if line.ycor() < -350:
            line.sety(350)

    # Move enemy
    enemy.sety(enemy.ycor() - speed)

    # Enemy passed
    if enemy.ycor() < -350:
        enemy.goto(random.choice([-100, 0, 100]), 350)

        score += 1
        level = (score // 5) + 1
        speed = 6 + (level - 1) * 1.2

        show_score()
        play_sound("score")

    # Collision
    if car.distance(enemy) < 40:
        end_game()
        return

    screen.update()
    screen.ontimer(play, 30)

# Start
show_score()
play_sound("start")
screen.update()
play()

screen.mainloop()
