// FUN_0c225656 @ 0xc225656  (thumb)

int FUN_0c225656(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 *puStack00000008;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  uStack00000000 = param_1;
  puStack00000008 = param_4;
  iVar1 = FUN_0c198f38(unaff_r7 + 0x10);
  if ((iVar1 != 0) && (iVar1 = FUN_0c1992d0(unaff_r7 + 0x10), iVar1 != 0)) {
    FUN_0c130d20(3,0x2cb3eda8,0x2c1,-iVar1);
    goto LAB_0c22573c;
  }
  if (*(int *)(unaff_r7 + 0x410) == 0) {
    iVar1 = FUN_0c194c1c();
    if (iVar1 != 0) {
      iVar2 = FUN_0c194bfc();
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      unaff_r5 = report_screen_on_count_power_event(iVar2 + 1);
      *(int *)(unaff_r7 + 0x18) = unaff_r5;
      if (unaff_r5 == 0) {
        iVar1 = -0xc;
        goto LAB_0c225730;
      }
      iVar1 = FUN_0c194b38(iVar1);
      if (iVar1 == 0) goto LAB_0c2256b0;
      aod_alarm_cb(unaff_r5);
    }
    unaff_r5 = 0;
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c225478();
    unaff_r5 = *(int *)(unaff_r7 + 0x18);
    if (iVar1 == 0) {
LAB_0c2256b0:
      uStack00000000 = FUN_0c194c0c();
      FUN_0c130d20(6,0x2cb3ee30,0x2d0);
      uVar3 = report_screen_on_count_power_event(0x400);
      puVar4 = *(undefined4 **)(unaff_r7 + 0x40c);
      *puVar4 = uVar3;
      uVar3 = FUN_0c194c0c();
      uStack00000000 = **(undefined4 **)(unaff_r7 + 0x40c);
      puStack00000008 = puVar4 + 1;
      iVar1 = FUN_0c197344(unaff_r7 + 0x10,uVar3,unaff_r5,0);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb3ee58,0x2d6,-iVar1);
      }
      goto LAB_0c22573c;
    }
  }
LAB_0c225730:
  FUN_0c130d20(3,0x2cb3ee08,0x2cc);
LAB_0c22573c:
  aod_alarm_cb(unaff_r5);
  FUN_0c19705c(unaff_r7 + 0x10);
  FUN_0c18c208(unaff_r7 + 0x20);
  FUN_0c192514(unaff_r7 + 0x160);
  return iVar1;
}


