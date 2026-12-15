// FUN_0c5f7af8 @ 0xc5f7af8  (thumb)

void FUN_0c5f7af8(int param_1)

{
  int iVar1;
  int iVar2;
  
  func_0x0c5974f0(*(undefined4 *)(param_1 + 0x38));
  iVar1 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x38));
  iVar1 = iVar1 + *(int *)(param_1 + 0x50) * 2;
  if ((*(byte *)(param_1 + 0x65) - 1 < 2) && (*(int *)(param_1 + 0x34) != 0)) {
    func_0x0c5974f0();
    iVar2 = func_0x0c596fa0(*(undefined4 *)(param_1 + 0x34));
    iVar1 = iVar1 + iVar2 + 2;
  }
  (*(code *)0x1c02adad)(param_1,iVar1);
  return;
}


