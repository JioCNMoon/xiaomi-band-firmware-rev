// FUN_0c2dc4b8 @ 0xc2dc4b8  (thumb)

undefined4 FUN_0c2dc4b8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    puVar2 = (undefined4 *)(param_1 + 0x14U);
    while (puVar1 = puVar2, puVar1 < (undefined4 *)(param_1 + 0x14U) + iVar4) {
      iVar3 = func_0x0c597140(*(undefined4 *)(*(int *)*puVar1 + 8),param_2);
      puVar2 = puVar1 + 1;
      if (iVar3 == 0) {
        return *puVar1;
      }
    }
  }
  return 0;
}


