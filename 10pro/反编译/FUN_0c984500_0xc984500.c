// FUN_0c984500 @ 0xc984500  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c984500(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _FUN_0c98455c;
  if ((((*(char *)(_FUN_0c98455c + 4) != '\0') && (param_1 == 2)) &&
      (iVar2 = FUN_0c981288(), iVar2 != 2)) &&
     ((*(char *)(iVar1 + 4) != '\0' && (*(char *)(iVar1 + 5) == '\0')))) {
    *(undefined2 *)(iVar1 + 5) = 1;
    FUN_0c981584(0x13,(undefined2 *)(iVar1 + 5));
    if (*(char *)(iVar1 + 5) == '\0') {
      FUN_0c130d20(6,0x2ccaa6d0,_FUN_0c984568,0x2cdb9a70,0x2cb34c5c);
    }
    else {
      FUN_0c130d20(6,0x2ccaa6ac,_FUN_0c984568,0x2cdb9a70,0x2cb34c5c);
    }
  }
  return;
}


