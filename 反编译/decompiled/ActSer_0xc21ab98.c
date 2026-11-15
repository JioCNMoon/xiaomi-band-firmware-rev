/* ActSer @ 0xc21ab98 */

undefined4 ActSer(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  
  if (param_4 < unaff_r5) {
    return 1;
  }
  if (unaff_r5 < param_4) {
    return 0xffffffff;
  }
  if (0 < unaff_r5) {
    iVar4 = (unaff_r5 + 0x3fffffff) * 4 + 4;
    iVar3 = 0;
    puVar1 = (uint *)(*(int *)(param_1 + 0xc) + iVar4);
    puVar2 = (uint *)(*(int *)(param_2 + 0xc) + iVar4);
    do {
      puVar1 = puVar1 + -1;
      puVar2 = puVar2 + -1;
      iVar3 = iVar3 + 1;
      if (*puVar2 < *puVar1) {
        return 1;
      }
      if (*puVar1 < *puVar2) {
        return 0xffffffff;
      }
    } while (unaff_r5 != iVar3);
  }
  return 0;
}

