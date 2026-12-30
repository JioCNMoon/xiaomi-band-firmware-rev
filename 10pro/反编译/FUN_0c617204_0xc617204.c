// FUN_0c617204 @ 0xc617204  (thumb)

void FUN_0c617204(int param_1)

{
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r10;
  
  if ((*(byte *)(param_1 + 8) & 0xf) == 0) {
    *(undefined1 *)(param_1 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(unaff_r5 + 0x10) + 0xc)) {
      FUN_0c6165e4();
    }
  }
  else {
    unaff_r6 = *(undefined4 *)(param_1 + 0x10);
  }
  *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + -0x10;
  *unaff_r10 = unaff_r6;
  return;
}


