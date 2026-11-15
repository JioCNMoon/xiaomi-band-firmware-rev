// sport_notify_handler @ 0xc161bf0  (thumb)

undefined4
sport_notify_handler
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c14ea5a(param_1,param_3,param_3,param_4,param_4);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 != 0) {
    for (iVar3 = 0; iVar3 < *(int *)(param_2 + 0x20); iVar3 = iVar3 + 1) {
      iVar4 = iVar3 * 0x14 + *(int *)(param_2 + 0x1c);
      if (iVar1 == *(int *)(iVar4 + 0x10)) goto LAB_0c161c16;
    }
    iVar4 = 0;
LAB_0c161c16:
    FUN_0c14ae90(param_1,iVar1);
    uVar2 = extraout_r1;
    if (iVar4 != 0) {
      FUN_0c14c0ec(param_1,*(undefined4 *)(*(int *)(iVar4 + 4) + 0x18),param_5,param_6);
      return 0;
    }
  }
  FUN_0c14c0d0(param_1,uVar2,param_5,param_6);
  return 0xffffffff;
}


