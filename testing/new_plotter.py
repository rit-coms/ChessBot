import turtle

turtle.goto(100*float(input("Enter x: ")),100*float(input("Enter y: ")))
turtle.goto(0,0)

turtle.left(float(input("Enter shoulder angle: ")))
turtle.forward(100*int(input("Enter upper arm: ")))
turtle.right(180 - float(input("Enter elbow inner angle: ")))
turtle.forward(100*int(input("Enter fore arm: ")))
turtle.done()