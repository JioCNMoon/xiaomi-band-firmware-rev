// FUN_0c3e5d30 @ 0xc3e5d30  (thumb)

void FUN_0c3e5d30(undefined4 param_1)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x14) = param_1;
  do {
    FUN_0c100b5c(unaff_r7 + 8,0x200);
    FUN_0c1dbd46();
    *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 4);
  } while (*(int *)(unaff_r7 + 4) == 0x200);
  FUN_0c0ffd6e(unaff_r7 + 8);
  return;
}


