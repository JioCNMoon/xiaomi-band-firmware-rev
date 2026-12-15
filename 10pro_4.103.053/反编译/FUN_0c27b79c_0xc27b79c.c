// FUN_0c27b79c @ 0xc27b79c  (thumb)

void FUN_0c27b79c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar2 = *(uint *)(param_1 + 0x2c);
  iVar1 = *(int *)(param_1 + 0x30);
  if (-1 < (int)uVar2) {
    uVar3 = *(uint *)(param_1 + 0xe8);
    if (uVar3 != 0) {
      uVar3 = uVar3 - 1;
    }
    if (uVar3 < uVar2) {
      puVar4 = (undefined4 *)(iVar1 + (uVar3 + 0x3fffffff) * 4);
      do {
        puVar4 = puVar4 + 1;
        FUN_0ca57f88(*puVar4);
      } while (puVar4 != (undefined4 *)(iVar1 + -4 + uVar2 * 4));
      iVar1 = *(int *)(param_1 + 0x30);
    }
  }
  FUN_0ca57f88(iVar1);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


