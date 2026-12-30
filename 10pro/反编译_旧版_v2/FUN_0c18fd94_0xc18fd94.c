// FUN_0c18fd94 @ 0xc18fd94  (FUN_0c3a2658)

void FUN_0c18fd94(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x60) != 1) {
    func_0x0c1846e4(param_1 + 0x10);
    func_0x0c1846e4(param_1 + 0x1c);
    func_0x0c1846e4(param_1 + 0x28);
    func_0x0c1846e4(param_1 + 0x34);
    func_0x0c1846e4(param_1 + 0x40);
  }
  iVar1 = *(int *)(param_1 + 0x74);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x78);
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        while (iVar3 = iVar1 + uVar4 * 0x24, iVar3 == 0) {
          uVar4 = uVar4 + 1;
          if (uVar2 <= uVar4) goto LAB_0c18fdd4;
        }
        func_0x0c1846e4(iVar3);
        func_0x0c1846e4(iVar3 + 0xc);
        func_0x0c1846e4(iVar3 + 0x18);
        uVar2 = *(uint *)(param_1 + 0x78);
        uVar4 = uVar4 + 1;
        iVar1 = *(int *)(param_1 + 0x74);
      } while (uVar4 < uVar2);
    }
LAB_0c18fdd4:
    ssh();
  }
  func_0x0c1996f0(param_1,0x7c);
  return;
}


