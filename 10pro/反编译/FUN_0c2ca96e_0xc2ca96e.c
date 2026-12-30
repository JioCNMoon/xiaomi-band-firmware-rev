// FUN_0c2ca96e @ 0xc2ca96e  (thumb)

void FUN_0c2ca96e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  if (((param_4 < param_3) || (param_4 < (int)(uint)*(ushort *)(unaff_r8 + 1))) ||
     (param_4 < (int)(uint)*(ushort *)((int)unaff_r8 + 6))) {
    FUN_0c2be274();
  }
  uVar1 = unaff_r8[1];
  *(undefined4 *)(unaff_r4 + 0xa0) = *unaff_r8;
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar1;
  *(undefined2 *)(unaff_r4 + 0xa8) = *(undefined2 *)(unaff_r8 + 2);
  if (unaff_r6 == 0) {
    *(undefined2 *)(unaff_r4 + 0x16) = 1;
  }
  else {
    *(short *)(unaff_r4 + 0x16) = (short)unaff_r6;
  }
  *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 0x10;
  *(uint *)(unaff_r4 + 0xf4) = *(uint *)(unaff_r4 + 0xf4) | 0x2000;
  return;
}


