// FUN_0c815fbc @ 0xc815fbc  (thumb)

void FUN_0c815fbc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_r4;
  int unaff_r7;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  }
  return;
}


