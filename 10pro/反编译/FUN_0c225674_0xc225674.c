// FUN_0c225674 @ 0xc225674  (thumb)

int FUN_0c225674(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r3;
  int unaff_r7;
  
  if (in_r3 == 0) {
    iVar1 = FUN_0c194c1c();
    if (iVar1 != 0) {
      iVar2 = FUN_0c194bfc();
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      iVar2 = report_screen_on_count_power_event(iVar2 + 1);
      *(int *)(unaff_r7 + 0x18) = iVar2;
      if (iVar2 == 0) {
        iVar1 = -0xc;
        goto LAB_0c225730;
      }
      iVar1 = FUN_0c194b38(iVar1);
      if (iVar1 == 0) goto LAB_0c2256b0;
      aod_alarm_cb(iVar2);
    }
    iVar2 = 0;
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c225478();
    iVar2 = *(int *)(unaff_r7 + 0x18);
    if (iVar1 == 0) {
LAB_0c2256b0:
      FUN_0c194c0c();
      FUN_0c130d20(6,0x2cb3ee30,0x2d0);
      uVar3 = report_screen_on_count_power_event(0x400);
      **(undefined4 **)(unaff_r7 + 0x40c) = uVar3;
      uVar3 = FUN_0c194c0c();
      iVar1 = FUN_0c197344(unaff_r7 + 0x10,uVar3,iVar2,0);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb3ee58,0x2d6,-iVar1);
      }
      goto LAB_0c22573c;
    }
  }
LAB_0c225730:
  FUN_0c130d20(3,0x2cb3ee08,0x2cc);
LAB_0c22573c:
  aod_alarm_cb(iVar2);
  FUN_0c19705c(unaff_r7 + 0x10);
  FUN_0c18c208(unaff_r7 + 0x20);
  FUN_0c192514(unaff_r7 + 0x160);
  return iVar1;
}


