// FUN_0c53f500 @ 0xc53f500  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0c53f500(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(6,0x2cbcda88,_FUN_0c53f530,0x2cd2fabc);
    return '\0';
  }
  iVar2 = *(int *)(param_1 + 0x30);
  cVar1 = '\0';
  if (iVar2 != 0) {
    do {
      iVar2 = *(int *)(iVar2 + 0x30);
      cVar1 = cVar1 + '\x01';
    } while (iVar2 != 0);
    return cVar1;
  }
  return '\0';
}


