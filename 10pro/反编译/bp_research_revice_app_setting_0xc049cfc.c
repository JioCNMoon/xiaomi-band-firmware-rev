// bp_research_revice_app_setting @ 0xc049cfc  (thumb)

void bp_research_revice_app_setting(int param_1)

{
  bool bVar1;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    iRam200f8a48 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      iRam200f8a48 = isIRQinterruptsEnabled();
    }
    if (-1 < iRam200f8a48 << 0x1f) {
      uRam200b2760 = 0xc049d0c;
      disableIRQinterrupts();
      uRam200b2764 = in_lr;
    }
  }
  return;
}


