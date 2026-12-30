// FUN_0c225904 @ 0xc225904  (thumb)

int FUN_0c225904(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_1;
  uStack00000004 = param_3;
  iVar1 = FUN_0c198f38(unaff_r7 + 8);
  if ((iVar1 != 0) && (iVar1 = FUN_0c1992d0(unaff_r7 + 8), iVar1 != 0)) {
    FUN_0c130d20(3,0x2cb3eda8,0x338,-iVar1);
    goto LAB_0c2259c6;
  }
  if (*(int *)(unaff_r7 + 0x40c) == 0) {
    iVar2 = FUN_0c194c1c();
    if (iVar2 != 0) {
      iVar1 = FUN_0c194bfc();
      *(int *)(unaff_r7 + 0x14) = iVar1;
      unaff_r5 = report_screen_on_count_power_event(iVar1 + 1);
      *(int *)(unaff_r7 + 0x10) = unaff_r5;
      if (unaff_r5 == 0) {
        iVar1 = -0xc;
        goto LAB_0c2259ba;
      }
      iVar2 = FUN_0c194b38(iVar2);
      if (iVar2 == 0) goto LAB_0c225958;
      aod_alarm_cb(unaff_r5);
    }
    unaff_r5 = 0;
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c225478();
    unaff_r5 = *(int *)(unaff_r7 + 0x10);
    if (iVar1 == 0) {
      iVar1 = *(int *)(unaff_r7 + 0x14);
LAB_0c225958:
      uStack00000000 = FUN_0c194c0c();
      FUN_0c130d20(6,0x2cb3ee88,0x347);
      uVar3 = FUN_0c194c0c();
      uStack00000000 = *(undefined4 *)(unaff_r7 + 0x404);
      uStack00000004 = *(undefined4 *)(unaff_r7 + 0x408);
      iVar1 = FUN_0c197150(unaff_r7 + 8,uVar3,unaff_r5,iVar1);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb3eeb0,0x34d,-iVar1);
      }
      goto LAB_0c2259c6;
    }
  }
LAB_0c2259ba:
  FUN_0c130d20(3,0x2cb3ee08,0x343);
LAB_0c2259c6:
  aod_alarm_cb(unaff_r5);
  FUN_0c19705c(unaff_r7 + 8);
  return iVar1;
}


