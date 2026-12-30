// FUN_0c3497ea @ 0xc3497ea  (thumb)

int FUN_0c3497ea(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)screen_init();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb6d224);
    return -0xc;
  }
  iVar2 = FUN_0c0de598();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb6d254);
    return -0x13;
  }
  iVar3 = FUN_0c0de0e8();
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb6d280);
    iVar2 = -0x13;
LAB_0c34998a:
    FUN_0c130d20(3,0x2cb6d4cc);
    aod_alarm_cb(puVar1);
    return iVar2;
  }
  puVar1[5] = iVar3;
  puVar1[1] = 10000000;
  puVar1[3] = iVar2;
  puVar1[4] = 0x2cb6d2b0;
  *puVar1 = 0x1d;
  puVar1[2] = 0;
  iVar2 = FUN_0c349440();
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d2d0);
    goto LAB_0c34998a;
  }
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  *unaff_r7 = 0;
  unaff_r7[5] = 0;
  iVar3 = async_complete_screen_state_change(0x32,1);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb6d2fc);
    goto LAB_0c34998a;
  }
  iVar2 = FUN_0c31adb0(0x2cb6d31c,iVar3,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d338);
  }
  xcE(iVar3,0x2cb7bfe4);
  func_0x0c4c8980(iVar3,0,0x32);
  iVar2 = FUN_0c31adb0(0x2cb6d374,iVar3,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d38c,iVar2);
  }
  xcE(iVar3,0x2cb7bfe4,unaff_r7 + 3,unaff_r7 + 4);
  aod_alarm_cb(iVar3);
  uVar6 = FUN_0c67ddfc(*unaff_r7);
  FUN_0c67ddfc(unaff_r7[5]);
  FUN_0c67ddfc(unaff_r7[4]);
  FUN_0c67ddfc(unaff_r7[3]);
  FUN_0c67ddfc(unaff_r7[2]);
  FUN_0c67ddfc(unaff_r7[1]);
  FUN_0c130d20(6,0x2cb6d3c8,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  iVar3 = FUN_0c110a98(0x2cb6d42c,0x401);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb6d444,0x2cd0b0ac,0x2cb6d42c);
  }
  else {
    puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      uVar4 = unaff_r7[1];
      uVar5 = unaff_r7[2];
      *puVar1 = *unaff_r7;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      FUN_0c1101a4(iVar3,0xa87,puVar1);
      FUN_0c0f9e48(iVar3);
      aod_alarm_cb(puVar1);
      iVar3 = FUN_0c110a98(0x2cb6d47c,0x401);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb6d444,0x2cd0b0ac,0x2cb6d47c);
        goto LAB_0c3499d6;
      }
      puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
      if (puVar1 != (undefined4 *)0x0) {
        uVar4 = unaff_r7[4];
        uVar5 = unaff_r7[5];
        *puVar1 = unaff_r7[3];
        puVar1[1] = uVar4;
        puVar1[2] = uVar5;
        FUN_0c1101a4(iVar3,0xa87,puVar1);
        FUN_0c0f9e48(iVar3);
        aod_alarm_cb(puVar1);
        goto LAB_0c349970;
      }
    }
    FUN_0c0f9e48(iVar3);
    FUN_0c130d20(3,0x2cb6d460,0x2cd0b0ac);
  }
LAB_0c3499d6:
  FUN_0c130d20(3,0x2cb6d494);
LAB_0c349970:
  FUN_0c130d20(6,0x2cb6d4b8);
  return iVar2;
}


