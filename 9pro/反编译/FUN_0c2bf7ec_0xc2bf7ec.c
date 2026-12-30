// FUN_0c2bf7ec @ 0xc2bf7ec  (thumb)

void FUN_0c2bf7ec(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack00000030;
  
  *(short *)(param_2 + 0xe) = (short)param_4;
  *(short *)(unaff_r4 + 6) = (short)unaff_r4;
  *(undefined2 *)(unaff_r5 + 0xe) = 0xc;
  *(short *)(unaff_r5 + 0x10) = (short)param_2;
  *(undefined2 *)(param_2 + 0x10) = 0xc;
  uRam0000001e = (undefined2)unaff_r5;
  uStack00000030 = param_4;
  if (iRam00000060 != 0) {
    FUN_0c1d8498();
  }
  iRam00000060 = 0;
  FUN_0c06b0e8(6,0x2c6d7b02,0x2c6d196d,0x2c6d9e15);
  return;
}


