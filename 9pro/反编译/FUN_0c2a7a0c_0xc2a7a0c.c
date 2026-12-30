// FUN_0c2a7a0c @ 0xc2a7a0c  (thumb)

void FUN_0c2a7a0c(void)

{
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 in_cr2;
  
  coprocessor_store(0xc,in_cr2,unaff_r9 + 0x1b0);
  coprocessor_load(0xc,in_cr2,unaff_r8 + 0x1b0);
  coprocessor_storelong(0xc,in_cr2,unaff_r6 + 0x1b0);
  coprocessor_loadlong(0xc,in_cr2,unaff_r6 + 0x1b0);
  coprocessor_storelong(0xc,in_cr2,unaff_r5 + 0x1b0);
  coprocessor_loadlong(0xc,in_cr2,unaff_r9 + 0x360);
  if (unaff_r6 != 0) {
    software_hlt(0x1c);
    in_r3 = 0xf8;
  }
  FUN_0c06b0e8(6,0x2c6d0826,0x2c6af358,0x2c6d1cae,in_r3);
  (&UNK_0c000db3)[unaff_r8] = 0;
  FUN_0c000db0[unaff_r8] = (code)0x2;
  (&UNK_0c000db1)[unaff_r8] = 2;
  (&UNK_0c000db4)[unaff_r8] = 0;
  (&UNK_0c000db5)[unaff_r8] = 0;
  (&UNK_0c000db6)[unaff_r8] = 0;
  (&UNK_0c000db7)[unaff_r8] = 0;
  (&UNK_0c000db8)[unaff_r8] = 0;
  (&UNK_0c000db9)[unaff_r8] = 0;
  (&UNK_0c000dba)[unaff_r8] = 0;
  (&UNK_0c000dbb)[unaff_r8] = 2;
  (&UNK_0c000dbc)[unaff_r8] = 2;
  return;
}


