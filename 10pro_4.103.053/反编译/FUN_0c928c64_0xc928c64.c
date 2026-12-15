// FUN_0c928c64 @ 0xc928c64  (thumb)

void FUN_0c928c64(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = (int)*(char *)(param_3 + 1);
  if (0 < iVar3) {
    cVar2 = '\0';
    iVar1 = 0;
    do {
      param_2[iVar1 + 1] = *(char *)(param_1 + iVar1);
      iVar3 = (int)*(char *)(param_3 + 1);
      cVar2 = cVar2 + '\x01';
      iVar1 = (int)cVar2;
    } while (iVar1 < iVar3);
  }
  *param_2 = (*(byte *)(param_1 + iVar3) & 1) + 2;
  return;
}


