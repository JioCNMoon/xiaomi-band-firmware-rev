// FUN_0c9fe636 @ 0xc9fe636  (thumb)

void FUN_0c9fe636(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_24;
  
  iVar3 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x2c);
  iVar4 = *(int *)(param_1 + 0x30);
  iVar5 = *(int *)(param_1 + 0x34);
  iStack_24 = 0;
  if (iVar3 == 0) goto LAB_0c9fe664;
  if (((iVar2 == 0) || (iVar4 == 0)) || (iVar5 == 0)) {
LAB_0c9fe65c:
    aod_alarm_cb(iVar3);
  }
  else {
    iVar1 = FUN_0c9fe3bc(iVar3);
    if (iVar1 == 0) {
LAB_0c9fe6c8:
      if (iStack_24 == 0) goto LAB_0c9fe6b4;
      FUN_0c2dbf18();
      iVar3 = *(int *)(param_1 + 0x28);
    }
    else {
      iVar1 = FUN_0c9fe55c(iVar3);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2ccbd568,0x2cc101d8,0x2cdc3fd0);
        goto LAB_0c9fe6c8;
      }
      FUN_0c129b1c();
      iVar3 = FUN_0c2db604(&iStack_24,iVar3,6);
      if (iVar3 == 0) {
        FUN_0c2dbfbc(iStack_24,iVar2,0xffffffff,iVar4,iVar5,0);
      }
      if (iStack_24 != 0) {
        FUN_0c2dbf18();
      }
      FUN_0c144f08(iVar1);
LAB_0c9fe6b4:
      iVar3 = *(int *)(param_1 + 0x28);
    }
    if (iVar3 != 0) goto LAB_0c9fe65c;
  }
  iVar2 = *(int *)(param_1 + 0x2c);
LAB_0c9fe664:
  if (iVar2 != 0) {
    aod_alarm_cb(iVar2);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


