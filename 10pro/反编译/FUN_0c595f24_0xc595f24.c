// FUN_0c595f24 @ 0xc595f24  (thumb)

void FUN_0c595f24(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c4c8980(unaff_r7 + 4);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  *(undefined2 *)(unaff_r7 + 10) = 0x51;
  if (iVar1 == 0) {
    *(undefined2 *)(unaff_r7 + 8) = 8;
    *(undefined4 *)(unaff_r7 + 0x10) = 6;
  }
  else if (iVar1 == 1) {
    *(undefined2 *)(unaff_r7 + 8) = 8;
    *(undefined4 *)(unaff_r7 + 0x10) = 7;
  }
  else if (iVar1 == 3) {
    *(undefined2 *)(unaff_r7 + 8) = 8;
    *(undefined4 *)(unaff_r7 + 0x10) = 8;
  }
  else if (iVar1 == 2) {
    *(undefined2 *)(unaff_r7 + 8) = 8;
    *(undefined4 *)(unaff_r7 + 0x10) = 9;
  }
  (*pcRam200eb6e4)(unaff_r7 + 4);
  return;
}


