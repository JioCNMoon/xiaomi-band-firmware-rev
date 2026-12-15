// FUN_0c5428cc @ 0xc5428cc  (thumb)

undefined4 FUN_0c5428cc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((param_2 != 0) && (*(int *)(param_1 + 8) != 0)) {
    uVar2 = 0;
    do {
      iVar1 = func_0x0c597140(*(undefined4 *)(param_1 + 0xc + uVar2 * 8),param_2);
      if (iVar1 == 0) {
        return *(undefined4 *)(param_1 + uVar2 * 8 + 0x10);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 8));
  }
  return 0;
}


