// FUN_0c12a924 @ 0xc12a924  (thumb)

int FUN_0c12a924(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  undefined4 uVar3;
  undefined1 auStack_e8 [36];
  int iStack_c4;
  int iStack_c0;
  int *piStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_90 [32];
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined1 *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_38 [32];
  
  if ((param_1 == (int *)0x0) || (unaff_r4 = param_2, param_2 == 0)) {
    iVar1 = FUN_0c124180(0x2cb2a018,0x49,0);
  }
  else {
    uStack_54 = param_3;
    FUN_0c12d6e8(&iStack_50);
    FUN_0c12edbc(&iStack_50,param_2,param_3);
    unaff_r8 = iStack_50 + 1;
    unaff_r5 = report_screen_on_count_power_event(unaff_r8);
    if (unaff_r5 == 0) {
      return -1;
    }
    FUN_0c12d590(auStack_38,unaff_r5,unaff_r8);
    iVar1 = FUN_0c12edbc(auStack_38,param_2,uStack_54);
    unaff_r6 = param_1;
    if (iVar1 < 0) {
      aod_alarm_cb(unaff_r5);
      return -1;
    }
  }
  if (iVar1 >> 0x1f == iStack_4c && iVar1 == iStack_50) {
    *unaff_r6 = unaff_r5;
    return iVar1;
  }
  uVar2 = 0;
  uVar3 = 0xc12a9b1;
  FUN_0c124180(0x2cb2a018,0x78);
  iStack_70 = unaff_r4;
  iStack_6c = unaff_r5;
  piStack_68 = unaff_r6;
  iStack_60 = unaff_r8;
  uStack_5c = uVar3;
  if (extraout_r1 == 0) {
    puStack_64 = auStack_58;
    iVar1 = FUN_0c124180(0x2cb2a018,0xa9,0);
LAB_0c12aa24:
    if (iVar1 >> 0x1f != iStack_a4 || iVar1 != iStack_a8) {
      uVar2 = 0;
      uVar3 = 0xc12aa41;
      iVar1 = iStack_a4;
      FUN_0c124180(0x2cb2a018,0xd8,0);
      iStack_c4 = extraout_r1;
      iStack_c0 = unaff_r5;
      piStack_bc = unaff_r6;
      uStack_b4 = uVar3;
      if (extraout_r1_00 == 0) {
        puStack_b8 = auStack_b0;
        FUN_0c12d6e8(auStack_e8);
      }
      else {
        puStack_b8 = auStack_b0;
        FUN_0c12d590(auStack_e8,&UNK_0c12aaa4,extraout_r1_00);
      }
      iVar1 = FUN_0c12edbc(auStack_e8,uVar2,iVar1);
      return iVar1;
    }
    *unaff_r6 = unaff_r5;
  }
  else {
    uStack_ac = uVar2;
    puStack_64 = auStack_58;
    FUN_0c12d6e8(&iStack_a8);
    FUN_0c12edbc(&iStack_a8,extraout_r1,uVar2);
    iVar1 = iStack_a8 + 1;
    unaff_r5 = report_screen_on_count_power_event(iVar1);
    if (unaff_r5 != 0) {
      FUN_0c12d590(auStack_90,unaff_r5,iVar1);
      iVar1 = FUN_0c12edbc(auStack_90,extraout_r1,uStack_ac);
      unaff_r6 = (int *)0xc12aa14;
      if (-1 < iVar1) goto LAB_0c12aa24;
      aod_alarm_cb(unaff_r5);
    }
    iVar1 = -1;
  }
  return iVar1;
}


