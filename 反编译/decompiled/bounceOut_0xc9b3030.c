/* bounceOut @ 0xc9b3030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bounceOut(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  
  iVar1 = _DAT_0c9b3048;
  param_1[2] = unaff_r4;
  iVar2 = *(int *)(iVar1 + 0x54c);
  *param_1 = iVar2;
  param_1[1] = iVar1 + 0x54c;
  *(int **)(iVar2 + 4) = param_1;
  *(int **)(iVar1 + 0x54c) = param_1;
  return;
}

