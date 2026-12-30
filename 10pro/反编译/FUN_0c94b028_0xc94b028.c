// FUN_0c94b028 @ 0xc94b028  (thumb)

void FUN_0c94b028(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar1 = func_0x0ca01068(param_2);
  if (iVar1 == 0x1e) {
    uVar6 = *(undefined4 *)(param_1 + 0x270);
    iVar2 = func_0x0ca006f0(uVar6);
    iVar3 = func_0x0ca00668(uVar6);
    iVar4 = func_0x0ca00f40(uVar6);
    iVar1 = *(int *)(param_1 + 0x264);
    if (iVar2 < 0) {
      iVar2 = (iVar2 - iVar1) + 1;
    }
    else {
      iVar2 = iVar2 + iVar1 + -1;
    }
    iVar1 = iVar1 * (iVar2 / iVar1);
    if (iVar4 <= iVar1) {
      iVar1 = iVar4;
    }
    if (iVar1 < iVar3) {
      iVar1 = iVar3;
    }
    iVar2 = *(int *)(param_1 + 0x268);
    if (iVar1 == iVar2) {
      func_0x0ca010a8(uVar6,iVar1,0,iVar2,param_4);
    }
    else {
      *(int *)(param_1 + 0x268) = iVar1;
      func_0x0ca010a8(uVar6,iVar1,0,iVar2,param_4);
      FUN_0c946524(param_1,1);
    }
  }
  else if (iVar1 == 0x16) {
    piVar5 = (int *)func_0x0ca00b80(param_2);
    iVar1 = *piVar5;
    if (*piVar5 < *(int *)(param_1 + 0x274)) {
      iVar1 = *(int *)(param_1 + 0x274);
    }
    *piVar5 = iVar1;
    return;
  }
  FUN_0c8c7964(param_1,param_2);
  return;
}


