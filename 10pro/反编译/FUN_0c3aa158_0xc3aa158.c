// FUN_0c3aa158 @ 0xc3aa158  (thumb)

int FUN_0c3aa158(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_80 [32];
  int iStack_60;
  
  iVar1 = FUN_0c110a98(param_2,0x401);
  func_0x0c4c8980(auStack_80,0,0x68);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar6 = *puVar4;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar4);
    FUN_0c130d20(3,0x2cb793a0,0x2cb78308,uVar6,uVar5,param_2,iVar1);
    return 0;
  }
  iVar2 = FUN_0c10ff2c(iVar1,auStack_80);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb793cc,0x2cb78308);
  }
  else {
    iVar2 = report_screen_on_count_power_event(iStack_60 + 1);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb793e0,0x2cb78308);
    }
    else {
      *(undefined1 *)(iVar2 + iStack_60) = 0;
      iVar3 = FUN_0c11129c(iVar1,iVar2,iStack_60);
      if (iStack_60 == iVar3) {
        if (param_3 != (int *)0x0) {
          *param_3 = iStack_60;
        }
        goto LAB_0c3aa1b4;
      }
      FUN_0c130d20(3,0x2cb793fc,0x2cb78308,iVar3,iStack_60);
      aod_alarm_cb(iVar2);
    }
  }
  iVar2 = 0;
LAB_0c3aa1b4:
  FUN_0c0f9e48(iVar1);
  return iVar2;
}


