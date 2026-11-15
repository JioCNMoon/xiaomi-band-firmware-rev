// stop_sport_course @ 0xc16bb4c  (thumb)

undefined8 stop_sport_course(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r7;
  undefined8 uVar3;
  
  if (param_2 == 6) {
    uVar2 = 6;
    goto LAB_0c16bafc;
  }
  iVar1 = on_language_changed();
  if (iVar1 != 0) {
    if (param_2 != -1) {
LAB_0c16bb24:
      uVar3 = 0x300000000;
LAB_0c16bb2c:
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      param_1 = (undefined4)uVar3;
      FUN_0c14ae90();
      FUN_0c14c0d0();
      goto LAB_0c16bafc;
    }
    iVar1 = FUN_0c14d7a0();
    if (-1 < iVar1) {
      if (iVar1 == 0) goto LAB_0c16bb24;
      uVar3 = FUN_0c14dd80();
      if ((int)((ulonglong)uVar3 >> 0x20) != 6) {
        if (*unaff_r7 << 0x1b < 0) {
          if (0xfffffff4 < (uint)unaff_r7[5]) {
            *(int *)unaff_r7[4] = *(int *)unaff_r7[4] + 1;
          }
          iVar1 = on_signal();
          if (-1 < iVar1) {
            if (0xfffffff4 < (uint)unaff_r7[7]) {
              *(int *)unaff_r7[6] = *(int *)unaff_r7[6] + 1;
            }
LAB_0c16bbca:
            iVar1 = on_signal();
            if (((-1 < iVar1) && (iVar1 = on_signal(), -1 < iVar1)) &&
               (iVar1 = on_signal(), -1 < iVar1)) {
              on_language_changed();
              goto LAB_0c16bb2c;
            }
          }
        }
        else {
          if (0xfffffff4 < (uint)unaff_r7[3]) {
            *(int *)unaff_r7[2] = *(int *)unaff_r7[2] + 1;
          }
          iVar1 = on_signal();
          if (-1 < iVar1) goto LAB_0c16bbca;
        }
      }
      on_language_changed();
      FUN_0c14c0d0();
    }
  }
  FUN_0c14ae90();
  FUN_0c14c0d0();
  param_1 = 0;
  uVar2 = 6;
LAB_0c16bafc:
  return CONCAT44(uVar2,param_1);
}


