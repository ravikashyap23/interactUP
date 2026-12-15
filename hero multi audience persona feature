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
