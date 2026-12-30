// FUN_0c3497dc @ 0xc3497dc  (thumb)

int FUN_0c3497dc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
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
  iVar2 = FUN_0c349440();
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d2d0);
    goto LAB_0c34998a;
  }
  in_stack_0000002c = 0;
  in_stack_00000030 = 0;
  in_stack_00000034 = 0;
  in_stack_00000038 = 0;
  in_stack_00000028 = 0;
  in_stack_0000003c = 0;
  iVar3 = async_complete_screen_state_change(0x32,1);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb6d2fc);
    goto LAB_0c34998a;
  }
  iVar2 = FUN_0c31adb0(0x2cb6d31c,iVar3,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d338);
  }
  xcE(iVar3,0x2cb7bfe4,&stack0x00000028,&stack0x0000002c);
  func_0x0c4c8980(iVar3,0,0x32);
  iVar2 = FUN_0c31adb0(0x2cb6d374,iVar3,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb6d38c,iVar2);
  }
  xcE(iVar3,0x2cb7bfe4,&stack0x00000034,&stack0x00000038);
  aod_alarm_cb(iVar3);
  uVar4 = FUN_0c67ddfc(in_stack_00000028);
  FUN_0c67ddfc(in_stack_0000003c);
  FUN_0c67ddfc(in_stack_00000038);
  FUN_0c67ddfc(in_stack_00000034);
  FUN_0c67ddfc(in_stack_00000030);
  FUN_0c67ddfc(in_stack_0000002c);
  FUN_0c130d20(6,0x2cb6d3c8,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  iVar3 = FUN_0c110a98(0x2cb6d42c,0x401);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb6d444,0x2cd0b0ac,0x2cb6d42c);
  }
  else {
    puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_stack_00000028;
      puVar1[1] = in_stack_0000002c;
      puVar1[2] = in_stack_00000030;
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
        *puVar1 = in_stack_00000034;
        puVar1[1] = in_stack_00000038;
        puVar1[2] = in_stack_0000003c;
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


