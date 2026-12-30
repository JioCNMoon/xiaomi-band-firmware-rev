// FUN_0c73fcec @ 0xc73fcec  (thumb)

undefined4 FUN_0c73fcec(undefined4 param_1,int param_2,undefined1 param_3,int param_4)

{
  int unaff_r4;
  byte unaff_r5;
  int unaff_r6;
  
  if (param_2 == 0) {
    *(byte *)(unaff_r4 + 0x20) = unaff_r5 | 1;
    *(undefined1 *)(param_4 + 0x21) = 0;
    param_1 = 1;
    *(ushort *)(unaff_r6 * 0x2c + unaff_r4 + 0x36) = *(ushort *)(param_4 + 0x36) | 8;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x4d) = param_3;
    *(undefined1 *)(unaff_r4 + 0x21) = param_3;
  }
  return param_1;
}


