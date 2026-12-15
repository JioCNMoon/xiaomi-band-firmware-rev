// FUN_0ca74c28 @ 0xca74c28  (thumb)

int FUN_0ca74c28(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = ((iVar1 + 2) * 2 & 8U) + iVar1;
  iVar2 = (2 - iVar2 * iVar1) * iVar2;
  iVar2 = (2 - iVar2 * iVar1) * iVar2;
  return iVar2 * (iVar2 * iVar1 + -2);
}


