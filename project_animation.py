from PIL import Image, ImageDraw, ImageFont

WIDTH = 900
HEIGHT = 500

frames = []

try:
    font = ImageFont.truetype("arial.ttf", 22)
    title_font = ImageFont.truetype("arial.ttf", 30)
except:
    font = ImageFont.load_default()
    title_font = ImageFont.load_default()


def create_frame(step):

    img = Image.new("RGB", (WIDTH, HEIGHT), "#101827")
    draw = ImageDraw.Draw(img)

    # Project title
    draw.text(
        (180, 20),
        "SMART HOME APPLIANCE CONTROL",
        fill="white",
        font=title_font
    )

    # Smartphone
    draw.rounded_rectangle(
        (30, 150, 190, 300),
        radius=15,
        fill="#2563EB",
        outline="white",
        width=3
    )
    draw.text((55, 190), "ANDROID", fill="white", font=font)
    draw.text((60, 225), "PHONE", fill="white", font=font)

    # Bluetooth module
    draw.rounded_rectangle(
        (260, 150, 430, 300),
        radius=12,
        fill="#7C3AED",
        outline="white",
        width=3
    )
    draw.text((275, 190), "BLUETOOTH", fill="white", font=font)
    draw.text((300, 230), "HC-05", fill="white", font=font)

    # Microcontroller
    draw.rounded_rectangle(
        (500, 140, 720, 310),
        radius=12,
        fill="#15803D",
        outline="white",
        width=3
    )
    draw.text((525, 175), "LPC21xx", fill="white", font=font)
    draw.text((530, 215), "ARM7 MCU", fill="white", font=font)

    # Connection arrows
    draw.line((190, 225, 260, 225), fill="yellow", width=5)
    draw.polygon(
        [(260, 225), (245, 215), (245, 235)],
        fill="yellow"
    )

    draw.line((430, 225, 500, 225), fill="yellow", width=5)
    draw.polygon(
        [(500, 225), (485, 215), (485, 235)],
        fill="yellow"
    )

    # LCD display
    draw.rectangle(
        (500, 350, 720, 420),
        fill="#86EFAC",
        outline="white",
        width=3
    )

    # Bulb and fan status
    if step % 4 < 2:
        bulb_status = "BULB: ON"
        bulb_color = "#FACC15"
    else:
        bulb_status = "BULB: OFF"
        bulb_color = "#64748B"

    if step % 4 < 2:
        fan_status = "FAN: ON"
        fan_color = "#38BDF8"
    else:
        fan_status = "FAN: OFF"
        fan_color = "#64748B"

    # Bulb
    draw.ellipse(
        (70, 350, 130, 410),
        fill=bulb_color,
        outline="white",
        width=3
    )
    draw.text((45, 420), bulb_status, fill="white", font=font)

    # Fan
    draw.ellipse(
        (260, 350, 320, 410),
        fill=fan_color,
        outline="white",
        width=3
    )
    draw.text((245, 420), fan_status, fill="white", font=font)

    # LCD text
    draw.text(
        (515, 370),
        bulb_status,
        fill="black",
        font=font
    )
    draw.text(
        (515, 395),
        fan_status,
        fill="black",
        font=font
    )

    # Working mode
    mode = "BLUETOOTH MODE" if step < 4 else "MANUAL MODE"

    draw.text(
        (300, 460),
        "WORKING MODE: " + mode,
        fill="#FACC15",
        font=font
    )

    return img


# Generate animation frames
for i in range(8):
    frames.append(create_frame(i))

# Save animated GIF
frames[0].save(
    "project-working.gif",
    save_all=True,
    append_images=frames[1:],
    duration=800,
    loop=0
)

print("GIF animation created successfully!")
print("File name: project-working.gif")
