// FUN_0c31a1c8 @ 0xc31a1c8  (thumb)

void FUN_0c31a1c8(void)

{
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 uStack00000000;
  
  *(undefined2 *)(unaff_r5 + 8) = 0xffff;
  uStack00000000 = 2;
  FUN_0c317de8();
  FUN_0c338b00(uRam200d4ea0);
  if (unaff_r8 == 0) {
    FUN_0c338af4(uRam200d4ea0);
    FUN_0c46a6f2(*unaff_r9,0xe4ffa0);
    FUN_0c338b00(uRam200d4ea0);
    *(undefined4 *)(unaff_r7 + 0x10) = 0xda0000;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    (**(code **)(unaff_r7 + 0xc))(unaff_r7 + 0x10);
    FUN_0c070790(0xe4ff98);
  }
  return;
}


