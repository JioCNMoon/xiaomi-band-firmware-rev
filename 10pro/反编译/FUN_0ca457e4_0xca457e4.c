// FUN_0ca457e4 @ 0xca457e4  (thumb)

void FUN_0ca457e4(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  int unaff_r5;
  code *UNRECOVERED_JUMPTABLE;
  int in_lr;
  
  *(ushort *)(param_3 + -0x8c) = (ushort)*(byte *)(unaff_r5 + 0x1e);
  *(ushort *)(param_3 + -0x8c) = (ushort)*(byte *)(unaff_r5 + 0x1e);
  *(ushort *)(param_3 + -0x8c) = (ushort)*(byte *)(unaff_r5 + 0x1e);
  *(short *)(param_3 + -0x8c) = (short)(unaff_r5 << 2);
  *(ushort *)(param_3 + -0x8c) = (ushort)*(byte *)(unaff_r5 + 0x1e);
  uVar1 = param_3 - 0x90U & 0x1f;
  *(ushort *)(param_3 + -0x8c) = (ushort)*(byte *)(unaff_r5 * 0x40000 + 0x1e);
  *(ushort *)(param_3 + -0x8c) = (ushort)*(byte *)(unaff_r5 * 0x10000000 + 0x1e);
  *(ushort *)(param_3 + -0x8c) = (ushort)*(byte *)(unaff_r5 * 0x10000000 + 0x1e);
  *(undefined2 *)(param_3 + -0x8c) = 0;
                    /* WARNING: Could not recover jumptable at 0x0ca4582c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((((param_1 ^ param_2) >> uVar1 | (param_1 ^ param_2) << 0x20 - uVar1) &
             ~(unaff_r5 << 2)) + in_lr);
  return;
}


