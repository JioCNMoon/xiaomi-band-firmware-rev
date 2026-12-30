// FUN_0c25756c @ 0xc25756c  (thumb)

undefined4 FUN_0c25756c(int param_1)

{
  int unaff_r5;
  int unaff_r7;
  
  if (param_1 != 0) {
    do {
      FUN_0c2485c8(*(undefined4 *)(param_1 + 0xc));
      param_1 = FUN_0c248750(unaff_r7 + 4);
    } while (param_1 != 0);
  }
  FUN_0c2485c8();
  FUN_0c239f9c();
  FUN_0c2485c8(unaff_r5 + 0x54);
  FUN_0c0f9e48(*(undefined4 *)(unaff_r5 + 0x104));
  FUN_0c0f9e48(*(undefined4 *)(unaff_r5 + 0x108));
  FUN_0c26c96c(*(undefined4 *)(unaff_r5 + 0x70));
  (*pcRam200c9aec)();
  return 0;
}


