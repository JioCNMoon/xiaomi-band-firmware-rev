// FUN_0c367344 @ 0xc367344  (thumb)

undefined4 * FUN_0c367344(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = 0x2cd11464;
  if (0 < iVar1) {
    FUN_0c366f1c();
    iVar1 = param_1[1];
  }
  *param_1 = 0x2cd11450;
  if (-1 < iVar1) {
    FUN_0c366f1c(param_1);
  }
  FUN_0c688860(param_1[3]);
  FUN_0c688864(param_1,0x1c);
  return param_1;
}


