// FUN_0c21d7b8 @ 0xc21d7b8  (thumb)

void FUN_0c21d7b8(void)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  FUN_0c1c2f3a();
  FUN_0c1bba44();
  uRam200cad44 = unaff_r4;
  FUN_0c1d9218(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x2c) = 100;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c2970f5;
  *(undefined4 *)(unaff_r7 + 0x30) = 500;
  *(undefined2 *)(unaff_r7 + 0x44) = 0xffff;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
  FUN_0c1dbb58(unaff_r7 + 4);
  FUN_0c1d9218(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x24) = 0xff;
  *(undefined4 *)(unaff_r7 + 0x28) = 0xff;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c296f41;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x30) = 1000;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  FUN_0c1dbb58(unaff_r7 + 4);
  async_cb();
  FUN_0c1c2f3a();
  FUN_0c3dcab4(0x2c69b104,0,3);
  uRam200cad38 = FUN_0c1da288(&UNK_0c296c05,300000,0);
  uRam200cad34 = bg_grad_stop(8,&UNK_0c29d61d,0,0);
  return;
}


