// FUN_0c6a9c40 @ 0xc6a9c40  (thumb)

void FUN_0c6a9c40(void)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r6;
  bool in_ZR;
  bool in_CY;
  float in_s14;
  float in_s15;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 uStack0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 uStack000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  
  uStack0000009c = *(undefined4 *)(unaff_r4 + 0x204);
  if ((!in_CY || in_ZR) || (uStack000000a8 = in_r3, in_s14 <= in_s15)) {
    uStack000000a8 = 0;
    in_stack_00000094 = 0;
  }
  start_btmsg_client(unaff_r4 + 0x1e0,&stack0x00000078,0x40);
  *unaff_r6 = in_stack_00000078;
  unaff_r6[1] = in_stack_0000007c;
  unaff_r6[2] = in_stack_00000080;
  unaff_r6[3] = in_stack_00000084;
  unaff_r6[4] = in_stack_00000088;
  unaff_r6[5] = in_stack_0000008c;
  unaff_r6[6] = in_stack_00000090;
  unaff_r6[7] = in_stack_00000094;
  unaff_r6[8] = in_stack_00000098;
  unaff_r6[9] = uStack0000009c;
  unaff_r6[10] = in_stack_000000a0;
  unaff_r6[0xb] = in_stack_000000a4;
  unaff_r6[0xc] = uStack000000a8;
  unaff_r6[0xd] = in_stack_000000ac;
  unaff_r6[0xe] = in_stack_000000b0;
  unaff_r6[0xf] = in_stack_000000b4;
  return;
}


