// FUN_0c44693c @ 0xc44693c  (thumb)

void FUN_0c44693c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 in_fpscr;
  undefined4 in_s13;
  float in_s15;
  undefined4 uStack00000078;
  undefined4 uStack0000007c;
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
  
  fStack00000094 = *(float *)(unaff_r4 + 0x1fc);
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  uStack00000098 = *(undefined4 *)(unaff_r4 + 0x200);
  uStack000000a8 = *(undefined4 *)(unaff_r4 + 0x210);
  uStack0000009c = *(undefined4 *)(unaff_r4 + 0x204);
  if ((!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6 & 1)) || (fStack00000094 <= in_s15)) {
    uStack000000a8 = 0;
    fStack00000094 = 0.0;
  }
  uStack00000078 = param_3;
  uStack0000007c = param_4;
  uStack000000a0 = in_s13;
  FUN_0c18788a(unaff_r4 + 0x1e0,&stack0x00000078,0x40);
  *unaff_r7 = uStack00000078;
  unaff_r7[1] = uStack0000007c;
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


