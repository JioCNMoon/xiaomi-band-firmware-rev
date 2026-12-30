// FUN_0c0ae5bc @ 0xc0ae5bc  (thumb)

int FUN_0c0ae5bc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 3;
  iVar2 = *param_1;
  iVar1 = ((iVar2 + 2) * 2 & 8U) + iVar2;
  do {
    iVar3 = iVar3 + -1;
    iVar1 = (2 - iVar1 * iVar2) * iVar1;
  } while (iVar3 != 0);
  return -iVar1;
}


