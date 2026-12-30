// FUN_0c110fb8 @ 0xc110fb8  (thumb)

ushort FUN_0c110fb8(ushort param_1)

{
  int unaff_r7;
  
  param_1 = param_1 | *(ushort *)(unaff_r7 + 8);
  if (param_1 != 0) {
    param_1 = 0xff;
  }
  FUN_0c110ea4(unaff_r7 + 4);
  return param_1;
}


