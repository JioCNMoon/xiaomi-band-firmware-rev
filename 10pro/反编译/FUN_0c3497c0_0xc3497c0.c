// FUN_0c3497c0 @ 0xc3497c0  (thumb)

/* WARNING: Instruction at (ram,0x0c34988c) overlaps instruction at (ram,0x0c34988a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c3497c0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  char in_ZR;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 != 0xb6) {
    FUN_0c130d20();
    iVar2 = -0x13;
LAB_0c349720:
    aod_alarm_cb(unaff_r4);
    return iVar2;
  }
  unaff_r4 = *param_1;
  iStack_20 = param_1[1];
  iStack_1c = param_1[2];
  iStack_18 = param_1[3];
  if (unaff_r4 != 0xb6) {
    FUN_0c130d20();
    iVar2 = -9;
    goto LAB_0c349720;
  }
  iStack_24 = unaff_r4;
  FUN_0c130d20(6,0x2cb6d204);
  puVar1 = (undefined4 *)screen_init(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb6d224);
    return -0xc;
  }
  iVar2 = FUN_0c0de598(param_2);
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
  iVar2 = FUN_0c349440(param_1 + 4,puVar1);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d2d0);
    goto LAB_0c34998a;
  }
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_40 = 0;
  auStack_2c[0] = 0;
  iVar3 = async_complete_screen_state_change(0x32,1);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb6d2fc);
    goto LAB_0c34998a;
  }
  iVar2 = FUN_0c31adb0(0x2cb6d31c,iVar3,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d338);
  }
  xcE(iVar3,0x2cb7bfe4,&uStack_40,&uStack_3c,&uStack_38);
  func_0x0c4c8980(iVar3,0,0x32);
  iVar2 = FUN_0c31adb0(0x2cb6d374,iVar3,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d38c,iVar2);
  }
  xcE(iVar3,0x2cb7bfe4,&uStack_34,&uStack_30,auStack_2c);
  aod_alarm_cb(iVar3);
  uVar4 = FUN_0c67ddfc(uStack_40);
  uVar5 = FUN_0c67ddfc(auStack_2c[0]);
  uVar6 = FUN_0c67ddfc(uStack_30);
  uVar7 = FUN_0c67ddfc(uStack_34);
  uVar8 = FUN_0c67ddfc(uStack_38);
  uVar9 = FUN_0c67ddfc(uStack_3c);
  FUN_0c130d20(6,0x2cb6d3c8,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar9,uVar8,uVar7,uVar6,uVar5
              );
  iVar3 = FUN_0c110a98(0x2cb6d42c,0x401);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb6d444,0x2cd0b0ac,0x2cb6d42c,uVar9,uVar8,uVar7);
  }
  else {
    puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uStack_40;
      puVar1[1] = uStack_3c;
      puVar1[2] = uStack_38;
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
        *puVar1 = uStack_34;
        puVar1[1] = uStack_30;
        puVar1[2] = auStack_2c[0];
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


