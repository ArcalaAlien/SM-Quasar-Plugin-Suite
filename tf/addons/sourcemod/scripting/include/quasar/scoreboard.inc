#if defined _quasar_scoreboard_included
	#endinput
#endif
#define _quasar_scoreboard_included

#include <quasar/structs/stats>

public SharedPlugin __pl_quasarscoreboard =
{
    name="quasar_scoreboard",
    file="quasar_scoreboard.smx",
    #if defined REQUIRE_PLUGIN
        required = 1,
    #else
        required = 0,
    #endif
};

public __pl_quasarscoreboard_SetNTVOptional()
{

}

// Natives


// Forwards
/**
 *
 */
forward void QSR_OnNewMostDamageTaken(int userid, int oldDamage, int newDamage);

/**
 *
 */
forward void QSR_OnNewMostDamageDone(int userid, int oldDamage, int newDamage);

/**
 *
 */
forward void QSR_OnNewMostHealingDone(int userid, int oldHealing, int newHealing);

/**
 *
 */
forward void QSR_OnNewMostAFKDamageDone(int userid, int oldDamage, int newDamage);

/**
 *
 */
forward void QSR_OnNewMostAFKDamageTaken(int userid, int oldDamage, int newDamage);

/**
 *
 */
forward void QSR_OnNewMostAFKHealingDone(int userid, int oldHealing, int newHealing);

/**
 *
 */
forward void QSR_OnPlayerSuicide(int victim);

/**
 *
 */
forward void QSR_OnPlayerLostKillStreak(int userid, int killstreak, float multiplier);

/**
 *
 */
forward void QSR_OnPlayerKillstreakChanged(int userid, int killstreak, float multiplier);

/**
 *
 */
forward void QSR_OnPointsChanged(int userid, float amtGiven, float oldTotal, float newTotal, bool &notify);

/**
 *
 */
forward void QSR_OnAFKPointsChanged(int userid, float amtGiven, float oldTotal, float newTotal, bool &notify);


/**
 *
 */
forward Action QSR_OnPlayerKilledAFK_Pre(int attacker, int victim, int assister, int &creditsOnKill, int &creditsOnAssist, int &creditsOnDeath, float &pointsOnKill, float &pointsOnAssist, float &pointsOnDeath);

/**
 *
 */
forward Action QSR_OnPlayerKilled_Pre(int attacker, int victim, int assister, int &creditsOnKill, int &creditsOnAssist, int &creditsOnDeath, float &pointsOnKill, float &pointsOnAssist, float &pointsOnDeath);

/**
 *
 */
forward Action QSR_OnPlayerKilled(int attacker, int victim, int assister, int creditsOnKill, int creditsOnAssist, int creditsOnDeath, float pointsOnKill, float pointsOnAssist, float pointsOnDeath);

/**
 *
 */
forward Action QSR_OnAFKPlayerKilled(int attacker, int victim, int assister, int creditsOnKill, int creditsOnAssist, int creditsOnDeath, float pointsOnKill, float pointsOnAssist, float pointsOnDeath);
