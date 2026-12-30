// FUN_0c9851d8 @ 0xc9851d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c9851d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte bStack_12;
  char cStack_11;
  
  iVar1 = _FUN_0c985234;
  if ((*(char *)(_FUN_0c985234 + 5) != '\0') && (iVar2 = FUN_0c9b2f3c(), iVar2 == 2)) {
    FUN_0c9850b4(param_1,&bStack_12,&cStack_11);
    if ((bStack_12 == 0) &&
       (((cStack_11 != '\0' && (*(char *)(iVar1 + 5) != '\0')) && (*(char *)(iVar1 + 6) == '\0'))))
    {
      FUN_0c981584(0x11,0,0);
      FUN_0c130d20(6,0x2ccaa880,0x2ccaa634,0x2cdb9a4c,0x2cb2f858);
    }
    return bStack_12 ^ 1;
  }
  return 0;
}


