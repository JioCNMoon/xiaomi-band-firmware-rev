//  @ 0xc4da1bc  (thumb)

undefined4 FUN_0c4da1bc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  uVar1 = FUN_0c4ca1c8(0x2c7b9124);
  if (3 < uVar1) {
    func_0x0c0ec318(0x2c7b9548);
  }
  iVar3 = *(int *)(param_1 + 800);
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    iVar4 = *(int *)(iVar2 + 4);
    if (iVar3 != iVar2) {
      do {
        func_0x0c0e0aa0();
        iVar2 = *(int *)(param_1 + 800);
        bVar5 = iVar4 != iVar2;
        iVar4 = *(int *)(iVar4 + 4);
      } while (bVar5);
    }
    func_0x0c0e0aa0(iVar2);
    *(undefined4 *)(param_1 + 800) = 0;
  }
  func_0x0c4da2a0(param_1);
  return 0;
}


