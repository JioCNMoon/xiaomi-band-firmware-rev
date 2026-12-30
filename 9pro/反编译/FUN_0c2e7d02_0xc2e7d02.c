// FUN_0c2e7d02 @ 0xc2e7d02  (thumb)

void FUN_0c2e7d02(void)

{
  undefined4 in_r3;
  char *unaff_r4;
  undefined4 *unaff_r7;
  
  *unaff_r7 = in_r3;
  *(undefined2 *)(unaff_r7 + 2) = 0x31;
  *(undefined1 *)(unaff_r7 + 4) = 1;
  *(char *)((int)unaff_r7 + 0x11) = '\x02' - *unaff_r4;
  FUN_0c44f53e();
  return;
}


