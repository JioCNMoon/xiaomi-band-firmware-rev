// FUN_0c446948 @ 0xc446948  (thumb)

void FUN_0c446948(void)

{
  int unaff_r4;
  undefined4 *unaff_r7;
  bool in_ZR;
  bool in_CY;
  undefined4 in_s13;
  float in_s14;
  float in_s15;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  float fStack00000094;
  undefined4 uStack00000098;
  undefined4 uStack0000009c;
  undefined4 uStack000000a0;
  undefined4 in_stack_000000a4;
  undefined4 uStack000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  
  uStack00000098 = *(undefined4 *)(unaff_r4 + 0x200);
  uStack000000a8 = *(undefined4 *)(unaff_r4 + 0x210);
  uStack0000009c = *(undefined4 *)(unaff_r4 + 0x204);
  if ((!in_CY || in_ZR) || (fStack00000094 = in_s14, in_s14 <= in_s15)) {
    uStack000000a8 = 0;
    fStack00000094 = 0.0;
  }
  uStack000000a0 = in_s13;
  FUN_0c18788a(unaff_r4 + 0x1e0,&stack0x00000078,0x40);
  *unaff_r7 = in_stack_00000078;
  unaff_r7[1] = in_stack_0000007c;
  unaff_r7[2] = in_stack_00000080;
  unaff_r7[3] = in_stack_00000084;
  unaff_r7[4] = in_stack_00000088;
  unaff_r7[5] = in_stack_0000008c;
  unaff_r7[6] = in_stack_00000090;
  unaff_r7[7] = fStack00000094;
  unaff_r7[8] = uStack00000098;
  unaff_r7[9] = uStack0000009c;
  unaff_r7[10] = uStack000000a0;
  unaff_r7[0xb] = in_stack_000000a4;
  unaff_r7[0xc] = uStack000000a8;
  unaff_r7[0xd] = in_stack_000000ac;
  unaff_r7[0xe] = in_stack_000000b0;
  unaff_r7[0xf] = in_stack_000000b4;
  return;
}


