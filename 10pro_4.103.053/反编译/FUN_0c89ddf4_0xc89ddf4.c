// FUN_0c89ddf4 @ 0xc89ddf4  (thumb)

void FUN_0c89ddf4(int param_1)

{
  int unaff_r4;
  int unaff_r7;
  
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1c) < 0) {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xf7;
    if (*(int *)(param_1 + 0x78) == 0) {
      func_0x0c596cf0(param_1,0x10);
    }
    func_0x0c5966b0();
    func_0x0c595d30(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0x18) = unaff_r4;
    *(float *)(unaff_r7 + 0x40) = (float)(longlong)*(int *)(unaff_r4 + 0x6c);
    *(undefined4 *)(unaff_r7 + 0x38) = 0xc89d7f9;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xcf000000;
    *(undefined4 *)(unaff_r7 + 0x48) = 0x43800000;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xc89d795;
    *(undefined4 *)(unaff_r7 + 0x4c) = 1000;
    func_0x0c597680(unaff_r7 + 0x18);
  }
  return;
}


