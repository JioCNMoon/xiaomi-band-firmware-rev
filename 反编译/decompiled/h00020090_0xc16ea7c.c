/* h00020090 @ 0xc16ea7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 h00020090(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *_DAT_0c16ea8c;
  *_DAT_0c16ea8c = param_1;
  return uVar1;
}

