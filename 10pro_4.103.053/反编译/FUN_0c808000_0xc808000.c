// FUN_0c808000 @ 0xc808000  (thumb)

void FUN_0c808000(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    return;
  }
  FUN_0c807bc8();
  iVar2 = piVar1[8];
  if ((iVar2 == 1) || (iVar2 == 2)) {
    iVar2 = *piVar1;
  }
  else {
    if (iVar2 != 0) {
      return;
    }
    iVar2 = *piVar1;
    if ((int)(uint)(piVar1[0x10] == 0) <= piVar1[0x11]) {
                    /* WARNING: Could not recover jumptable at 0x0c808036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0xc))();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c808044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x14))();
  return;
}


