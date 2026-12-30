// FUN_0c0fe944 @ 0xc0fe944  (thumb)

undefined4 FUN_0c0fe944(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  uint unaff_r5;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(byte *)(unaff_r4 + 6) = (byte)(1 << (unaff_r5 & 0xff)) | *(byte *)(unaff_r4 + 6);
    param_1 = param_4;
  }
  return param_1;
}


