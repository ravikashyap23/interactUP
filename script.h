
<html lang="en" class="dark scroll-smooth">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0" />
  <title>InteractUp — India's National Youth Leadership & Innovation Ecosystem</title>
  <script src="https://cdn.tailwindcss.com"></script>
  <link rel="preconnect" href="https://fonts.googleapis.com" />
  <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin />
  <link href="https://fonts.googleapis.com/css2?family=Inter:wght@400;500;600;700&family=Plus+Jakarta+Sans:wght@600;700;800&family=Space+Grotesk:wght@600;700&display=swap" rel="stylesheet" />

  <script>
    tailwind.config = {
      darkMode: 'class',
      theme: {
        extend: {
          fontFamily: {
            sans: ['Inter', 'sans-serif'],
            display: ['Plus Jakarta Sans', 'sans-serif'],
            mono: ['Space Grotesk', 'monospace'],
          },
          colors: {
            obsidian: '#07090E',
            surface: '#0E121B',
            card: '#131824',
            saffron: '#FF6B00',
            indigo: '#4F46E5',
            emerald: '#10B981',
          },
        },
      },
    };
  </script>

  <style>
    :root {
      --bg-obsidian: #07090E;
      --saffron: #FF6B00;
      --indigo: #4F46E5;
      --emerald: #10B981;
    }

    body {
      background-color: var(--bg-obsidian);
      color: #F8FAFC;
      overflow-x: hidden;
    }

    /* Animated Grid & Radial Glows */
    .cyber-grid {
      background-size: 48px 48px;
      background-image: 
        linear-gradient(to right, rgba(255, 255, 255, 0.03) 1px, transparent 1px),
        linear-gradient(to bottom, rgba(255, 255, 255, 0.03) 1px, transparent 1px);
    }

    .glass-panel {
      background: rgba(19, 24, 36, 0.68);
      backdrop-filter: blur(16px);
      -webkit-backdrop-filter: blur(16px);
      border: 1px solid rgba(255, 255, 255, 0.08);
    }

    .glass-panel-hover {
      transition: all 0.25s cubic-bezier(0.22, 1, 0.36, 1);
    }

    .glass-panel-hover:hover {
      border-color: rgba(255, 107, 0, 0.45);
      transform: translateY(-4px);
      box-shadow: 0 20px 40px -15px rgba(255, 107, 0, 0.15);
    }

    /* 3D Interactive Impact Pass */
    .pass-stage {
      perspective: 1200px;
    }

    .pass-card-inner {
      position: relative;
      width: 100%;
      min-height: 330px;
      transition: transform 0.65s cubic-bezier(0.23, 1, 0.32, 1);
      transform-style: preserve-3d;
      cursor: pointer;
    }

    .pass-card-inner.is-flipped {
      transform: rotateY(180deg);
    }

    .pass-face {
      position: absolute;
      inset: 0;
      backface-visibility: hidden;
      -webkit-backface-visibility: hidden;
      border-radius: 24px;
      overflow: hidden;
    }

    .pass-back {
      transform: rotateY(180deg);
    }

    .holo-sheen {
      background: linear-gradient(
        125deg,
        rgba(255, 107, 0, 0.18) 0%,
        rgba(79, 70, 229, 0.22) 45%,
        rgba(16, 185, 129, 0.18) 100%
      );
    }

    /* Custom Range Sliders */
    input[type="range"] {
      -webkit-appearance: none;
      appearance: none;
      width: 100%;
      height: 6px;
      background: rgba(255, 255, 255, 0.12);
      border-radius: 999px;
      outline: none;
    }

    input[type="range"]::-webkit-slider-thumb {
      -webkit-appearance: none;
      appearance: none;
      width: 20px;
      height: 20px;
      border-radius: 50%;
      background: #FF6B00;
      cursor: pointer;
      border: 3px solid #07090E;
      box-shadow: 0 0 12px rgba(255, 107, 0, 0.7);
      transition: transform 0.15s ease;
    }

    input[type="range"]::-webkit-slider-thumb:hover {
      transform: scale(1.15);
    }

    /* Countdown SVG Ring */
    .progress-ring-circle {
      transition: stroke-dashoffset 0.35s linear;
      transform: rotate(-90deg);
      transform-origin: 50% 50%;
    }
  </style>
  </script>
</body>
</html>
