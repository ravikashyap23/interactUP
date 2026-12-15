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
