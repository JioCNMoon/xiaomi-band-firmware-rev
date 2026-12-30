// FUN_0c467b34 @ 0xc467b34  (thumb)

void FUN_0c467b34(void)

{
  int unaff_r4;
  
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    FUN_0c17fdac(*(undefined4 *)(*(int *)(unaff_r4 + 0x34) + 0x16));
    FUN_0c17fdac(*(undefined4 *)(*(int *)(unaff_r4 + 0x34) + 0x1a));
    FUN_0c17fdac(*(undefined4 *)(unaff_r4 + 0x34));
    *(undefined4 *)(unaff_r4 + 0x34) = 0;
  }
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    FUN_0c17fdac(*(undefined4 *)(*(int *)(unaff_r4 + 0x38) + 0x16));
    FUN_0c17fdac(*(undefined4 *)(unaff_r4 + 0x38));
    *(undefined4 *)(unaff_r4 + 0x38) = 0;
  }
  (*pcRam200a08f4)();
  return;
}


