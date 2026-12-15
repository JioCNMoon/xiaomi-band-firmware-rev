// FUN_0c3f90c4 @ 0xc3f90c4  (thumb)

undefined4 * FUN_0c3f90c4(undefined4 *param_1)

{
  *param_1 = 0x2cdaad48;
  param_1[0xf] = 0x2cdaad5c;
  param_1[2] = 0x2cda430c;
  if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0xc],param_1[10] & 0xfffffffe);
  }
  FUN_0c9b240c(param_1 + 2);
  FUN_0c9b2558(param_1,0x2cdaad30);
  FUN_0c9b2284(param_1 + 0xf);
  FUN_0c9c1eac(param_1,0x8c);
  return param_1;
}


