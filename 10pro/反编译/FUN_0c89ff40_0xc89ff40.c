// FUN_0c89ff40 @ 0xc89ff40  (thumb)

void FUN_0c89ff40(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r9;
  
  *(char *)(unaff_r4 + 0x272) = (char)param_1;
  *(char *)(unaff_r4 + 0x273) = (char)((uint)param_1 >> 8);
  *(char *)(unaff_r4 + 0x274) = (char)((uint)param_1 >> 0x10);
  *(undefined4 *)(unaff_r4 + 0x280) = unaff_r9;
  *(char *)(unaff_r4 + 0x278) = (char)unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x27c) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x284) = unaff_r6;
  *(short *)(unaff_r4 + 0x288) = (short)unaff_r6;
  FUN_0c9704d8();
  uVar1 = FUN_0c971878();
  *(undefined4 *)(unaff_r4 + 0x296) = 0x10005;
  *(char *)(unaff_r4 + 0x28a) = (char)uVar1;
  *(undefined2 *)(unaff_r4 + 0x292) = 1;
  *(char *)(unaff_r4 + 0x28b) = (char)((uint)uVar1 >> 8);
  *(char *)(unaff_r4 + 0x28c) = (char)((uint)uVar1 >> 0x10);
  *(short *)(unaff_r4 + 0x290) = (short)unaff_r5;
  *(char *)(unaff_r4 + 0x294) = (char)unaff_r5;
  FUN_0c9704d8(0x2cca6a0c);
  uVar1 = FUN_0c971878();
  *(char *)(unaff_r4 + 0x29d) = (char)uVar1;
  *(char *)(unaff_r4 + 0x29e) = (char)((uint)uVar1 >> 8);
  *(char *)(unaff_r4 + 0x29f) = (char)((uint)uVar1 >> 0x10);
  FUN_0c9704d8(0x2cca6a0c);
  uVar1 = FUN_0c971878();
  *(char *)(unaff_r4 + 0x29a) = (char)uVar1;
  *(undefined4 *)(unaff_r4 + 0x2a0) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x2a4) = unaff_r5;
  *(char *)(unaff_r4 + 0x29b) = (char)((uint)uVar1 >> 8);
  *(char *)(unaff_r4 + 0x29c) = (char)((uint)uVar1 >> 0x10);
  *(undefined4 *)(unaff_r4 + 0x2a8) = unaff_r5;
  return;
}


