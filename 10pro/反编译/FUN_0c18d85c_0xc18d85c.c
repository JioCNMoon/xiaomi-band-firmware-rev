// FUN_0c18d85c @ 0xc18d85c  (thumb)

int FUN_0c18d85c(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  
  param_1[2] = 1;
  *param_1 = 0;
  param_1[1] = (char)param_2;
  ENODATA(param_1 + 4);
  FUN_0c1846cc(param_1 + 0x80);
  ESOCKTNOSUPPORT(param_1 + 0x8c);
  ESOCKTNOSUPPORT(param_1 + 0xb0);
  FUN_0c1846cc(param_1 + 0xd4);
  iVar1 = FUN_0c191e54(param_1 + 4,param_2);
  if (iVar1 != 0) {
    iVar1 = -0x4e80;
  }
  return iVar1;
}


