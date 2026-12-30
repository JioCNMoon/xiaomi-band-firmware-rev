// FUN_0c754dfc @ 0xc754dfc  (thumb)

void FUN_0c754dfc(void)

{
  int unaff_r4;
  undefined1 *unaff_r8;
  int unaff_r9;
  
  *(undefined1 *)(unaff_r9 + 0xc) = *(undefined1 *)(unaff_r4 + 0xb);
  *(char *)(unaff_r9 + 0xb) = (char)*(undefined2 *)(unaff_r4 + 10);
  *(char *)(unaff_r9 + 10) = (char)((uint)*(undefined4 *)(unaff_r4 + 8) >> 8);
  *(char *)(unaff_r9 + 9) = (char)*(undefined4 *)(unaff_r4 + 8);
  *unaff_r8 = 0;
  FUN_0c779c14();
  status_init();
  return;
}


