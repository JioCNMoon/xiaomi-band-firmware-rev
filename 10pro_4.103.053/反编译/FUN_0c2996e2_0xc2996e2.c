// FUN_0c2996e2 @ 0xc2996e2  (thumb)

undefined4 FUN_0c2996e2(void)

{
  int unaff_r5;
  int unaff_r7;
  
  (*pcRam200d3014)();
  if ((*(int *)(unaff_r7 + 8) != 0) && (*(char *)(unaff_r5 + 0xc) == '\x01')) {
    *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    return 0;
  }
  return 0;
}


