// FUN_0c9e3020 @ 0xc9e3020  (thumb)

void FUN_0c9e3020(undefined4 param_1,int param_2,int param_3)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  
  *(short *)(unaff_r4 + 4) = (short)unaff_r4;
  *(short *)(unaff_r4 + 0xe) = (short)unaff_r4;
  uRam00000018 = 0x14;
  *(undefined2 *)(*(byte *)(param_2 + 0x1c) + 0x16) = 0;
  uRam0000009d = 0x99;
  uRam00000099 = unaff_r5 >> 0x12;
  *(undefined2 *)(param_3 * 0x8000000 + 0x12) = 0;
  *(undefined2 *)((unaff_r5 >> 0x12) + 0x14) = 0;
  *(undefined2 *)(unaff_r7 + 6) = 0;
  uRam20140a28 = 0;
  uRam20140a2c = 0;
  FUN_0c9e2e74();
  return;
}


