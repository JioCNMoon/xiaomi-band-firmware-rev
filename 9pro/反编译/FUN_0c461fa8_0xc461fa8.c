// FUN_0c461fa8 @ 0xc461fa8  (thumb)

void FUN_0c461fa8(void)

{
  int unaff_r4;
  
  FUN_0c17fdac();
  if (*(int *)(unaff_r4 + 0xd4) != 0) {
    FUN_0c17fdac();
  }
  *(undefined4 *)(unaff_r4 + 0xd4) = 0;
  if (*(int *)(unaff_r4 + 0xd8) != 0) {
    FUN_0c17fdac();
  }
  *(undefined4 *)(unaff_r4 + 0xd8) = 0;
  FUN_0c17fdac(*(undefined4 *)(unaff_r4 + 0x54));
  FUN_0c17fdac(**(undefined4 **)(unaff_r4 + 0x58));
  FUN_0c17fdac(*(undefined4 *)(*(int *)(unaff_r4 + 0x58) + 4));
  FUN_0c17fdac(*(undefined4 *)(*(int *)(unaff_r4 + 0x58) + 8));
  FUN_0c17fdac(*(undefined4 *)(unaff_r4 + 0x58));
  (*pcRam200a08f4)();
  return;
}


