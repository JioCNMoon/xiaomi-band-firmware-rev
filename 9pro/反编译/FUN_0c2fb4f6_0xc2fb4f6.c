// FUN_0c2fb4f6 @ 0xc2fb4f6  (thumb)

undefined4 FUN_0c2fb4f6(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if (unaff_r4 == 8) {
    *(undefined1 *)(param_4 + param_3) = 0;
    *(undefined2 *)(unaff_r8 + 0x10) = *(undefined2 *)(unaff_r8 + 0xc);
    *(undefined2 *)(unaff_r8 + 0x12) = *(undefined2 *)(unaff_r8 + 0xe);
    *(undefined2 *)(unaff_r8 + 0xc) = *(undefined2 *)(unaff_r5 + 0x24);
    *(undefined2 *)(unaff_r8 + 0xe) = *(undefined2 *)(unaff_r5 + 0x26);
    uVar1 = *(ushort *)(param_2 + 2);
    if (uVar1 < 0xfff7) {
      sVar2 = uVar1 + 8;
    }
    else {
      sVar2 = uVar1 + 9;
    }
    *(short *)(param_2 + 2) = sVar2;
    *(short *)(unaff_r6 + 0x12) = *(short *)(unaff_r6 + 0x12) + 1;
    *(short *)(unaff_r6 + 4) = *(short *)(unaff_r6 + 4) + 1;
  }
  else {
    if (param_1 == 0) {
      *(short *)(unaff_r6 + 0x14) = *(short *)(unaff_r6 + 0x14) + 1;
      *(short *)(unaff_r6 + 0xe) = *(short *)(unaff_r6 + 0xe) + 1;
    }
    *(undefined2 *)(unaff_r5 + 0x3c) = 0;
  }
  if (*(short *)(unaff_r5 + 0x3c) != 0) {
    FUN_0c2f7764();
  }
  return 0;
}


