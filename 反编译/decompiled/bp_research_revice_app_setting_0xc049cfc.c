/* bp_research_revice_app_setting @ 0xc049cfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bp_research_revice_app_setting(void)

{
  bool bVar1;
  int iVar2;
  
  if (*_DAT_0c049d1c != 0) {
    iVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      iVar2 = isIRQinterruptsEnabled();
    }
    if (-1 < iVar2 << 0x1f) {
      iVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        iVar2 = getBasePriority();
      }
      if (iVar2 != 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c04cd58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0c04cd5c)(*_DAT_0c049d1c,0xffffffff);
        return;
      }
    }
  }
  return;
}

