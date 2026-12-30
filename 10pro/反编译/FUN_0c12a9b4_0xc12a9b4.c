// FUN_0c12a9b4 @ 0xc12a9b4  (thumb)

int FUN_0c12a9b4(int *param_1,int param_2,undefined4 param_3)

{
  int extraout_r1;
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [36];
  int iStack_6c;
  int iStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_38 [32];
  
  if ((param_1 == (int *)0x0) || (unaff_r4 = param_2, param_2 == 0)) {
    iVar2 = FUN_0c124180(0x2cb2a018,0xa9,0);
LAB_0c12aa24:
    if (iVar2 >> 0x1f != iStack_4c || iVar2 != iStack_50) {
      uVar1 = 0;
      uVar3 = 0xc12aa41;
      iVar2 = iStack_4c;
      FUN_0c124180(0x2cb2a018,0xd8,0);
      iStack_6c = unaff_r4;
      iStack_68 = unaff_r5;
      piStack_64 = unaff_r6;
      uStack_5c = uVar3;
      if (extraout_r1 == 0) {
        puStack_60 = auStack_58;
        FUN_0c12d6e8(auStack_90);
      }
      else {
        puStack_60 = auStack_58;
        FUN_0c12d590(auStack_90,&UNK_0c12aaa4,extraout_r1);
      }
      iVar2 = FUN_0c12edbc(auStack_90,uVar1,iVar2);
      return iVar2;
    }
    *unaff_r6 = unaff_r5;
  }
  else {
    uStack_54 = param_3;
    FUN_0c12d6e8(&iStack_50);
    FUN_0c12edbc(&iStack_50,param_2,param_3);
    iVar2 = iStack_50 + 1;
    unaff_r5 = report_screen_on_count_power_event(iVar2);
    if (unaff_r5 != 0) {
      FUN_0c12d590(auStack_38,unaff_r5,iVar2);
      iVar2 = FUN_0c12edbc(auStack_38,param_2,uStack_54);
      unaff_r6 = param_1;
      if (-1 < iVar2) goto LAB_0c12aa24;
      aod_alarm_cb(unaff_r5);
    }
    iVar2 = -1;
  }
  return iVar2;
}


