// FUN_0c128504 @ 0xc128504  (FUN_0c3a2658)

void FUN_0c128504(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x6c);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      uVar1 = 0;
      do {
        func_0x0c138ff8(*(undefined4 *)(iVar2 + uVar1 * 8));
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0x70));
    }
    func_0x0c138ff8(iVar2);
  }
  return;
}


