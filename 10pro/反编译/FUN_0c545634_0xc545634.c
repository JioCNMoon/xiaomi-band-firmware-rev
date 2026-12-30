// FUN_0c545634 @ 0xc545634  (thumb)

void FUN_0c545634(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_30;
  
  uStack_30 = FUN_0c131664(0);
  iVar1 = FUN_0c134990(&uStack_30);
  if (iRam20119f04 == 0) {
    FUN_0c130d20(3,0x2cbcf740,0x2cbd229c,0x2cd35410);
    return;
  }
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(iRam20119f04 + 8);
  if (((*(int *)(iVar1 + 0x14) == *(int *)(iRam20119f04 + 0x14)) &&
      (*(int *)(iVar1 + 0x10) == *(int *)(iRam20119f04 + 0x10))) &&
     (*(int *)(iVar1 + 0xc) == *(int *)(iRam20119f04 + 0xc))) {
    iVar5 = *(int *)(iVar1 + 4);
    iVar1 = *(int *)(iRam20119f04 + 4);
    if (iVar4 == iVar2) {
      if (iVar5 == iVar1) {
        uVar3 = FUN_0c125c38(0x2cbcf7f4);
        FUN_0c12a8bc(param_1,param_2,0x2cb417c4,uVar3);
        return;
      }
      iVar1 = iVar5 - iVar1;
    }
    else {
      iVar1 = (iVar5 + iVar4 * 0x3c + iVar2 * -0x3c) - iVar1;
    }
  }
  else {
    if (1 < (iVar4 + 0x18) - iVar2) goto LAB_0c54567a;
    iVar1 = (*(int *)(iVar1 + 4) + 0x3c) - *(int *)(iRam20119f04 + 4);
  }
  if (iVar1 < 1) {
    return;
  }
  if (iVar1 < 0x3c) {
    if (param_3 == 0) {
      uVar3 = FUN_0c125c54(0x2cbce0fc,0x2cbce0e4,iVar1);
    }
    else {
      uVar3 = FUN_0c125c54(0x2cbcf824,0x2cbcf808,iVar1);
    }
    FUN_0c12a8bc(param_1,param_2,uVar3,iVar1);
    return;
  }
LAB_0c54567a:
  if (param_3 == 0) {
    uVar3 = FUN_0c125c38(0x2cbe5ea4);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cbcf83c);
  }
  FUN_0c12a8bc(param_1,param_2,uVar3,*(undefined4 *)(iRam20119f04 + 8),*(undefined4 *)(iRam20119f04 + 4));
  return;
}


