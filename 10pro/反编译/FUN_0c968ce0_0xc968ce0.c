// FUN_0c968ce0 @ 0xc968ce0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_r4;
  int unaff_r7;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  FUN_0c8cb898();
  FUN_0c967b00();
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
}


