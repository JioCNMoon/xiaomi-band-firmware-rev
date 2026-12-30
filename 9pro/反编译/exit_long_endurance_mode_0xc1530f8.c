// exit_long_endurance_mode @ 0xc1530f8  (thumb)

undefined4 exit_long_endurance_mode(void)

{
  int extraout_r1;
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined8 uVar2;
  
  FUN_0c14ec14();
  if (extraout_r1 == 6) {
    unaff_r5 = 0xffffffff;
  }
  else if (1 < extraout_r1 - 2U) {
    uVar2 = sports_stats_stop();
    iVar1 = (int)((ulonglong)uVar2 >> 0x20);
    if (*(int *)(unaff_r7 + 0x30) == 0) {
      if (iVar1 == 6) {
        unaff_r5 = 0xffffffff;
      }
      else if (iVar1 != -1) {
        unaff_r5 = 0xffffffff;
        *(int *)(unaff_r7 + 4) = (int)uVar2;
        FUN_0c14d2cc();
      }
    }
    FUN_0c14c0d0();
  }
  if (*(int *)(unaff_r7 + 0x30) != 0) {
    FUN_0c14c184();
  }
  return unaff_r5;
}


