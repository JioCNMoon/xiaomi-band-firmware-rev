// FUN_0c6ca42c @ 0xc6ca42c  (thumb)

void FUN_0c6ca42c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if ((((iVar3 == 0) || (*(char *)(iVar3 + 0x35) == '\0')) || (*(int *)(iVar3 + 4) == 0)) ||
     ((*(int *)(iVar3 + 0x10) == 0 || (*(int *)(iVar3 + 0x14) == 0)))) {
    return;
  }
  if ((*(int *)(iVar3 + 0xc) != 0) && (*(int *)(iVar3 + 8) != 0)) {
    iVar1 = FUN_0c6cee00();
    func_0x0c5963f0(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8));
    if (iVar1 != 0) {
      func_0x0c5963f0(iVar1,*(undefined4 *)(iVar3 + 8));
    }
  }
  func_0x0c5972e8(*(undefined4 *)(iVar3 + 4));
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x0c5972e8();
  }
  if (*(int *)(iVar3 + 0x38) != 0) {
    func_0x0c5972e8();
  }
  *(undefined4 *)(iVar3 + 0xc) = 0;
  iVar1 = func_0x0c595db0(**(undefined4 **)(iVar3 + 0x14));
  if (iVar1 != 0) {
    func_0x0c596428(**(undefined4 **)(iVar3 + 0x10));
    uVar2 = FUN_0c6ca1f8(*(undefined4 *)(iVar3 + 4),iVar1);
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc6d308,0x2cc6cf4c,0x2cdd1f78);
  return;
}


