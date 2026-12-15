// FUN_0c87fd80 @ 0xc87fd80  (thumb)

void FUN_0c87fd80(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c5975d8(param_2);
  if (iVar1 != 0) {
    iVar4 = iVar1 + 2;
    func_0x0c596b38(*(undefined4 *)(param_1 + 0x38));
    uVar2 = func_0x0c596660(iVar4);
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    FUN_0ca4ecfc(uVar2,param_2,iVar4);
    if (*(char *)(param_2 + iVar1 + -1) != '/') {
      FUN_0ca4ec80(*(undefined4 *)(param_1 + 0x38),0x2cbef188,iVar4);
    }
    if (*(int *)(param_1 + 0x7c) == 0) {
      uVar3 = (undefined2)(iVar1 << 1);
    }
    else {
      uVar3 = (undefined2)(iVar1 << 1);
      if ((int)((uint)*(ushort *)(param_1 + 0x80) + iVar1 * -2) < 0 ==
          SBORROW4((uint)*(ushort *)(param_1 + 0x80),iVar1 * 2)) {
        return;
      }
    }
    *(undefined2 *)(param_1 + 0x80) = uVar3;
    uVar2 = func_0x0c597430();
    *(undefined4 *)(param_1 + 0x7c) = uVar2;
    return;
  }
  return;
}


