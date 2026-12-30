// FUN_0c257554 @ 0xc257554  (thumb)

undefined4 FUN_0c257554(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c23a510();
  FUN_0c24873c(unaff_r5 + 0x74,unaff_r7 + 4);
  iVar1 = FUN_0c248750(unaff_r7 + 4);
  while (iVar1 != 0) {
    FUN_0c2485c8(*(undefined4 *)(iVar1 + 0xc));
    iVar1 = FUN_0c248750(unaff_r7 + 4);
  }
  FUN_0c2485c8(unaff_r5 + 0x74);
  FUN_0c239f9c();
  FUN_0c2485c8(unaff_r5 + 0x54);
  FUN_0c0f9e48(*(undefined4 *)(unaff_r5 + 0x104));
  FUN_0c0f9e48(*(undefined4 *)(unaff_r5 + 0x108));
  FUN_0c26c96c(*(undefined4 *)(unaff_r5 + 0x70));
  (*pcRam200c9aec)();
  return 0;
}


