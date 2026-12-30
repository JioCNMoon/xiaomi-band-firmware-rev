// FUN_0c34980c @ 0xc34980c  (thumb)

int FUN_0c34980c(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  char in_ZR;
  undefined8 uVar6;
  
  if (in_ZR != '\0') {
    FUN_0c130d20(3,0x2cb6d280);
    iVar1 = -0x13;
LAB_0c34998a:
    FUN_0c130d20(3,0x2cb6d4cc);
    aod_alarm_cb();
    return iVar1;
  }
  unaff_r4[5] = in_r3;
  unaff_r4[1] = 10000000;
  unaff_r4[3] = unaff_r5;
  unaff_r4[4] = 0x2cb6d2b0;
  *unaff_r4 = 0x1d;
  unaff_r4[2] = 0;
  iVar1 = FUN_0c349440();
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb6d2d0);
    goto LAB_0c34998a;
  }
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  *unaff_r7 = 0;
  unaff_r7[5] = 0;
  iVar2 = async_complete_screen_state_change(0x32,1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb6d2fc);
    goto LAB_0c34998a;
  }
  iVar1 = FUN_0c31adb0(0x2cb6d31c,iVar2,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb6d338);
  }
  xcE(iVar2,0x2cb7bfe4);
  func_0x0c4c8980(iVar2,0,0x32);
  iVar1 = FUN_0c31adb0(0x2cb6d374,iVar2,0);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb6d38c,iVar1);
  }
  xcE(iVar2,0x2cb7bfe4,unaff_r7 + 3,unaff_r7 + 4);
  aod_alarm_cb(iVar2);
  uVar6 = FUN_0c67ddfc(*unaff_r7);
  FUN_0c67ddfc(unaff_r7[5]);
  FUN_0c67ddfc(unaff_r7[4]);
  FUN_0c67ddfc(unaff_r7[3]);
  FUN_0c67ddfc(unaff_r7[2]);
  FUN_0c67ddfc(unaff_r7[1]);
  FUN_0c130d20(6,0x2cb6d3c8,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  iVar2 = FUN_0c110a98(0x2cb6d42c,0x401);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d444,0x2cd0b0ac,0x2cb6d42c);
  }
  else {
    puVar3 = (undefined4 *)report_screen_on_count_power_event(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = unaff_r7[1];
      uVar5 = unaff_r7[2];
      *puVar3 = *unaff_r7;
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      FUN_0c1101a4(iVar2,0xa87,puVar3);
      FUN_0c0f9e48(iVar2);
      aod_alarm_cb(puVar3);
      iVar2 = FUN_0c110a98(0x2cb6d47c,0x401);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cb6d444,0x2cd0b0ac,0x2cb6d47c);
        goto LAB_0c3499d6;
      }
      puVar3 = (undefined4 *)report_screen_on_count_power_event(0xc);
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = unaff_r7[4];
        uVar5 = unaff_r7[5];
        *puVar3 = unaff_r7[3];
        puVar3[1] = uVar4;
        puVar3[2] = uVar5;
        FUN_0c1101a4(iVar2,0xa87,puVar3);
        FUN_0c0f9e48(iVar2);
        aod_alarm_cb(puVar3);
        goto LAB_0c349970;
      }
    }
    FUN_0c0f9e48(iVar2);
    FUN_0c130d20(3,0x2cb6d460,0x2cd0b0ac);
  }
LAB_0c3499d6:
  FUN_0c130d20(3,0x2cb6d494);
LAB_0c349970:
  FUN_0c130d20(6,0x2cb6d4b8);
  return iVar1;
}


