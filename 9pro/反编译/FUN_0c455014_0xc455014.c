// FUN_0c455014 @ 0xc455014  (thumb)

undefined4 FUN_0c455014(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + 4) = 6;
  *(undefined1 *)(unaff_r4 + 0x20) = 0x13;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = param_1;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined4 *)(unaff_r4 + 0xb8) = 0;
  *(undefined4 *)(unaff_r4 + 0xcc) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  if (param_3 == 0) {
    FUN_0c064b8a(0x2c626395,0x76c);
  }
  *(int *)(unaff_r4 + 0x34) = param_3;
  *(undefined4 *)(unaff_r4 + 0xc4) = param_4;
  FUN_0c09cea0(unaff_r4 + 0xf0);
  return *(undefined4 *)(unaff_r4 + 0x2c);
}


