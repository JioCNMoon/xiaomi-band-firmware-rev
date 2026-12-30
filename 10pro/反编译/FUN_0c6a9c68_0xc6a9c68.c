// FUN_0c6a9c68 @ 0xc6a9c68  (thumb)

void FUN_0c6a9c68(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  float fVar1;
  undefined4 extraout_s1;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined1 in_stack_0000006c;
  float in_stack_00000070;
  undefined2 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  float in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  float in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  float in_stack_000000b4;
  
  fVar1 = (float)FUN_0c6a9488();
  *(float *)(unaff_r4 + 0x10) = fVar1;
  func_0x0c4c8980(&stack0x00000068,0,0x10);
  in_stack_00000050 = *unaff_r5;
  in_stack_00000054 = unaff_r5[1];
  in_stack_00000058 = 0xbf800000;
  in_stack_0000005c = 0xbf800000;
  in_stack_00000060 = 0xbf800000;
  in_stack_00000064 = FUN_0c67e6cc(unaff_r5[4],unaff_r5[5]);
  in_stack_00000070 = fVar1 / 100.0;
  in_stack_0000006c = 1;
  FUN_0c6ab544(*(undefined4 *)(unaff_r4 + 0x100),&stack0x00000050);
  in_stack_00000078 = *unaff_r5;
  in_stack_0000007c = unaff_r5[1];
  in_stack_000000a0 = *(float *)(unaff_r4 + 0x208);
  in_stack_00000094 = *(float *)(unaff_r4 + 0x1fc);
  in_stack_00000080 = *(undefined4 *)(unaff_r4 + 0x1e8);
  in_stack_00000084 = *(undefined4 *)(unaff_r4 + 0x1ec);
  in_stack_00000088 = *(undefined4 *)(unaff_r4 + 0x1f0);
  in_stack_0000008c = *(undefined4 *)(unaff_r4 + 500);
  in_stack_00000090 = *(undefined4 *)(unaff_r4 + 0x1f8);
  in_stack_000000ac = *(undefined4 *)(unaff_r4 + 0x214);
  in_stack_000000a8 = *(undefined4 *)(unaff_r4 + 0x210);
  in_stack_000000b0 = *(undefined4 *)(unaff_r4 + 0x218);
  in_stack_0000009c = *(undefined4 *)(unaff_r4 + 0x204);
  in_stack_00000098 = *(undefined4 *)(unaff_r4 + 0x200);
  if ((in_stack_000000a0 <= 0.01) || (in_stack_00000094 <= 0.01)) {
    in_stack_000000a8 = 0;
    in_stack_00000094 = 0.0;
  }
  in_stack_000000b4 = in_stack_000000a0;
  start_btmsg_client(unaff_r4 + 0x18);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x1f8));
  FUN_0c67ddfc(in_stack_00000090);
  FUN_0c67ddfc(in_stack_00000094);
  FUN_0c67ddfc(extraout_s1);
  FUN_0c67ddfc(in_stack_0000009c);
  FUN_0c67ddfc(in_stack_00000098);
  FUN_0c67ddfc(in_stack_000000a0);
  FUN_0c36f218(1,0x2ccd0ff2,0x2ccd1068,*unaff_r5);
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
  unaff_r6[9] = in_stack_0000009c;
  unaff_r6[10] = in_stack_000000a0;
  unaff_r6[0xb] = in_stack_000000a4;
  unaff_r6[0xc] = in_stack_000000a8;
  unaff_r6[0xd] = in_stack_000000ac;
  unaff_r6[0xe] = in_stack_000000b0;
  unaff_r6[0xf] = in_stack_000000b4;
  return;
}


