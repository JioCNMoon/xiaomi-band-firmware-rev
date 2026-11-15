// lcdc_ltransp @ 0xc467be8  (thumb)

void lcdc_ltransp(uint param_1,int param_2)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 in_stack_00000018;
  
  if ((int)(uint)(param_1 < 0x8000) <= in_r12) {
    param_1 = 0x7fff;
  }
  *(short *)(unaff_r5 + param_2) = (short)param_1;
  *(undefined4 *)(unaff_r4 + 8) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r6;
  *(short *)(unaff_r5 + (uint)*(ushort *)(unaff_r4 + 0x12) * 6 + 4) = (short)in_stack_00000018;
  uVar1 = *(ushort *)(unaff_r4 + 0x12);
  *(ushort *)(unaff_r4 + 0x12) = uVar1 + 1;
  *(short *)(unaff_r5 + (uint)uVar1 * 6 + 2) = (short)((uint)in_stack_00000018 >> 0x10);
  return;
}


