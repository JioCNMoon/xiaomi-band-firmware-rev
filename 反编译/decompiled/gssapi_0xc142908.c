/* gssapi @ 0xc142908 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gssapi(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  *param_3 = param_4;
  puVar1 = _DAT_0c142928;
  unaff_r5[4] = param_4;
  if (unaff_r5 != puVar1) {
    param_4 = *(undefined4 *)(unaff_r4 + 0x2c);
  }
  *unaff_r5 = param_4;
  return;
}

