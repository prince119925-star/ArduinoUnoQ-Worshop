<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Linux Blink - 2 LEDs</title>
    <link rel="icon" type="image/png" href="./img/favicon.png">
    <link rel="stylesheet" type="text/css" href="style.css">
</head>
<body>
    <div>
        <div class="header">
            <h1 class="arduino-text">Linux Blink</h1>
            <img class="arduino-logo" src="./img/RGB-Arduino-Logo_Color Inline Loop.svg" alt="Arduino Logo">
        </div>

        <div class="container">
            <div class="led-container">
                <button id="led1-button" class="led-off">
                    <span id="led1-text">LED 1 IS OFF</span>
                </button>
                
                <button id="led2-button" class="led-off">
                    <span id="led2-text">LED 2 IS OFF</span>
                </button>
            </div>

            <p class="instruction-text">Click to control the board's LEDs 👆</p>

            <div id="error-container" class="error-message" style="display: none;"></div>
        </div>
    </div>

    <script src="https://cdn.socket.io/4.7.2/socket.io.min.js"></script>
    <script src="app.js"></script>
</body>
</html>