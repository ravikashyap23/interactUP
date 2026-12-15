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
