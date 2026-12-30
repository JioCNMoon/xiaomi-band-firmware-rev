// CUSTOM_FIRST @ 0xc3f571c  (thumb)

void CUSTOM_FIRST(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined1 *)(unaff_r5 + param_2) = unaff_r4;
  *(undefined1 *)(unaff_r7 + param_2) = unaff_r4;
  *(undefined4 *)(unaff_r8 + 0x10) = unaff_r6;
  *(undefined1 *)(unaff_r8 + 0x14) = 2;
  iVar1 = report_screen_on_count_power_event(0x880);
  if (iVar1 == 0) {
    FUN_0c5ed170(1,0x2cb854b4,0x2cd18bb4);
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r5 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    iVar3 = FUN_0c13098c(uVar2,0x2cc2b850,unaff_r7 + 0x30);
    if (iVar3 != 0) {
      FUN_0c130ab8(iVar1,0x2cb431cc,0x40);
      FUN_0c12a8bc(iVar1 + 0x40,0x400,0x2cb854d4,iVar3,*(undefined4 *)(unaff_r5 + 0x10),
         *(undefined4 *)(unaff_r5 + 0x14));
      FUN_0c130ab8(iVar1 + 0x440,0x2cb854f4,0x40);
      FUN_0c130ab8(iVar1 + 0x480,*(undefined4 *)(unaff_r5 + 0x1c),0x400);
      goto LAB_0c3f5794;
    }
    FUN_0c5ed170(1,0x2cb854b4,0x2cd18bb4);
    aod_alarm_cb(iVar1);
  }
  iVar1 = 0;
LAB_0c3f5794:
  *(int *)(unaff_r8 + 0x18) = iVar1;
  return;
}


