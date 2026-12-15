// FUN_0c556bec @ 0xc556bec  (thumb)

undefined4 * FUN_0c556bec(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = 0x2cdbc3d4;
  if (0 < iVar1) {
    FUN_0c5567c4();
    iVar1 = param_1[1];
  }
  *param_1 = 0x2cdbc3ac;
  if (-1 < iVar1) {
    FUN_0c5567c4(param_1);
  }
  FUN_0c9c1e9c(param_1[3]);
  FUN_0c9c1eac(param_1,0x20);
  return param_1;
}


