// FUN_0c367924 @ 0xc367924  (FUN_0c3a2658)

void FUN_0c367924(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_20;
  uint uStack_1f;
  
  iVar1 = func_0x0c12adcc(*(undefined4 *)(param_1 + 4),0x2cb2cb7c);
  if (iVar1 != 0) {
    uStack_1f = *(undefined4 *)(param_1 + 8);
    uStack_20 = 1;
    iVar2 = func_0x0c12b54c(&uStack_20,1,5,iVar1);
    if (iVar2 != 5) {
      func_0x0c130d20(4,0x2cb7167c,0x2cb71484,1);
    }
    uStack_1f = (uint)*(byte *)(param_1 + 0xc);
    uStack_20 = 2;
    iVar2 = func_0x0c12b54c(&uStack_20,1,5,iVar1);
    if (iVar2 != 5) {
      func_0x0c130d20(4,0x2cb7167c,0x2cb71484,2);
    }
    uStack_1f = (uint)*(byte *)(param_1 + 0xd);
    uStack_20 = 3;
    iVar2 = func_0x0c12b54c(&uStack_20,1,5,iVar1);
    if (iVar2 != 5) {
      func_0x0c130d20(4,0x2cb7167c,0x2cb71484,3);
    }
    func_0x0c12aea0(iVar1);
    func_0x0c130d20(7,0x2cb71690,0x2cb71484,*(undefined4 *)(param_1 + 4));
    return;
  }
  func_0x0c130d20(4,0x2cb71664,0x2cb71484,*(undefined4 *)(param_1 + 4));
  return;
}


