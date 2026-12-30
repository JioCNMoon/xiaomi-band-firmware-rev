// FUN_0c467ba6 @ 0xc467ba6  (thumb)

void FUN_0c467ba6(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_stack_00000018;
  
  *(undefined4 *)(unaff_r4 + 8) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r6;
  *(short *)(unaff_r5 + param_2 * 6 + 4) = (short)in_stack_00000018;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(short *)(unaff_r5 + (uint)uVar1 * 6 + 2) = (short)((uint)in_stack_00000018 >> 0x10);
  return;
}


