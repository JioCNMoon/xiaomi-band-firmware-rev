// retry_idle_timeout_2 @ 0xc72e7c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c347be2) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed96) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda8) */
/* WARNING: Removing unreachable block (ram,0x0ca4edb4) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda2) */
/* WARNING: Removing unreachable block (ram,0x0ca4edca) */
/* WARNING: Removing unreachable block (ram,0x0ca4eda4) */
/* WARNING: Removing unreachable block (ram,0x0ca4edc0) */

int retry_idle_timeout_2(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if ((param_3 == 1) && (param_4 == 0)) {
    iVar1 = FUN_0ca4ed90(0x2010c92c,param_2,6,0,0);
    if (iVar1 == 0) {
      if (uRam200df85c != 0 || uRam200df85c < (5 < uRam200df858)) {
        FUN_0c8edbd8();
        uRam200df858 = 5;
        uRam200df85c = 0;
      }
      uRam2010c92c = 0;
      uRam2010c930 = 0;
      return 0x2010c92c;
    }
    return iVar1;
  }
  return param_1;
}


