enum struct QSRStats {
    int i_currentRank;
    int i_rankTitleLevel;

    int i_firstLogin;   // First login to the server
    int i_lastLogin;    // Last login to the server
    int i_playtime;     // Time spent playing on the server
    int i_timeAFK;      // Time spent AFK on the server

    // Non-AFK Stats
    float   f_points;
    float   f_mostPointsEarned; // Most points earned in a single game
    int     i_kills;
    int     i_teamkills;
    int     i_deaths;
    int     i_assists;
    int     i_suicides;

    int     i_mostDamageDone;
    int     i_mostDamageTaken;
    int     i_mostHealingDone;

    int     i_highestKillStreak; // Highest killstreak for killing non-afk players

    // AFK Stats
    float   f_afkPoints;  // Points earned for killing AFK Players
    float   f_mostAFKPointsEarned; // Most points earned for killing AFK Players

    int     i_afkKills;      // Killing AFK Players
    int     i_afkTeamkills;  // Killing AFK Teammates
    int     i_afkDeaths;     // Dying while AFK
    int     i_afkAssists;    // Assists killing AFK Players

    int     i_afkMostDamageDone;   // Most damage done to an AFK Player
    int     i_afkMostDamageTaken;  // Most damage taken while AFK
    int     i_afkMostHealingDone;  // Most healing done to an AFK player
    int     i_highestAFKKillStreak; // Highest killstreak for killing AFK Players

    void Reset() {
        this.i_currentRank = 0;
        this.i_rankTitleLevel = 0;
        this.i_firstLogin = 0;
        this.i_lastLogin = 0;
        this.i_playtime = 0;
        this.i_timeAFK = 0;

        this.f_points = 0.0;
        this.f_mostPointsEarned = 0.0;
        this.i_kills = 0;
        this.i_teamkills = 0;
        this.i_deaths = 0;
        this.i_assists = 0;
        this.i_suicides = 0;
        this.i_mostDamageDone = 0;
        this.i_mostDamageTaken = 0;
        this.i_mostHealingDone = 0;
        this.i_highestKillStreak = 0;

        this.f_afkPoints = 0.0;
        this.f_mostAFKPointsEarned=0.0;
        this.i_afkKills = 0;
        this.i_afkTeamkills = 0;
        this.i_afkDeaths = 0;
        this.i_afkAssists = 0;
        this.i_afkMostDamageDone = 0;
        this.i_afkMostDamageTaken = 0;
        this.i_mostHealingDone = 0;
        this.i_highestAFKKillStreak = 0;
    }
}
