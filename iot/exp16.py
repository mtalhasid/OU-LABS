import RPi.GPIO as GPIO
import time

sensor = 23   # BCM 23 = physical pin 16
GPIO.setmode(GPIO.BCM)
GPIO.setup(sensor, GPIO.IN)
print("LDR Sensor Ready.....")
print(" ")

try:
    while True:
        if GPIO.input(sensor):
            print("LIGHT NOT Detected")
        else:
            print("LIGHT Detected")
except KeyboardInterrupt:
    GPIO.cleanup()