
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
</head>
<body class="cyber-grid selection:bg-saffron selection:text-white">

  <!-- Ambient Background Canvas -->
  <canvas id="particle-canvas" class="fixed inset-0 pointer-events-none z-0 opacity-60"></canvas>

  <!-- Ambient Radial Orbs -->
  <div class="fixed top-[-120px] left-[-120px] w-[420px] h-[420px] bg-saffron/15 rounded-full blur-[130px] pointer-events-none z-0"></div>
  <div class="fixed bottom-[-120px] right-[-100px] w-[480px] h-[480px] bg-indigo/20 rounded-full blur-[150px] pointer-events-none z-0"></div>

  <!-- 1. STICKY GLASSMORPHIC NAVIGATION BAR -->
  <header class="sticky top-0 z-40 glass-panel border-b border-white/10">
    <div class="max-w-7xl mx-auto px-4 sm:px-6 lg:px-8 h-18 py-3.5 flex items-center justify-between gap-4">
      <!-- Brand Identity -->
      <a href="#" class="flex items-center gap-3 group">
        <div class="w-10 h-10 rounded-xl bg-gradient-to-br from-saffron via-orange-500 to-indigo flex items-center justify-center font-display font-extrabold text-white text-lg shadow-lg shadow-saffron/25 group-hover:scale-105 transition">
          IU
        </div>
        <div>
          <div class="flex items-center gap-2">
            <span class="font-display font-extrabold text-xl tracking-tight text-white">Interact<span class="text-saffron">Up</span></span>
            <span class="hidden sm:inline-block text-[10px] font-mono uppercase tracking-widest px-2 py-0.5 rounded-full bg-white/10 text-slate-300 border border-white/10">NGO • India</span>
          </div>
          <p class="text-[11px] text-slate-400 hidden md:block">National Youth Leadership &amp; Innovation Network</p>
        </div>
      </a>

      <!-- Live Ecosystem Pulse Pill -->
      <div class="hidden xl:flex items-center gap-2.5 px-3.5 py-1.5 rounded-full bg-emerald/10 border border-emerald/25 text-xs font-medium text-emerald-300">
        <span class="relative flex h-2.5 w-2.5">
          <span class="animate-ping absolute inline-flex h-full w-full rounded-full bg-emerald opacity-75"></span>
          <span class="relative inline-flex rounded-full h-2.5 w-2.5 bg-emerald"></span>
        </span>
        <span>6,240+ Youth Leaders Active Across 22 States</span>
      </div>

      <!-- Navigation Links -->
      <nav class="hidden lg:flex items-center gap-7 text-sm font-medium text-slate-300">
        <a href="#arenas" class="hover:text-saffron transition">Competitions</a>
        <a href="#pitch-booth" class="hover:text-saffron transition">30s Pitch Booth</a>
        <a href="#partnerships" class="hover:text-saffron transition">Colleges &amp; Brands</a>
        <a href="#chapters" class="hover:text-saffron transition">Pan-India Hubs</a>
      </nav>

      <!-- Primary CTA -->
      <div class="flex items-center gap-2.5">
        <a href="https://chat.whatsapp.com/LVXuFXetdjK0S8jAUXOZgh" target="_blank" rel="noopener" class="hidden sm:inline-flex items-center gap-1.5 px-3.5 py-2 rounded-xl text-xs font-semibold bg-white/5 hover:bg-white/10 text-slate-200 border border-white/10 transition">
          <span>Hackathon Community</span>
          <span class="text-emerald">↗</span>
        </a>
        <button onclick="openActionModal('Join InteractUp Ecosystem', 'Youth Builder / Delegate')" class="px-4 py-2.5 rounded-xl text-xs sm:text-sm font-bold bg-gradient-to-r from-saffron to-orange-500 hover:from-orange-500 hover:to-amber-500 text-white shadow-lg shadow-saffron/25 transition transform active:scale-95">
          Join / Apply Now
        </button>
      </div>
    </div>
  </header>

  <main class="relative z-10">

    <!-- 2. HERO SECTION WITH MULTI-AUDIENCE PERSONA SWITCHER & 3D IMPACT PASS -->
    <section class="max-w-7xl mx-auto px-4 sm:px-6 lg:px-8 pt-10 pb-16 lg:pt-16 lg:pb-24">
      <!-- Mobile Pulse Badge -->
      <div class="xl:hidden inline-flex items-center gap-2 px-3 py-1.5 rounded-full bg-emerald/10 border border-emerald/25 text-xs font-medium text-emerald-300 mb-6">
        <span class="h-2 w-2 rounded-full bg-emerald animate-pulse"></span>
        <span>6,240+ Youth Leaders Active Across 22 States</span>
      </div>

      <div class="grid grid-cols-1 lg:grid-cols-12 gap-10 lg:gap-12 items-center">
        <!-- Left Column: Dynamic Multi-Persona Storytelling -->
        <div class="lg:col-span-7 space-y-6">
          <div class="inline-flex items-center gap-2 px-3.5 py-1.5 rounded-full bg-indigo/15 border border-indigo/30 text-indigo-300 text-xs font-mono uppercase tracking-wider">
            <span>⚡ Reimagining Youth Impact Across Bharat</span>
          </div>

          <h1 id="hero-headline" class="font-display font-extrabold text-4xl sm:text-5xl lg:text-[54px] leading-[1.08] tracking-tight text-white">
            Where India's Boldest Students <span class="text-transparent bg-clip-text bg-gradient-to-r from-saffron via-amber-400 to-emerald">Build, Lead &amp; Launch.</span>
          </h1>

          <p id="hero-subtext" class="text-slate-300 text-base sm:text-lg max-w-2xl leading-relaxed">
            Step out of passive classrooms into national hackathons, international youth summits, live corporate innovation sprints, and zero-ego public speaking arenas.
          </p>

          <!-- Multi-Audience Persona Switcher -->
          <div class="glass-panel rounded-2xl p-2 border border-white/10">
            <div class="text-[11px] font-mono uppercase tracking-wider text-slate-400 px-3 pt-1.5 pb-2">
              Select Your Lens to Personalize Experience:
            </div>
            <div class="grid grid-cols-2 sm:grid-cols-4 gap-1.5" role="tablist">
              <button onclick="switchPersona('students', this)" class="persona-tab active px-3 py-2.5 rounded-xl text-xs font-bold bg-saffron text-white shadow-md shadow-saffron/20 transition">
                Students &amp; Innovators
              </button>
              <button onclick="switchPersona('colleges', this)" class="persona-tab px-3 py-2.5 rounded-xl text-xs font-bold bg-white/5 text-slate-300 hover:bg-white/10 transition">
                Colleges &amp; Universities
              </button>
              <button onclick="switchPersona('companies', this)" class="persona-tab px-3 py-2.5 rounded-xl text-xs font-bold bg-white/5 text-slate-300 hover:bg-white/10 transition">
                Companies &amp; Partners
              </button>
              <button onclick="switchPersona('founders', this)" class="persona-tab px-3 py-2.5 rounded-xl text-xs font-bold bg-white/5 text-slate-300 hover:bg-white/10 transition">
                Founders &amp; Communities
              </button>
            </div>
          </div>

          <!-- Dynamic CTA Row -->
          <div class="flex flex-wrap items-center gap-3.5 pt-1">
            <button id="hero-primary-cta" onclick="openActionModal('Student Innovator Registration', 'Students & Innovators')" class="px-6 py-3.5 rounded-xl font-bold text-sm bg-gradient-to-r from-saffron to-orange-500 hover:from-orange-500 hover:to-amber-500 text-white shadow-xl shadow-saffron/25 transition flex items-center gap-2">
              <span>Claim Free Youth Builder Pass</span>
              <span>→</span>
            </button>
            <a id="hero-secondary-cta" href="#arenas" class="px-6 py-3.5 rounded-xl font-bold text-sm glass-panel hover:bg-white/10 text-white border border-white/15 transition">
              Explore National Hackathon
            </a>
          </div>

          <!-- Dynamic Featured Opportunity Highlight Card -->
          <div class="glass-panel rounded-2xl p-4 sm:p-5 border-l-4 border-l-saffron flex flex-col sm:flex-row sm:items-center justify-between gap-4">
            <div>
              <div class="flex items-center gap-2 mb-1">
                <span id="featured-tag" class="text-[11px] font-mono uppercase font-bold px-2 py-0.5 rounded bg-saffron/20 text-saffron">Live Round 1 • ₹1,00,000 Pool</span>
                <span class="text-xs text-slate-400" id="featured-meta">National Digital Redesign Challenge</span>
              </div>
              <h3 id="featured-title" class="font-display font-bold text-base sm:text-lg text-white">InteractUp National Hackathon 2026</h3>
              <p id="featured-desc" class="text-xs sm:text-sm text-slate-400 mt-0.5">₹50,000 Cash Pool + ₹50,000 Deployment Bonus + Direct Core Internships.</p>
            </div>
            <button id="featured-btn" onclick="openEventDetail('hackathon')" class="shrink-0 px-4 py-2.5 rounded-xl text-xs font-bold bg-white/10 hover:bg-saffron text-white transition">
              View Brief →
            </button>
          </div>
        </div>

        <!-- Right Column: Interactive 3D Cursor-Reactive National Impact Pass -->
        <div class="lg:col-span-5 space-y-4">
          <div class="pass-stage" id="pass-stage">
            <div class="pass-card-inner" id="pass-card-inner" onclick="togglePassFlip()" title="Click card to flip for Member Perks & QR Verification">
              
              <!-- FRONT OF PASS -->
              <div class="pass-face glass-panel holo-sheen border border-white/20 p-6 sm:p-7 flex flex-col justify-between shadow-2xl">
                <div class="flex items-start justify-between">
                  <div>
                    <span class="text-[10px] font-mono uppercase tracking-[0.2em] text-saffron font-bold">Official Digital Credential</span>
                    <h3 class="font-display font-extrabold text-xl text-white mt-0.5">InteractUp Impact Pass</h3>
                  </div>
                  <div class="px-2.5 py-1 rounded-full bg-emerald/20 border border-emerald/40 text-[11px] font-mono font-bold text-emerald-300">
                    VERIFIED • 2026
                  </div>
                </div>

                <!-- Dynamic User Details -->
                <div class="my-6 space-y-3">
                  <div>
                    <div class="text-[10px] font-mono uppercase tracking-wider text-slate-400">Fellow / Delegate Name</div>
                    <div id="pass-display-name" class="font-display font-extrabold text-2xl sm:text-3xl text-white tracking-tight truncate">
                      Aarav Sharma
                    </div>
                  </div>
                  <div class="grid grid-cols-2 gap-3 pt-1">
                    <div>
                      <div class="text-[10px] font-mono uppercase tracking-wider text-slate-400">Institution / Chapter</div>
                      <div id="pass-display-college" class="text-xs sm:text-sm font-semibold text-slate-200 truncate">
                        IIT Guwahati • NE Hub
                      </div>
                    </div>
                    <div>
                      <div class="text-[10px] font-mono uppercase tracking-wider text-slate-400">Pass ID</div>
                      <div class="font-mono text-xs sm:text-sm font-bold text-amber-300">
                        IU-IND-8842
                      </div>
                    </div>
                  </div>
                </div>

                <!-- Bottom Strip -->
                <div class="pt-4 border-t border-white/15 flex items-center justify-between text-xs">
                  <div class="flex items-center gap-2 text-slate-300">
                    <span class="w-2 h-2 rounded-full bg-saffron"></span>
                    <span>National Youth Network</span>
                  </div>
                  <span class="font-mono text-[11px] text-indigo-300 font-semibold">Click card to flip ↻</span>
                </div>
              </div>

              <!-- BACK OF PASS -->
              <div class="pass-face pass-back glass-panel bg-gradient-to-br from-slate-900 via-indigo-950 to-slate-900 border border-indigo/40 p-6 sm:p-7 flex flex-col justify-between shadow-2xl">
                <div class="flex items-center justify-between border-b border-white/15 pb-3">
                  <span class="font-mono text-xs uppercase tracking-wider text-emerald-400 font-bold">Member Privileges Unlocked</span>
                  <span class="text-xs text-slate-400">Click to flip back ↺</span>
                </div>

                <ul class="space-y-2.5 text-xs sm:text-sm text-slate-200 my-4">
                  <li class="flex items-center gap-2.5">
                    <span class="text-emerald font-bold">✓</span>
                    <span>Priority entry to National Hackathons &amp; Case Leagues</span>
                  </li>
                  <li class="flex items-center gap-2.5">
                    <span class="text-emerald font-bold">✓</span>
                    <span>International Youth Summit Delegate Eligibility</span>
                  </li>
                  <li class="flex items-center gap-2.5">
                    <span class="text-emerald font-bold">✓</span>
                    <span>Verified Live-Audit &amp; Corporate Sprint Portfolio</span>
                  </li>
                  <li class="flex items-center gap-2.5">
                    <span class="text-emerald font-bold">✓</span>
                    <span>Access to 45+ Pan-India Campus Chapters</span>
                  </li>
                </ul>

                <div class="bg-white/5 rounded-xl p-3 border border-white/10 flex items-center justify-between">
                  <div>
                    <div class="text-[10px] font-mono uppercase text-slate-400">Blockchain-Ready Hash</div>
                    <div class="font-mono text-xs text-slate-200">0x9F4C...31E8 • ACTIVE</div>
                  </div>
                  <!-- Stylized SVG QR Code -->
                  <svg class="w-11 h-11 text-white" viewBox="0 0 36 36" fill="currentColor">
                    <rect x="2" y="2" width="10" height="10" rx="1.5" fill="none" stroke="currentColor" stroke-width="2.5"/>
                    <rect x="5" y="5" width="4" height="4"/>
                    <rect x="24" y="2" width="10" height="10" rx="1.5" fill="none" stroke="currentColor" stroke-width="2.5"/>
                    <rect x="27" y="5" width="4" height="4"/>
                    <rect x="2" y="24" width="10" height="10" rx="1.5" fill="none" stroke="currentColor" stroke-width="2.5"/>
                    <rect x="5" y="27" width="4" height="4"/>
                    <rect x="16" y="4" width="4" height="4"/>
                    <rect x="16" y="14" width="6" height="6" rx="1"/>
                    <rect x="26" y="16" width="8" height="4"/>
                    <rect x="16" y="25" width="5" height="9"/>
                    <rect x="25" y="24" width="9" height="4"/>
                    <rect x="28" y="30" width="6" height="4"/>
                  </svg>
                </div>
              </div>

            </div>
          </div>

          <!-- Real-Time Pass Customizer -->
          <div class="glass-panel rounded-2xl p-4 border border-white/10">
            <div class="text-[11px] font-mono uppercase tracking-wider text-slate-400 mb-2.5 flex items-center justify-between">
              <span>Live Preview Your Youth ID Pass</span>
              <span class="text-saffron">Move cursor over card for 3D tilt</span>
            </div>
            <div class="grid grid-cols-1 sm:grid-cols-2 gap-2.5">
              <input type="text" id="input-pass-name" placeholder="Type your full name..." value="Aarav Sharma" oninput="updateLivePass()" class="w-full px-3.5 py-2 rounded-xl bg-obsidian/80 border border-white/10 text-xs sm:text-sm text-white placeholder-slate-500 focus:outline-none focus:border-saffron" />
              <input type="text" id="input-pass-college" placeholder="Your college / city..." value="IIT Guwahati • NE Hub" oninput="updateLivePass()" class="w-full px-3.5 py-2 rounded-xl bg-obsidian/80 border border-white/10 text-xs sm:text-sm text-white placeholder-slate-500 focus:outline-none focus:border-saffron" />
            </div>
          </div>
        </div>
      </div>

      <!-- Impact Metrics Strip -->
      <div class="grid grid-cols-2 lg:grid-cols-4 gap-4 mt-14">
        <div class="glass-panel rounded-2xl p-5 border border-white/10">
          <div class="font-display font-extrabold text-3xl sm:text-4xl text-white">6,240<span class="text-saffron">+</span></div>
          <div class="text-xs sm:text-sm text-slate-400 mt-1">Active Students &amp; Young Fellows</div>
        </div>
        <div class="glass-panel rounded-2xl p-5 border border-white/10">
          <div class="font-display font-extrabold text-3xl sm:text-4xl text-white">45<span class="text-emerald">+</span></div>
          <div class="text-xs sm:text-sm text-slate-400 mt-1">Campus Chapters Across 22 States</div>
        </div>
        <div class="glass-panel rounded-2xl p-5 border border-white/10">
          <div class="font-display font-extrabold text-3xl sm:text-4xl text-white">120<span class="text-indigo-400">+</span></div>
          <div class="text-xs sm:text-sm text-slate-400 mt-1">Summits, Hackathons &amp; Showcases</div>
        </div>
        <div class="glass-panel rounded-2xl p-5 border border-white/10">
          <div class="font-display font-extrabold text-3xl sm:text-4xl text-white">₹1L<span class="text-amber-400">+</span></div>
          <div class="text-xs sm:text-sm text-slate-400 mt-1">Active National Hackathon Prize Pool</div>
        </div>
      </div>
    </section>

    <!-- 3. LIVE OPPORTUNITY & COMPETITION ARENA -->
    <section id="arenas" class="max-w-7xl mx-auto px-4 sm:px-6 lg:px-8 py-16 border-t border-white/10">
      <div class="flex flex-col md:flex-row md:items-end justify-between gap-6 mb-10">
        <div>
          <span class="text-xs font-mono uppercase tracking-widest text-saffron font-bold">Flagship Arenas &amp; Tracks</span>
          <h2 class="font-display font-extrabold text-3xl sm:text-4xl text-white mt-1">Live Opportunities &amp; National Competitions</h2>
          <p class="text-slate-400 text-sm sm:text-base mt-2 max-w-2xl">Filter across national hackathons, international youth summits, policy conclaves, and venture sprints.</p>
        </div>

        <!-- Filter Tabs -->
        <div class="flex flex-wrap gap-2" id="arena-filters">
          <button onclick="filterEvents('all', this)" class="arena-filter active px-4 py-2 rounded-xl text-xs font-bold bg-saffron text-white transition">All Tracks</button>
          <button onclick="filterEvents('hackathon', this)" class="arena-filter px-4 py-2 rounded-xl text-xs font-bold glass-panel text-slate-300 hover:text-white transition">Hackathons &amp; Tech</button>
          <button onclick="filterEvents('summit', this)" class="arena-filter px-4 py-2 rounded-xl text-xs font-bold glass-panel text-slate-300 hover:text-white transition">Youth Summits</button>
          <button onclick="filterEvents('policy', this)" class="arena-filter px-4 py-2 rounded-xl text-xs font-bold glass-panel text-slate-300 hover:text-white transition">Policy &amp; Debate</button>
          <button onclick="filterEvents('startup', this)" class="arena-filter px-4 py-2 rounded-xl text-xs font-bold glass-panel text-slate-300 hover:text-white transition">Startup Incubation</button>
        </div>
      </div>

      <!-- Event Cards Grid -->
      <div class="grid grid-cols-1 md:grid-cols-2 gap-6" id="events-grid">
        <!-- Populated dynamically via JS -->
      </div>
    </section>

    <!-- 4. INTERACTIVE 30-SECOND IMPROMPTU PITCH & SPEAK BOOTH -->
    <section id="pitch-booth" class="max-w-7xl mx-auto px-4 sm:px-6 lg:px-8 py-16 border-t border-white/10">
      <div class="glass-panel rounded-3xl p-6 sm:p-10 border border-white/10 relative overflow-hidden">
        <div class="absolute top-0 right-0 w-72 h-72 bg-saffron/10 rounded-full blur-3xl pointer-events-none"></div>

        <div class="grid grid-cols-1 lg:grid-cols-12 gap-8 items-center relative z-10">
          <!-- Left Info & Track Selection -->
          <div class="lg:col-span-6 space-y-5">
            <div class="inline-flex items-center gap-2 px-3 py-1 rounded-full bg-saffron/15 border border-saffron/30 text-saffron text-xs font-mono font-bold uppercase">
              <span>🎙️ Signature InteractUp Skill Lab</span>
            </div>
            <h2 class="font-display font-extrabold text-3xl sm:text-4xl text-white">
              30-Second Impromptu Pitch &amp; Speak Booth
            </h2>
            <p class="text-slate-300 text-sm sm:text-base leading-relaxed">
              Great leaders articulate complex ideas under pressure. Pick a track, draw an unexpected prompt, and deliver a crisp 30-second pitch before the countdown ends.
            </p>

            <!-- Track Selector -->
            <div>
              <label class="block text-xs font-mono uppercase tracking-wider text-slate-400 mb-2">Choose Challenge Track:</label>
              <div class="grid grid-cols-3 gap-2">
                <button onclick="selectPitchTrack('startup', this)" class="pitch-track-btn active px-3 py-2.5 rounded-xl text-xs font-bold bg-indigo text-white border border-indigo-400/50 transition">
                  🚀 Startup Pitch
                </button>
                <button onclick="selectPitchTrack('policy', this)" class="pitch-track-btn px-3 py-2.5 rounded-xl text-xs font-bold bg-white/5 text-slate-300 hover:bg-white/10 border border-white/10 transition">
                  🏛️ Policy Debate
                </button>
                <button onclick="selectPitchTrack('crisis', this)" class="pitch-track-btn px-3 py-2.5 rounded-xl text-xs font-bold bg-white/5 text-slate-300 hover:bg-white/10 border border-white/10 transition">
                  ⚡ Leadership Crisis
                </button>
              </div>
            </div>

            <!-- Stats & Self-Rating -->
            <div class="flex flex-wrap items-center justify-between gap-4 pt-2 border-t border-white/10 text-xs text-slate-400">
              <div>
                Completed Drills Today: <strong id="drill-counter" class="text-emerald font-mono text-sm">0</strong>
              </div>
              <div class="flex items-center gap-2">
                <span>Confidence Score:</span>
                <span id="confidence-badge" class="px-2.5 py-0.5 rounded-full bg-white/10 text-slate-200 font-mono">Ready to Start</span>
              </div>
            </div>
          </div>

          <!-- Right Interactive Timer & Prompt Stage -->
          <div class="lg:col-span-6">
            <div class="bg-obsidian/90 rounded-2xl p-6 sm:p-8 border border-white/15 text-center space-y-6 shadow-2xl">
              <!-- SVG Circular Countdown -->
              <div class="relative inline-flex items-center justify-center">
                <svg class="w-32 h-32">
                  <circle class="text-white/10" stroke-width="8" stroke="currentColor" fill="transparent" r="54" cx="64" cy="64" />
                  <circle id="timer-ring" class="progress-ring-circle text-saffron" stroke-width="8" stroke-dasharray="339.292" stroke-dashoffset="0" stroke-linecap="round" stroke="currentColor" fill="transparent" r="54" cx="64" cy="64" />
                </svg>
                <div class="absolute flex flex-col items-center">
                  <span id="pitch-timer-text" class="font-mono font-extrabold text-3xl text-white">30s</span>
                  <span id="pitch-status-label" class="text-[10px] font-mono uppercase tracking-wider text-slate-400">Standby</span>
                </div>
              </div>

              <!-- Prompt Box -->
              <div class="bg-card rounded-xl p-4 sm:p-5 border border-white/10 min-h-[96px] flex items-center justify-center">
                <p id="pitch-prompt-text" class="font-display font-bold text-base sm:text-lg text-amber-200">
                  "Pitch an AI-powered micro-credential platform for tier-3 college students in 30 seconds."
                </p>
              </div>

              <!-- Controls -->
              <div class="flex flex-wrap items-center justify-center gap-3">
                <button id="pitch-start-btn" onclick="togglePitchTimer()" class="px-6 py-3 rounded-xl font-bold text-sm bg-gradient-to-r from-saffron to-orange-500 hover:from-orange-500 hover:to-amber-500 text-white shadow-lg shadow-saffron/25 transition">
                  ▶ Start 30s Countdown
                </button>
                <button onclick="drawNewPrompt()" class="px-5 py-3 rounded-xl font-bold text-sm bg-white/10 hover:bg-white/15 text-white border border-white/15 transition">
                  🎲 Draw New Prompt
                </button>
              </div>

              <!-- Post-Drill Quick Self-Log -->
              <div id="self-score-bar" class="hidden pt-3 border-t border-white/10 space-y-2">
                <div class="text-xs text-slate-300 font-medium">Time's up! Log your run to earn Youth XP:</div>
                <div class="flex justify-center gap-2">
                  <button onclick="logPitchRun('Nailed Clarity 🔥')" class="px-3 py-1.5 rounded-lg text-xs font-bold bg-emerald/20 text-emerald-300 border border-emerald/40 hover:bg-emerald/30">Nailed Clarity 🔥</button>
                  <button onclick="logPitchRun('Strong Hook ⚡')" class="px-3 py-1.5 rounded-lg text-xs font-bold bg-indigo/20 text-indigo-300 border border-indigo/40 hover:bg-indigo/30">Strong Hook ⚡</button>
                  <button onclick="logPitchRun('Need Better Pacing 🎯')" class="px-3 py-1.5 rounded-lg text-xs font-bold bg-amber-500/20 text-amber-300 border border-amber-500/40 hover:bg-amber-500/30">Needs Pacing 🎯</button>
                </div>
              </div>
            </div>
          </div>
        </div>
      </div>
    </section>

    <!-- 5. COLLEGE & CORPORATE PARTNERSHIP CALCULATORS -->
    <section id="partnerships" class="max-w-7xl mx-auto px-4 sm:px-6 lg:px-8 py-16 border-t border-white/10">
      <div class="text-center max-w-3xl mx-auto mb-10">
        <span class="text-xs font-mono uppercase tracking-widest text-emerald font-bold">Institutional &amp; Enterprise Bridges</span>
        <h2 class="font-display font-extrabold text-3xl sm:text-4xl text-white mt-1">Interactive Partnership &amp; Immersion Builders</h2>
        <p class="text-slate-400 text-sm sm:text-base mt-2">Configure NEP-aligned university immersion cohorts or high-impact corporate talent &amp; innovation sponsorships in real time.</p>
      </div>

      <!-- Calculator Mode Switcher -->
      <div class="flex justify-center mb-8">
        <div class="glass-panel p-1.5 rounded-2xl inline-flex gap-1.5 border border-white/10">
          <button onclick="switchCalcTab('college', this)" class="calc-tab active px-5 py-2.5 rounded-xl text-xs sm:text-sm font-bold bg-indigo text-white shadow-lg transition">
            🏛️ Campus Immersion &amp; Chapter Estimator
          </button>
          <button onclick="switchCalcTab('corporate', this)" class="calc-tab px-5 py-2.5 rounded-xl text-xs sm:text-sm font-bold text-slate-300 hover:text-white transition">
            🏢 Brand &amp; Talent Sponsorship Builder
          </button>
        </div>
      </div>

      <!-- TAB 1: COLLEGE IMMERSION ESTIMATOR -->
      <div id="calc-college-panel" class="glass-panel rounded-3xl p-6 sm:p-10 border border-white/10">
        <div class="grid grid-cols-1 lg:grid-cols-12 gap-8 items-center">
          <div class="lg:col-span-7 space-y-6">
            <div>
              <span class="text-xs font-mono uppercase text-indigo-400 font-bold">For Universities, Deans &amp; Placement Cells</span>
              <h3 class="font-display font-bold text-2xl text-white mt-1">New Delhi &amp; Regional Hub Immersion Estimator</h3>
              <p class="text-sm text-slate-400 mt-1">Design an applied experiential learning cohort combining policy labs, startup visits, and leadership simulations.</p>
            </div>

            <!-- Slider 1: Cohort Size -->
            <div class="space-y-2">
              <div class="flex justify-between text-sm font-bold">
                <span class="text-slate-200">Student Cohort Size</span>
                <span id="cohort-size-label" class="font-mono text-saffron">60 Students</span>
              </div>
              <input type="range" id="cohort-slider" min="20" max="300" step="10" value="60" oninput="recalcCollege()" />
              <div class="flex justify-between text-[11px] font-mono text-slate-500">
                <span>20 Students</span>
                <span>150 Students</span>
                <span>300 Students</span>
              </div>
            </div>

            <!-- Slider 2: Duration -->
            <div class="space-y-2">
              <div class="flex justify-between text-sm font-bold">
                <span class="text-slate-200">Immersion Duration</span>
                <span id="duration-days-label" class="font-mono text-emerald">4 Days</span>
              </div>
              <input type="range" id="duration-slider" min="2" max="7" step="1" value="4" oninput="recalcCollege()" />
              <div class="flex justify-between text-[11px] font-mono text-slate-500">
                <span>2 Days (Sprint)</span>
                <span>4 Days (Standard)</span>
                <span>7 Days (Full Fellowship)</span>
              </div>
            </div>

            <!-- Dynamic Itinerary Highlights -->
            <div class="bg-obsidian/70 rounded-2xl p-4 border border-white/10">
              <div class="text-xs font-mono uppercase text-slate-400 mb-2">Included Experiential Modules:</div>
              <div id="itinerary-pills" class="flex flex-wrap gap-2">
                <!-- Populated dynamically -->
              </div>
            </div>
          </div>

          <!-- Right Summary Card -->
          <div class="lg:col-span-5 bg-gradient-to-br from-indigo/20 via-card to-obsidian rounded-2xl p-6 sm:p-7 border border-indigo/30 space-y-5">
            <div class="flex items-center justify-between border-b border-white/10 pb-3">
              <span class="text-xs font-mono uppercase text-indigo-300 font-bold">Institutional Estimate</span>
              <span id="college-grant-badge" class="px-2.5 py-0.5 rounded-full bg-emerald/20 text-emerald-300 text-xs font-mono font-bold">15% NGO Grant Applied</span>
            </div>

            <div class="grid grid-cols-2 gap-4">
              <div>
                <div class="text-xs text-slate-400">Net Program Outlay</div>
                <div id="college-net-cost" class="font-display font-extrabold text-2xl sm:text-3xl text-white mt-0.5">₹6,12,000</div>
              </div>
              <div>
                <div class="text-xs text-slate-400">NGO Institutional Grant</div>
                <div id="college-grant-val" class="font-display font-extrabold text-2xl sm:text-3xl text-emerald mt-0.5">₹1,08,000</div>
              </div>
            </div>

            <div class="bg-white/5 rounded-xl p-3.5 border border-white/10 flex items-center justify-between text-xs">
              <span class="text-slate-300">NEP-2020 Experiential Credits</span>
              <strong id="college-credits" class="font-mono text-amber-300 text-sm">2.0 Credits + Verified Certification</strong>
            </div>

            <button onclick="openActionModal('Request Official University Immersion MoU', 'Colleges & Universities')" class="w-full py-3.5 rounded-xl font-bold text-sm bg-saffron hover:bg-orange-500 text-white shadow-lg shadow-saffron/25 transition">
              Generate Institutional Proposal &amp; MoU →
            </button>
          </div>
        </div>
      </div>

      <!-- TAB 2: CORPORATE SPONSORSHIP BUILDER -->
      <div id="calc-corporate-panel" class="hidden glass-panel rounded-3xl p-6 sm:p-10 border border-white/10">
        <div class="grid grid-cols-1 lg:grid-cols-12 gap-8 items-center">
          <div class="lg:col-span-7 space-y-5">
            <div>
              <span class="text-xs font-mono uppercase text-saffron font-bold">For Brands, Enterprises &amp; Venture Studios</span>
              <h3 class="font-display font-bold text-2xl text-white mt-1">Brand &amp; Talent Sponsorship Builder</h3>
              <p class="text-sm text-slate-400 mt-1">Select partnership modules to project youth engagement, campus penetration, and hiring pipeline ROI.</p>
            </div>

            <div class="space-y-3">
              <label class="flex items-start gap-3.5 p-4 rounded-2xl bg-obsidian/70 border border-white/10 cursor-pointer hover:border-saffron/50 transition">
                <input type="checkbox" id="corp-hackathon" checked onchange="recalcCorporate()" class="mt-1 w-4 h-4 accent-saffron" />
                <div class="flex-1">
                  <div class="flex justify-between font-bold text-sm text-white">
                    <span>National Hackathon Title Track &amp; Problem Statement</span>
                    <span class="font-mono text-saffron">+18,000 Reach</span>
                  </div>
                  <p class="text-xs text-slate-400 mt-0.5">Co-branded national engineering &amp; product track with custom API/problem statement judging.</p>
                </div>
              </label>

              <label class="flex items-start gap-3.5 p-4 rounded-2xl bg-obsidian/70 border border-white/10 cursor-pointer hover:border-saffron/50 transition">
                <input type="checkbox" id="corp-ambassador" checked onchange="recalcCorporate()" class="mt-1 w-4 h-4 accent-saffron" />
                <div class="flex-1">
                  <div class="flex justify-between font-bold text-sm text-white">
                    <span>Pan-India Campus Ambassador &amp; Mystery Audit Squad</span>
                    <span class="font-mono text-emerald">+35,000 Reach</span>
                  </div>
                  <p class="text-xs text-slate-400 mt-0.5">Activate 45+ campus chapters for ground activations, youth research, and brand evangelism.</p>
                </div>
              </label>

              <label class="flex items-start gap-3.5 p-4 rounded-2xl bg-obsidian/70 border border-white/10 cursor-pointer hover:border-saffron/50 transition">
                <input type="checkbox" id="corp-challenge" onchange="recalcCorporate()" class="mt-1 w-4 h-4 accent-saffron" />
                <div class="flex-1">
                  <div class="flex justify-between font-bold text-sm text-white">
                    <span>International Youth Summit Keynote &amp; Hiring Lounge</span>
                    <span class="font-mono text-indigo-400">+12,000 Reach</span>
                  </div>
                  <p class="text-xs text-slate-400 mt-0.5">Direct fast-track interviews with top 1% national finalists and keynote stage visibility.</p>
                </div>
              </label>
            </div>
          </div>

          <!-- Right ROI Projection -->
          <div class="lg:col-span-5 bg-gradient-to-br from-saffron/20 via-card to-obsidian rounded-2xl p-6 sm:p-7 border border-saffron/30 space-y-5">
            <div class="flex items-center justify-between border-b border-white/10 pb-3">
              <span class="text-xs font-mono uppercase text-saffron font-bold">Projected Brand Impact</span>
              <span class="px-2.5 py-0.5 rounded-full bg-white/10 text-white text-xs font-mono">Q1–Q2 2026</span>
            </div>

            <div class="grid grid-cols-2 gap-4">
              <div>
                <div class="text-xs text-slate-400">Verified Student Reach</div>
                <div id="corp-reach-val" class="font-display font-extrabold text-2xl sm:text-3xl text-white mt-0.5">53,000+</div>
              </div>
              <div>
                <div class="text-xs text-slate-400">Pre-Vetted Talent Leads</div>
                <div id="corp-leads-val" class="font-display font-extrabold text-2xl sm:text-3xl text-emerald mt-0.5">1,450+</div>
              </div>
            </div>

            <div class="bg-white/5 rounded-xl p-3.5 border border-white/10 flex items-center justify-between text-xs">
              <span class="text-slate-300">Estimated Sponsorship Tier</span>
              <strong id="corp-tier-val" class="font-mono text-amber-300 text-sm">₹2.5L • Growth Partner</strong>
            </div>

            <button onclick="openActionModal('Book Brand & Talent Partnership Call', 'Companies & Partners')" class="w-full py-3.5 rounded-xl font-bold text-sm bg-gradient-to-r from-saffron to-orange-500 text-white shadow-lg shadow-saffron/25 transition">
              Request Corporate Deck &amp; Call →
            </button>
          </div>
        </div>
      </div>
    </section>

    <!-- 6. PAN-INDIA CAMPUS CHAPTER & IMPACT EXPLORER -->
    <section id="chapters" class="max-w-7xl mx-auto px-4 sm:px-6 lg:px-8 py-16 border-t border-white/10">
      <div class="flex flex-col md:flex-row md:items-end justify-between gap-6 mb-10">
        <div>
          <span class="text-xs font-mono uppercase tracking-widest text-indigo-400 font-bold">Pan-India Grassroots Network</span>
          <h2 class="font-display font-extrabold text-3xl sm:text-4xl text-white mt-1">Regional Campus Chapters &amp; Impact Hubs</h2>
          <p class="text-slate-400 text-sm sm:text-base mt-2 max-w-2xl">Explore active student-led chapters, regional summits, and upcoming campus sprints across India.</p>
        </div>
      </div>

      <!-- Regional Selector Pills -->
      <div class="flex flex-wrap gap-2.5 mb-8" id="region-tabs">
        <button onclick="selectRegion('northeast', this)" class="region-tab active px-4 py-2.5 rounded-xl text-xs sm:text-sm font-bold bg-saffron text-white shadow-lg shadow-saffron/20 transition">
          East &amp; North-East (IIT Guwahati • NIT Agartala)
        </button>
        <button onclick="selectRegion('north', this)" class="region-tab px-4 py-2.5 rounded-xl text-xs sm:text-sm font-bold glass-panel text-slate-300 hover:text-white transition">
          North Hub (New Delhi • DU • Chandigarh)
        </button>
        <button onclick="selectRegion('west', this)" class="region-tab px-4 py-2.5 rounded-xl text-xs sm:text-sm font-bold glass-panel text-slate-300 hover:text-white transition">
          West Hub (Mumbai • Pune • Ahmedabad)
        </button>
        <button onclick="selectRegion('south', this)" class="region-tab px-4 py-2.5 rounded-xl text-xs sm:text-sm font-bold glass-panel text-slate-300 hover:text-white transition">
          South Hub (Bengaluru • Chennai • Hyderabad)
        </button>
        <button onclick="selectRegion('central', this)" class="region-tab px-4 py-2.5 rounded-xl text-xs sm:text-sm font-bold glass-panel text-slate-300 hover:text-white transition">
          Central Hub (Indore • Bhopal • Nagpur)
        </button>
      </div>

      <!-- Dynamic Regional Hub Display -->
      <div id="region-detail-card" class="glass-panel rounded-3xl p-6 sm:p-8 border border-white/10 grid grid-cols-1 lg:grid-cols-12 gap-8 items-center">
        <!-- Populated dynamically via JS -->
      </div>
    </section>

  </main>

  <!-- FOOTER -->
  <footer class="relative z-10 border-t border-white/10 bg-obsidian/90 py-12 mt-12">
    <div class="max-w-7xl mx-auto px-4 sm:px-6 lg:px-8 flex flex-col md:flex-row items-start md:items-center justify-between gap-8">
      <div class="space-y-2 max-w-md">
        <div class="flex items-center gap-2.5">
          <div class="w-8 h-8 rounded-lg bg-gradient-to-br from-saffron to-indigo flex items-center justify-center font-display font-extrabold text-white text-sm">IU</div>
          <span class="font-display font-extrabold text-lg text-white">Interact<span class="text-saffron">Up</span> India</span>
        </div>
        <p class="text-xs text-slate-400 leading-relaxed">
          Registered National-Level Youth NGO empowering students, colleges, founders, and institutions through competitions, entrepreneurship, leadership, and international summits.
        </p>
      </div>

      <div class="flex flex-wrap gap-6 text-xs font-medium text-slate-300">
        <a href="#arenas" class="hover:text-saffron transition">National Hackathon</a>
        <a href="#pitch-booth" class="hover:text-saffron transition">30s Pitch Booth</a>
        <a href="#partnerships" class="hover:text-saffron transition">University Immersions</a>
        <a href="#chapters" class="hover:text-saffron transition">Campus Chapters</a>
        <a href="https://chat.whatsapp.com/LVXuFXetdjK0S8jAUXOZgh" target="_blank" rel="noopener" class="text-emerald hover:underline">Join WhatsApp Community ↗</a>
      </div>
    </div>
  </footer>

  <!-- WORKING REGISTRATION / PROPOSAL MODAL -->
  <div id="action-modal" class="fixed inset-0 z-50 hidden items-center justify-center p-4 bg-black/75 backdrop-blur-md">
    <div class="glass-panel bg-surface border border-white/15 rounded-3xl max-w-lg w-full p-6 sm:p-8 relative shadow-2xl">
      <button onclick="closeActionModal()" class="absolute top-5 right-5 w-9 h-9 rounded-full bg-white/10 hover:bg-white/20 text-white flex items-center justify-center font-bold transition">✕</button>

      <!-- Form State -->
      <div id="modal-form-view">
        <span id="modal-persona-badge" class="inline-block text-[11px] font-mono uppercase tracking-wider px-2.5 py-1 rounded-full bg-saffron/20 text-saffron font-bold mb-2">
          Youth Builder Track
        </span>
        <h3 id="modal-title" class="font-display font-extrabold text-2xl text-white">Join InteractUp Ecosystem</h3>
        <p class="text-xs sm:text-sm text-slate-400 mt-1">Complete your instant registration to generate your verified digital pass &amp; onboarding link.</p>

        <form onsubmit="submitActionForm(event)" class="space-y-4 mt-5">
          <div>
            <label class="block text-xs font-semibold text-slate-300 mb-1">Full Name *</label>
            <input type="text" id="reg-name" required placeholder="e.g., Priya Nair" class="w-full px-4 py-2.5 rounded-xl bg-obsidian border border-white/15 text-sm text-white focus:outline-none focus:border-saffron" />
          </div>
          <div class="grid grid-cols-1 sm:grid-cols-2 gap-3">
            <div>
              <label class="block text-xs font-semibold text-slate-300 mb-1">Email Address *</label>
              <input type="email" id="reg-email" required placeholder="you@institution.edu.in" class="w-full px-4 py-2.5 rounded-xl bg-obsidian border border-white/15 text-sm text-white focus:outline-none focus:border-saffron" />
            </div>
            <div>
              <label class="block text-xs font-semibold text-slate-300 mb-1">WhatsApp / Phone *</label>
              <input type="tel" id="reg-phone" required placeholder="+91 98765 43210" class="w-full px-4 py-2.5 rounded-xl bg-obsidian border border-white/15 text-sm text-white focus:outline-none focus:border-saffron" />
            </div>
          </div>
          <div>
            <label class="block text-xs font-semibold text-slate-300 mb-1">College / Organization / City *</label>
            <input type="text" id="reg-org" required placeholder="e.g., NIT Agartala / Delhi University / Startup" class="w-full px-4 py-2.5 rounded-xl bg-obsidian border border-white/15 text-sm text-white focus:outline-none focus:border-saffron" />
          </div>

          <button type="submit" class="w-full py-3.5 rounded-xl font-bold text-sm bg-gradient-to-r from-saffron to-orange-500 hover:from-orange-500 hover:to-amber-500 text-white shadow-lg shadow-saffron/25 transition mt-2">
            Confirm &amp; Generate Digital Ticket →
          </button>
        </form>
      </div>

      <!-- Confirmation Ticket State -->
      <div id="modal-success-view" class="hidden text-center space-y-5 py-4">
        <div class="w-14 h-14 rounded-2xl bg-emerald/20 border border-emerald/40 text-emerald flex items-center justify-center text-2xl mx-auto">
          ✓
        </div>
        <div>
          <span class="text-xs font-mono uppercase tracking-widest text-emerald font-bold">Registration Confirmed</span>
          <h3 class="font-display font-extrabold text-2xl text-white mt-1">You're In, <span id="confirm-user-name">Innovator</span>!</h3>
          <p class="text-xs sm:text-sm text-slate-400 mt-1">Your digital pass has been issued and synced with the InteractUp National Portal.</p>
        </div>

        <div class="bg-obsidian/90 rounded-2xl p-4 border border-white/15 text-left space-y-2 text-xs">
          <div class="flex justify-between">
            <span class="text-slate-400">Track / Program:</span>
            <strong id="confirm-track" class="text-white">National Hackathon</strong>
          </div>
          <div class="flex justify-between">
            <span class="text-slate-400">Institution / Hub:</span>
            <strong id="confirm-org" class="text-slate-200">IIT Guwahati</strong>
          </div>
          <div class="flex justify-between">
            <span class="text-slate-400">Ticket Reference:</span>
            <strong id="confirm-ticket-id" class="font-mono text-saffron">IU-2026-9481</strong>
          </div>
        </div>

        <div class="flex flex-col sm:flex-row gap-2.5">
          <a href="https://chat.whatsapp.com/LVXuFXetdjK0S8jAUXOZgh" target="_blank" rel="noopener" class="flex-1 py-3 rounded-xl font-bold text-xs bg-emerald text-slate-950 hover:bg-emerald-400 transition">
            Join Official WhatsApp Group ↗
          </a>
          <button onclick="closeActionModal()" class="flex-1 py-3 rounded-xl font-bold text-xs bg-white/10 hover:bg-white/15 text-white transition">
            Return to Platform
          </button>
        </div>
      </div>
    </div>
  </div>

  <!-- TOAST NOTIFICATION -->
  <div id="toast-box" class="fixed bottom-5 right-5 z-50 transform translate-y-20 opacity-0 transition-all duration-300 pointer-events-none">
    <div class="glass-panel bg-surface border border-emerald/40 text-white px-4 py-3 rounded-2xl shadow-2xl flex items-center gap-3 text-xs sm:text-sm">
      <span class="w-2.5 h-2.5 rounded-full bg-emerald"></span>
      <span id="toast-message">Action completed!</span>
    </div>
  </div>

  <script>
    /* ==========================================================================
       1. AMBIENT PARTICLE BACKGROUND CANVAS
       ========================================================================== */
    const canvas = document.getElementById('particle-canvas');
    const ctx = canvas.getContext('2d');
    let particles = [];

    function resizeCanvas() {
      canvas.width = window.innerWidth;
      canvas.height = window.innerHeight;
    }
    window.addEventListener('resize', resizeCanvas);
    resizeCanvas();

    for (let i = 0; i < 42; i++) {
      particles.push({
        x: Math.random() * canvas.width,
        y: Math.random() * canvas.height,
        r: Math.random() * 1.8 + 0.6,
        dx: (Math.random() - 0.5) * 0.35,
        dy: (Math.random() - 0.5) * 0.35,
        color: i % 3 === 0 ? 'rgba(255,107,0,0.55)' : i % 3 === 1 ? 'rgba(79,70,229,0.55)' : 'rgba(16,185,129,0.45)'
      });
    }

    function animateParticles() {
      ctx.clearRect(0, 0, canvas.width, canvas.height);
      particles.forEach(p => {
        p.x += p.dx;
        p.y += p.dy;
        if (p.x < 0 || p.x > canvas.width) p.dx *= -1;
        if (p.y < 0 || p.y > canvas.height) p.dy *= -1;
        ctx.beginPath();
        ctx.arc(p.x, p.y, p.r, 0, Math.PI * 2);
        ctx.fillStyle = p.color;
        ctx.fill();
      });
      requestAnimationFrame(animateParticles);
    }
    animateParticles();

    /* ==========================================================================
       2. HERO MULTI-AUDIENCE PERSONA SWITCHER
       ========================================================================== */
    const personaData = {
      students: {
        headline: `Where India's Boldest Students <span class="text-transparent bg-clip-text bg-gradient-to-r from-saffron via-amber-400 to-emerald">Build, Lead &amp; Launch.</span>`,
        subtext: `Step out of passive classrooms into national hackathons, international youth summits, live corporate innovation sprints, and zero-ego public speaking arenas.`,
        primaryCta: `Claim Free Youth Builder Pass`,
        primaryModal: `Student Builder Pass Registration`,
        secondaryCta: `Explore National Hackathon`,
        secondaryHref: `#arenas`,
        featTag: `Live Round 1 • ₹1,00,000 Pool`,
        featMeta: `National Digital Redesign Challenge`,
        featTitle: `InteractUp National Hackathon 2026`,
        featDesc: `₹50,000 Cash Pool + ₹50,000 Deployment Bonus + Direct Core Internships.`
      },
      colleges: {
        headline: `Transform Your Campus Into a <span class="text-transparent bg-clip-text bg-gradient-to-r from-indigo-400 via-sky-400 to-emerald">National Leadership Hub.</span>`,
        subtext: `Partner with InteractUp for NEP-2020 aligned Delhi University Immersion cohorts, official Campus Chapters, and national inter-college innovation leagues.`,
        primaryCta: `Launch Campus Chapter / Immersion`,
        primaryModal: `College & University Partnership Inquiry`,
        secondaryCta: `Calculate Immersion Grant`,
        secondaryHref: `#partnerships`,
        featTag: `Institutional MoU • NEP Aligned`,
        featMeta: `2–7 Day Experiential Cohorts`,
        featTitle: `New Delhi University Immersion Fellowship`,
        featDesc: `Policy labs, startup ecosystem visits, and 15%–25% NGO institutional grants.`
      },
      companies: {
        headline: `Co-Create With <span class="text-transparent bg-clip-text bg-gradient-to-r from-saffron via-orange-400 to-indigo-400">India's Top 1% Youth Builders.</span>`,
        subtext: `Host national innovation challenges, deploy vetted student cohorts for pan-India market research &amp; mystery audits, and hire proven builders directly.`,
        primaryCta: `Host a Corporate Innovation Track`,
        primaryModal: `Corporate & Brand Partnership Brief`,
        secondaryCta: `Build Sponsorship Package`,
        secondaryHref: `#partnerships`,
        featTag: `Enterprise Pipeline • 45+ Campuses`,
        featMeta: `Live Projects & Campus Hiring`,
        featTitle: `Corporate Case Leagues &amp; Live Audits`,
        featDesc: `Engage 50,000+ engineering, management &amp; design students across 22 states.`
      },
      founders: {
        headline: `Turn Early Ideas Into <span class="text-transparent bg-clip-text bg-gradient-to-r from-emerald via-teal-300 to-saffron">Scalable Youth Ventures.</span>`,
        subtext: `Join tight-knit builder squads, validate MVPs with real student beta users across 45+ chapters, and pitch at the International Youth Summit.`,
        primaryCta: `Apply for Startup Incubation Squad`,
        primaryModal: `Founder & Venture Squad Application`,
        secondaryCta: `Test Your 30s Pitch`,
        secondaryHref: `#pitch-booth`,
        featTag: `Zero-Equity Cohort • Demo Day`,
        featMeta: `National Venture Sprint`,
        featTitle: `Campus Founders &amp; Mind Nutrients Lab`,
        featDesc: `Mentorship from operators, user testing across 22 states, and investor demo days.`
      }
    };

    function switchPersona(key, btn) {
      document.querySelectorAll('.persona-tab').forEach(t => {
        t.classList.remove('active', 'bg-saffron', 'text-white', 'shadow-md', 'shadow-saffron/20');
        t.classList.add('bg-white/5', 'text-slate-300');
      });
      btn.classList.add('active', 'bg-saffron', 'text-white', 'shadow-md', 'shadow-saffron/20');
      btn.classList.remove('bg-white/5', 'text-slate-300');

      const d = personaData[key];
      document.getElementById('hero-headline').innerHTML = d.headline;
      document.getElementById('hero-subtext').textContent = d.subtext;
      const pBtn = document.getElementById('hero-primary-cta');
      pBtn.innerHTML = `<span>${d.primaryCta}</span><span>→</span>`;
      pBtn.onclick = () => openActionModal(d.primaryModal, btn.textContent.trim());

      const sBtn = document.getElementById('hero-secondary-cta');
      sBtn.textContent = d.secondaryCta;
      sBtn.href = d.secondaryHref;

      document.getElementById('featured-tag').textContent = d.featTag;
      document.getElementById('featured-meta').textContent = d.featMeta;
      document.getElementById('featured-title').textContent = d.featTitle;
      document.getElementById('featured-desc').textContent = d.featDesc;
    }

    /* ==========================================================================
       3. 3D CURSOR-REACTIVE IMPACT PASS & LIVE CUSTOMIZATION
       ========================================================================== */
    const passStage = document.getElementById('pass-stage');
    const passInner = document.getElementById('pass-card-inner');
    let isFlipped = false;

    passStage.addEventListener('mousemove', (e) => {
      if (isFlipped) return;
      const rect = passStage.getBoundingClientRect();
      const x = (e.clientX - rect.left) / rect.width - 0.5;
      const y = (e.clientY - rect.top) / rect.height - 0.5;
      passInner.style.transform = `rotateY(${x * 18}deg) rotateX(${-y * 18}deg)`;
    });

    passStage.addEventListener('mouseleave', () => {
      if (!isFlipped) {
        passInner.style.transform = `rotateY(0deg) rotateX(0deg)`;
      }
    });

    function togglePassFlip() {
      isFlipped = !isFlipped;
      if (isFlipped) {
        passInner.style.transform = 'rotateY(180deg)';
      } else {
        passInner.style.transform = 'rotateY(0deg)';
      }
    }

    function updateLivePass() {
      const nameVal = document.getElementById('input-pass-name').value.trim();
      const colVal = document.getElementById('input-pass-college').value.trim();
      document.getElementById('pass-display-name').textContent = nameVal || 'Your Name Here';
      document.getElementById('pass-display-college').textContent = colVal || 'Your Campus • India';
    }

    /* ==========================================================================
       4. LIVE OPPORTUNITY & COMPETITION ARENA (FILTERABLE)
       ========================================================================== */
    const opportunities = [
      {
        id: 'hackathon',
        category: 'hackathon',
        badge: 'Flagship • 3 Rounds',
        badgeColor: 'bg-saffron/20 text-saffron',
        title: 'InteractUp National Hackathon 2026',
        prize: '₹50,000 Cash + ₹50,000 Deployment Bonus',
        deadline: 'Round 1 Open • Live Deployment',
        seatsFilled: 84,
        desc: 'Reimagine digital youth ecosystems with interactive 3D UX, AI tools, and multi-audience platforms. Top 5 winners receive ₹10,000 each + core internships.'
      },
      {
        id: 'summit',
        category: 'summit',
        badge: 'Global Conclave • New Delhi',
        badgeColor: 'bg-indigo/20 text-indigo-300',
        title: 'International Youth Summit 2026',
        prize: 'Global Delegate Fellowship + Travel Grants',
        deadline: 'Applications Closing Soon',
        seatsFilled: 76,
        desc: 'Uniting 500+ young delegates, diplomats, and policy innovators in New Delhi for cross-border leadership dialogues and resolution drafting.'
      },
      {
        id: 'policy',
        category: 'policy',
        badge: 'Parliamentary & Mock Press',
        badgeColor: 'bg-emerald/20 text-emerald-300',
        title: 'Bharat Youth Policy & Governance Conclave',
        prize: '₹35,000 Merit Awards + Policy Brief Publication',
        deadline: 'Open to All UG/PG Students',
        seatsFilled: 68,
        desc: 'Draft actionable whitepapers on Digital Public Infrastructure, NEP-2020 skilling, and green entrepreneurship judged by civil servants and scholars.'
      },
      {
        id: 'startup',
        category: 'startup',
        badge: 'Zero-Equity Venture Lab',
        badgeColor: 'bg-amber-500/20 text-amber-300',
        title: 'Campus Founders & Mind Nutrients Sprint',
        prize: '₹75,000 Prototype Grants + Investor Demo Day',
        deadline: 'Rolling Cohort Selection',
        seatsFilled: 91,
        desc: '6-member builder squads validate MVPs across 45+ campus chapters, execute live market audits, and pitch directly to angel networks.'
      }
    ];

    function renderEvents(filter = 'all') {
      const grid = document.getElementById('events-grid');
      const filtered = filter === 'all' ? opportunities : opportunities.filter(o => o.category === filter);

      grid.innerHTML = filtered.map(ev => `
        <article class="glass-panel glass-panel-hover rounded-2xl p-6 flex flex-col justify-between space-y-5">
          <div class="space-y-3">
            <div class="flex items-center justify-between gap-2">
              <span class="px-2.5 py-1 rounded-full text-[11px] font-mono font-bold uppercase ${ev.badgeColor}">${ev.badge}</span>
              <span class="text-xs font-mono text-slate-400">${ev.deadline}</span>
            </div>
            <h3 class="font-display font-extrabold text-xl text-white">${ev.title}</h3>
            <p class="text-xs sm:text-sm text-slate-300 leading-relaxed">${ev.desc}</p>
          </div>

          <div class="space-y-4 pt-3 border-t border-white/10">
            <div class="flex items-center justify-between text-xs">
              <span class="text-slate-400">Rewards &amp; Outcomes:</span>
              <strong class="text-amber-300 font-semibold">${ev.prize}</strong>
            </div>

            <!-- Seat Meter -->
            <div class="space-y-1.5">
              <div class="flex justify-between text-[11px] font-mono text-slate-400">
                <span>Cohort Capacity</span>
                <span class="text-emerald">${ev.seatsFilled}% Filled</span>
              </div>
              <div class="w-full h-1.5 bg-white/10 rounded-full overflow-hidden">
                <div class="h-full bg-gradient-to-r from-saffron to-emerald rounded-full" style="width: ${ev.seatsFilled}%"></div>
              </div>
            </div>

            <div class="flex items-center gap-3 pt-1">
              <button onclick="openActionModal('Register: ${ev.title}', '${ev.badge}')" class="flex-1 py-2.5 rounded-xl font-bold text-xs bg-saffron hover:bg-orange-500 text-white transition">
                1-Click Register →
              </button>
              <button onclick="showToast('Brief downloaded for ${ev.title}')" class="px-3.5 py-2.5 rounded-xl font-bold text-xs bg-white/5 hover:bg-white/10 text-slate-200 border border-white/10 transition">
                Rulebook
              </button>
            </div>
          </div>
        </article>
      `).join('');
    }

    function filterEvents(cat, btn) {
      document.querySelectorAll('.arena-filter').forEach(b => {
        b.classList.remove('active', 'bg-saffron', 'text-white');
        b.classList.add('glass-panel', 'text-slate-300');
      });
      btn.classList.add('active', 'bg-saffron', 'text-white');
      btn.classList.remove('glass-panel', 'text-slate-300');
      renderEvents(cat);
    }
    renderEvents();

    /* ==========================================================================
       5. 30-SECOND IMPROMPTU PITCH & SPEAK BOOTH
       ========================================================================== */
    const pitchPrompts = {
      startup: [
        '"Pitch an AI-powered micro-credential platform for tier-3 college students in 30 seconds."',
        '"Convince an angel investor why hyper-local campus logistics can be profitable in 6 months."',
        '"Pitch a zero-waste packaging startup targeting Indian quick-commerce brands."'
      ],
      policy: [
        '"Should generative AI literacy be a mandatory credit in every Indian undergraduate degree?"',
        '"Propose one policy reform to double youth entrepreneurship in North-East India."',
        '"How can public-private youth NGOs bridge the gap between campus theory and industry readiness?"'
      ],
      crisis: [
        '"Your national hackathon website crashes 20 minutes before Round 1 submission. Address 2,000 participants."',
        '"A key corporate sponsor pulls out 48 hours before your International Youth Summit. Rally your core team."',
        '"Two campus chapters dispute judging scores publicly. Deliver a transparent 30-second leadership statement."'
      ]
    };

    let currentTrack = 'startup';
    let promptIdx = 0;
    let timeLeft = 30;
    let timerInterval = null;
    let drillsCompleted = 0;
    const circumference = 2 * Math.PI * 54;

    function selectPitchTrack(track, btn) {
      currentTrack = track;
      promptIdx = 0;
      document.querySelectorAll('.pitch-track-btn').forEach(b => {
        b.classList.remove('active', 'bg-indigo', 'text-white', 'border-indigo-400/50');
        b.classList.add('bg-white/5', 'text-slate-300', 'border-white/10');
      });
      btn.classList.add('active', 'bg-indigo', 'text-white', 'border-indigo-400/50');
      btn.classList.remove('bg-white/5', 'text-slate-300', 'border-white/10');
      resetPitchTimer();
      document.getElementById('pitch-prompt-text').textContent = pitchPrompts[currentTrack][0];
    }

    function drawNewPrompt() {
      resetPitchTimer();
      const list = pitchPrompts[currentTrack];
      promptIdx = (promptIdx + 1) % list.length;
      document.getElementById('pitch-prompt-text').textContent = list[promptIdx];
    }

    function resetPitchTimer() {
      clearInterval(timerInterval);
      timerInterval = null;
      timeLeft = 30;
      document.getElementById('pitch-timer-text').textContent = '30s';
      document.getElementById('pitch-status-label').textContent = 'Standby';
      document.getElementById('pitch-start-btn').textContent = '▶ Start 30s Countdown';
      document.getElementById('timer-ring').style.strokeDashoffset = 0;
      document.getElementById('self-score-bar').classList.add('hidden');
    }

    function togglePitchTimer() {
      if (timerInterval) {
        resetPitchTimer();
        return;
      }
      document.getElementById('self-score-bar').classList.add('hidden');
      document.getElementById('pitch-status-label').textContent = 'LIVE MIC';
      document.getElementById('pitch-start-btn').textContent = '⏹ Reset Timer';

      timerInterval = setInterval(() => {
        timeLeft--;
        document.getElementById('pitch-timer-text').textContent = `${timeLeft}s`;
        const offset = circumference - (timeLeft / 30) * circumference;
        document.getElementById('timer-ring').style.strokeDashoffset = offset;

        if (timeLeft <= 0) {
          clearInterval(timerInterval);
          timerInterval = null;
          document.getElementById('pitch-status-label').textContent = 'COMPLETED';
          document.getElementById('pitch-start-btn').textContent = '↻ Practice Again';
          document.getElementById('self-score-bar').classList.remove('hidden');
        }
      }, 1000);
    }

    function logPitchRun(tag) {
      drillsCompleted++;
      document.getElementById('drill-counter').textContent = drillsCompleted;
      document.getElementById('confidence-badge').textContent = tag;
      document.getElementById('self-score-bar').classList.add('hidden');
      showToast(`Drill logged (${tag})! +50 Youth Leader XP earned.`);
    }

    /* ==========================================================================
       6. COLLEGE & CORPORATE PARTNERSHIP CALCULATORS
       ========================================================================== */
    function switchCalcTab(tab, btn) {
      document.querySelectorAll('.calc-tab').forEach(b => {
        b.classList.remove('active', 'bg-indigo', 'text-white', 'shadow-lg');
        b.classList.add('text-slate-300');
      });
      btn.classList.add('active', 'bg-indigo', 'text-white', 'shadow-lg');
      btn.classList.remove('text-slate-300');

      if (tab === 'college') {
        document.getElementById('calc-college-panel').classList.remove('hidden');
        document.getElementById('calc-corporate-panel').classList.add('hidden');
      } else {
        document.getElementById('calc-college-panel').classList.add('hidden');
        document.getElementById('calc-corporate-panel').classList.remove('hidden');
      }
    }

    function recalcCollege() {
      const students = parseInt(document.getElementById('cohort-slider').value, 10);
      const days = parseInt(document.getElementById('duration-slider').value, 10);

      document.getElementById('cohort-size-label').textContent = `${students} Students`;
      document.getElementById('duration-days-label').textContent = `${days} Days`;

      const basePerStudentDay = 3000;
      const gross = students * days * basePerStudentDay;
      const grantRate = students >= 150 ? 0.25 : students >= 80 ? 0.20 : 0.15;
      const grantAmt = Math.round(gross * grantRate);
      const netAmt = gross - grantAmt;

      document.getElementById('college-grant-badge').textContent = `${Math.round(grantRate * 100)}% NGO Grant Applied`;
      document.getElementById('college-net-cost').textContent = `₹${netAmt.toLocaleString('en-IN')}`;
      document.getElementById('college-grant-val').textContent = `₹${grantAmt.toLocaleString('en-IN')}`;
      document.getElementById('college-credits').textContent = `${(days * 0.5).toFixed(1)} NEP Credits + Certification`;

      const modules = [
        'Policy & Governance Lab',
        'Startup Ecosystem Immersion',
        '30s Executive Speak Arena',
        days >= 4 ? 'Live Corporate Market Audit' : null,
        days >= 5 ? 'Parliamentary & Diplomatic Simulation' : null,
        days >= 6 ? 'Delhi Heritage & Innovation Circuit' : null
      ].filter(Boolean);

      document.getElementById('itinerary-pills').innerHTML = modules.map(m =>
        `<span class="px-3 py-1 rounded-lg bg-white/5 border border-white/10 text-xs text-slate-200">✓ ${m}</span>`
      ).join('');
    }
    recalcCollege();

    function recalcCorporate() {
      const h = document.getElementById('corp-hackathon').checked;
      const a = document.getElementById('corp-ambassador').checked;
      const c = document.getElementById('corp-challenge').checked;

      let reach = 0;
      let leads = 0;
      let cost = 0;

      if (h) { reach += 18000; leads += 650; cost += 1.25; }
      if (a) { reach += 35000; leads += 800; cost += 1.25; }
      if (c) { reach += 12000; leads += 450; cost += 1.5; }

      if (reach === 0) {
        reach = 5000; leads = 150; cost = 0.5;
      }

      const tierName = cost >= 3.5 ? 'Principal Ecosystem Partner' : cost >= 2.0 ? 'Growth Partner' : 'Community Partner';
      document.getElementById('corp-reach-val').textContent = `${reach.toLocaleString('en-IN')}+`;
      document.getElementById('corp-leads-val').textContent = `${leads.toLocaleString('en-IN')}+`;
      document.getElementById('corp-tier-val').textContent = `₹${cost.toFixed(1)}L • ${tierName}`;
    }

    /* ==========================================================================
       7. PAN-INDIA CAMPUS CHAPTER & IMPACT EXPLORER
       ========================================================================== */
    const regionalHubs = {
      northeast: {
        tag: 'East & North-East Hub • 11 Active Chapters',
        title: 'Guwahati, Agartala & Shillong Innovation Corridor',
        desc: 'Connecting premier technical and central institutes across North-East India with national hackathons, grassroots entrepreneurship bootcamps, and policy fellowships.',
        chapters: ['IIT Guwahati Chapter', 'NIT Agartala Chapter', 'Gauhati University Circle', 'Tezpur University Hub'],
        nextSprint: 'North-East Youth Innovation & Startup Conclave • Guwahati',
        fellows: '1,480+ Active Fellows'
      },
      north: {
        tag: 'National Headquarters • 14 Active Chapters',
        title: 'New Delhi, DU Circuit & Chandigarh Hub',
        desc: 'Home to InteractUp\'s flagship University Immersion Programmes, International Youth Summits, and national policy conclaves across Delhi NCR.',
        chapters: ['DU North Campus Hub', 'DTU & NSUT Chapter', 'IIT Delhi Innovation Circle', 'Panjab University Hub'],
        nextSprint: 'International Youth Summit & Policy Conclave • New Delhi',
        fellows: '2,150+ Active Fellows'
      },
      west: {
        tag: 'Venture & Finance Hub • 8 Active Chapters',
        title: 'Mumbai, Pune & Ahmedabad Builder Network',
        desc: 'Focused on fintech hackathons, brand case leagues, and corporate mystery audits with leading consumer and venture ecosystems.',
        chapters: ['NMIMS & St. Xavier\'s Hub', 'COEP Pune Chapter', 'IIT Bombay Circle', 'IIM-A / Ahmedabad Hub'],
        nextSprint: 'Western India Brand Wars & Venture Pitch • Mumbai',
        fellows: '1,120+ Active Fellows'
      },
      south: {
        tag: 'Deep-Tech & Product Hub • 7 Active Chapters',
        title: 'Bengaluru, Chennai & Hyderabad Tech Circles',
        desc: 'High-velocity AI buildathons, open-source developer sprints, and founder-in-residence cohorts powered by India\'s startup capital.',
        chapters: ['RVCE & PES Bengaluru', 'IIT Madras Circle', 'IIIT Hyderabad Chapter', 'VIT Vellore Hub'],
        nextSprint: 'AI & Digital Public Goods Buildathon • Bengaluru',
        fellows: '940+ Active Fellows'
      },
      central: {
        tag: 'Emerging Leadership Hub • 5 Active Chapters',
        title: 'Indore, Bhopal & Nagpur Youth Chapters',
        desc: 'Empowering tier-2 student changemakers with free public speaking clubs, civic leadership fellowships, and national case competition prep.',
        chapters: ['IIM / SGSITS Indore', 'MANIT Bhopal Chapter', 'VNIT Nagpur Circle'],
        nextSprint: 'Central India Civic Leadership & Debate League • Indore',
        fellows: '550+ Active Fellows'
      }
    };

    function selectRegion(key, btn) {
      document.querySelectorAll('.region-tab').forEach(b => {
        b.classList.remove('active', 'bg-saffron', 'text-white', 'shadow-lg', 'shadow-saffron/20');
        b.classList.add('glass-panel', 'text-slate-300');
      });
      btn.classList.add('active', 'bg-saffron', 'text-white', 'shadow-lg', 'shadow-saffron/20');
      btn.classList.remove('glass-panel', 'text-slate-300');

      const r = regionalHubs[key];
      document.getElementById('region-detail-card').innerHTML = `
        <div class="lg:col-span-7 space-y-4">
          <div class="flex flex-wrap items-center gap-2.5">
            <span class="px-3 py-1 rounded-full bg-indigo/20 border border-indigo/30 text-indigo-300 text-xs font-mono font-bold">${r.tag}</span>
            <span class="px-3 py-1 rounded-full bg-emerald/15 text-emerald-300 text-xs font-mono font-bold">${r.fellows}</span>
          </div>
          <h3 class="font-display font-extrabold text-2xl sm:text-3xl text-white">${r.title}</h3>
          <p class="text-sm text-slate-300 leading-relaxed">${r.desc}</p>
          <div class="pt-2">
            <div class="text-xs font-mono uppercase text-slate-400 mb-2">Active Campus Chapters:</div>
            <div class="flex flex-wrap gap-2">
              ${r.chapters.map(c => `<span class="px-3 py-1.5 rounded-xl bg-obsidian/80 border border-white/10 text-xs font-semibold text-white">📍 ${c}</span>`).join('')}
            </div>
          </div>
        </div>
        <div class="lg:col-span-5 bg-obsidian/80 rounded-2xl p-6 border border-white/10 space-y-4">
          <div class="text-xs font-mono uppercase text-saffron font-bold">Upcoming Regional Flagship</div>
          <div class="font-display font-bold text-lg text-white">${r.nextSprint}</div>
          <p class="text-xs text-slate-400">Open to all college students in the region. Want to start an official InteractUp chapter on your campus?</p>
          <div class="flex flex-col sm:flex-row gap-2.5 pt-1">
            <button onclick="openActionModal('Join ${r.title}', 'Regional Hub Member')" class="flex-1 py-3 rounded-xl font-bold text-xs bg-saffron hover:bg-orange-500 text-white transition">
              Connect With Hub →
            </button>
            <button onclick="openActionModal('Start a New Campus Chapter', 'Campus Lead Application')" class="flex-1 py-3 rounded-xl font-bold text-xs bg-white/10 hover:bg-white/15 text-white transition">
              Launch Chapter +
            </button>
          </div>
        </div>
      `;
    }
    selectRegion('northeast', document.querySelector('.region-tab'));

    /* ==========================================================================
       8. MODAL & TOAST INTERACTIONS
       ========================================================================== */
    function openActionModal(title, badge) {
      document.getElementById('modal-title').textContent = title;
      document.getElementById('modal-persona-badge').textContent = badge;
      document.getElementById('modal-form-view').classList.remove('hidden');
      document.getElementById('modal-success-view').classList.add('hidden');
      const modal = document.getElementById('action-modal');
      modal.classList.remove('hidden');
      modal.classList.add('flex');
    }

    function closeActionModal() {
      const modal = document.getElementById('action-modal');
      modal.classList.add('hidden');
      modal.classList.remove('flex');
    }

    function submitActionForm(e) {
      e.preventDefault();
      const name = document.getElementById('reg-name').value.trim();
      const org = document.getElementById('reg-org').value.trim();
      const track = document.getElementById('modal-title').textContent;
      const randomId = 'IU-2026-' + Math.floor(1000 + Math.random() * 9000);

      document.getElementById('confirm-user-name').textContent = name;
      document.getElementById('confirm-track').textContent = track;
      document.getElementById('confirm-org').textContent = org;
      document.getElementById('confirm-ticket-id').textContent = randomId;

      // Sync with Hero 3D Pass as well
      document.getElementById('input-pass-name').value = name;
      document.getElementById('input-pass-college').value = org;
      updateLivePass();

      document.getElementById('modal-form-view').classList.add('hidden');
      document.getElementById('modal-success-view').classList.remove('hidden');
      showToast(`Digital Pass ${randomId} issued to ${name}!`);
    }

    function openEventDetail(id) {
      const ev = opportunities.find(o => o.id === id) || opportunities[0];
      openActionModal(`Register: ${ev.title}`, ev.badge);
    }

    function showToast(msg) {
      const box = document.getElementById('toast-box');
      document.getElementById('toast-message').textContent = msg;
      box.classList.remove('translate-y-20', 'opacity-0');
      setTimeout(() => {
        box.classList.add('translate-y-20', 'opacity-0');
      }, 3200);
    }
  </script>
</body>
</html>
