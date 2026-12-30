// FUN_0c851c38 @ 0xc851c38  (thumb)

int FUN_0c851c38(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 auStack_158 [2];
  undefined1 auStack_150 [300];
  
  iVar4 = 0;
  uVar5 = 0;
  iVar1 = FUN_0c222e48(0,auStack_150,param_2,1,0,0);
  FUN_0c221d24(auStack_150);
  iVar3 = iVar1;
  if (-1 < iVar1) {
    uVar2 = report_screen_on_count_power_event(0x10000);
    FUN_0c21e1a4(auStack_158,uVar2,0x10000);
    do {
      iVar3 = FUN_0c222f0c(0,auStack_150,iVar1,auStack_158,1,uVar5,iVar4,0,0);
      FUN_0c221d24(auStack_150);
      iVar4 = iVar4 + iVar3;
      if (iVar3 < 1) break;
      iVar3 = FUN_0c8520ac(param_1,auStack_158[0],iVar3);
    } while (iVar3 == 0);
    FUN_0c222ba8(0,auStack_150,iVar1);
    aod_alarm_cb(uVar2);
  }
  return iVar3;
}


