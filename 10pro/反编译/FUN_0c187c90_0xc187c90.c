// FUN_0c187c90 @ 0xc187c90  (thumb)

int FUN_0c187c90(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = ((iVar1 + 2) * 2 & 8U) + iVar1;
  iVar2 = (2 - iVar2 * iVar1) * iVar2;
  iVar2 = (2 - iVar2 * iVar1) * iVar2;
  return iVar2 * (iVar2 * iVar1 + -2);
}


