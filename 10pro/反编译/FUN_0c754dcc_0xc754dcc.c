// FUN_0c754dcc @ 0xc754dcc  (thumb)

void FUN_0c754dcc(void)

{
  uint in_r3;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined1 *unaff_r8;
  int unaff_r9;
  
  if (in_r3 < *(uint *)(unaff_r4 + 8)) {
    *(undefined1 *)(unaff_r9 + 8) = 0;
  }
  else {
    *(undefined4 *)(unaff_r9 + 9) = unaff_r6;
    *(undefined4 *)(unaff_r9 + 0xd) = unaff_r6;
    *(undefined4 *)(unaff_r9 + 0x11) = unaff_r6;
    *(undefined4 *)(unaff_r9 + 0x15) = unaff_r6;
    *(undefined1 *)(unaff_r9 + 8) = 6;
    *(undefined1 *)(unaff_r9 + 0xc) = *(undefined1 *)(unaff_r4 + 0xb);
    *(char *)(unaff_r9 + 0xb) = (char)*(undefined2 *)(unaff_r4 + 10);
    *(char *)(unaff_r9 + 10) = (char)((uint)*(undefined4 *)(unaff_r4 + 8) >> 8);
    *(char *)(unaff_r9 + 9) = (char)*(undefined4 *)(unaff_r4 + 8);
  }
  *unaff_r8 = 0;
  FUN_0c779c14();
  status_init();
  return;
}


