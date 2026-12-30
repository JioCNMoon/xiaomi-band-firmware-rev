// FUN_0c367384 @ 0xc367384  (thumb)

undefined4 * FUN_0c367384(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = 0x2cd11478;
  if (0 < iVar1) {
    FUN_0c366f1c();
    iVar1 = param_1[1];
  }
  *param_1 = 0x2cd11450;
  if (-1 < iVar1) {
    FUN_0c366f1c(param_1);
  }
  FUN_0c688860(param_1[3]);
  FUN_0c688864(param_1,0x20);
  return param_1;
}


