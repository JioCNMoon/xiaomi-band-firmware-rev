// FUN_0c1113d0 @ 0xc1113d0  (thumb)

undefined4 FUN_0c1113d0(void)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r9;
  int unaff_r10;
  
  *(undefined1 *)(unaff_r4 + 0x26a) = 0;
  *(undefined1 *)(unaff_r4 + 0x26b) = 0x9a;
  *(int *)(unaff_r4 + 0xb70) = *(int *)(unaff_r4 + 0xb70) + 4;
  if ((((*(char *)(unaff_r10 + unaff_r9) == '\0') && (*(char *)(unaff_r6 + 1) == -0x10)) &&
      (*(char *)(unaff_r6 + 2) == -1)) &&
     ((*(char *)(unaff_r6 + 3) == '\x02' && (*(char *)(unaff_r6 + 4) == '\0')))) {
    *(undefined1 *)(unaff_r4 + 0xb68) = 0;
    *(undefined1 *)(unaff_r4 + 0xb76) = 1;
  }
  *(undefined2 *)(unaff_r4 + 0x266) = 4;
  return 0;
}


