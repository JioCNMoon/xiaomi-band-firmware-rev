// FUN_0c3aa164 @ 0xc3aa164  (thumb)

int FUN_0c3aa164(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_stack_00000030;
  
  iVar2 = FUN_0c110a98();
  func_0x0c4c8980(&stack0x00000010,0,0x68);
  if (iVar2 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar6 = *puVar5;
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar5);
    FUN_0c130d20(3,0x2cb793a0,0x2cb78308,uVar6);
    return 0;
  }
  iVar3 = FUN_0c10ff2c(iVar2,&stack0x00000010);
  iVar1 = in_stack_00000030;
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb793cc,0x2cb78308);
  }
  else {
    iVar3 = report_screen_on_count_power_event(in_stack_00000030 + 1);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb793e0,0x2cb78308);
    }
    else {
      *(undefined1 *)(iVar3 + iVar1) = 0;
      iVar4 = FUN_0c11129c(iVar2,iVar3,iVar1);
      if (iVar1 == iVar4) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar1;
        }
        goto LAB_0c3aa1b4;
      }
      FUN_0c130d20(3,0x2cb793fc,0x2cb78308,iVar4);
      aod_alarm_cb(iVar3);
    }
  }
  iVar3 = 0;
LAB_0c3aa1b4:
  FUN_0c0f9e48(iVar2);
  return iVar3;
}


