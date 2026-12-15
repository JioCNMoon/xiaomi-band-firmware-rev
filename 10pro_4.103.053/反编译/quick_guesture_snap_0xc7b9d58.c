// quick_guesture_snap @ 0xc7b9d58  (thumb)

void quick_guesture_snap(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde53d0);
      return;
    }
    if (*(short *)(param_1 + 8) != 0x27) {
      piVar1 = (int *)FUN_0c7b0cb0();
      if (piVar1 == (int *)0x0) goto LAB_0c7b9da8;
      if (*piVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde53d0);
        return;
      }
      if (*(char *)((int)piVar1 + 0x46) == '\0') {
        return;
      }
    }
    FUN_0c7bbdd0(param_1);
    if (*(short *)(param_1 + 8) == 0xd) {
      FUN_0c7bb6a0();
      iVar2 = piVar1[1];
      if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7b9da6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x24))(iVar2,0);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde53d0);
    }
    return;
  }
LAB_0c7b9da8:
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde53d0);
  return;
}


