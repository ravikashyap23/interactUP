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
