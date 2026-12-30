// FUN_0c221d6c @ 0xc221d6c  (thumb)

undefined2 FUN_0c221d6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (iRam200cb4c0 != 0) {
    if ((param_1 == 0) || (iRam200cb4c0 != *(int *)(param_1 + 4))) {
      FUN_0c06b0e8(4,0x2c69c97f,0x2c69c996,0x2c69e78b,param_4);
    }
    else {
      for (uVar1 = 0; uVar1 < (*(byte *)(*(int *)(param_1 + 8) + 0x1a) & 0x3f); uVar1 = uVar1 + 1) {
        iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xc);
        if (*(undefined **)(iVar2 + uVar1 * 0xc) == &UNK_0c2a1dd5) {
          return *(undefined2 *)(iVar2 + uVar1 * 0xc + 4);
        }
      }
    }
  }
  return 0;
}


