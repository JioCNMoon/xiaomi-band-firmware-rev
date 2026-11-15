/* alipay @ 0xc21ab94 */

undefined4 alipay(int param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  
  if (*param_2 < unaff_r5) {
    return 1;
  }
  if (unaff_r5 < *param_2) {
    return 0xffffffff;
  }
  if (0 < unaff_r5) {
    iVar4 = (unaff_r5 + 0x3fffffff) * 4 + 4;
    iVar3 = 0;
    puVar1 = (uint *)(*(int *)(param_1 + 0xc) + iVar4);
    puVar2 = (uint *)(param_2[3] + iVar4);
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

