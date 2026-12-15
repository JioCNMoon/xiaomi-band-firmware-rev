// FUN_0c89e0a0 @ 0xc89e0a0  (thumb)

void FUN_0c89e0a0(int param_1)

{
  uint uVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
    func_0x0c5966b0(param_1,0xc89d7ad);
    uVar1 = func_0x0c596100();
    *(uint *)(unaff_r7 + 0x18) = uVar1;
    func_0x0c595d30(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x4c) = 100;
    *(float *)(unaff_r7 + 0x40) = (float)(uVar1 & 0xff);
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xcf000000;
    *(undefined4 *)(unaff_r7 + 0x48) = 0x437f0000;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xc89d7ad;
    *(undefined4 *)(unaff_r7 + 0x38) = 0x1c05e5c1;
    func_0x0c597680(unaff_r7 + 0x18);
  }
  return;
}


