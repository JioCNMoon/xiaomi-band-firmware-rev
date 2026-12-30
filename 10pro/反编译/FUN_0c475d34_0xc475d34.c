// FUN_0c475d34 @ 0xc475d34  (thumb)

void FUN_0c475d34(void)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c9b6f1c(0);
  *(uint *)(unaff_r4 + 0x38) = *(byte *)(unaff_r5 + 0x18) & 3;
  *(byte *)(unaff_r5 + 0x18) = *(byte *)(unaff_r5 + 0x18) & 0xfc | 1;
  *(int *)(unaff_r4 + 0x34) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x50) = 0;
  piVar1 = (int *)func_0x0c4c91a8(0x200d1310);
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *piVar1 = unaff_r4;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  func_0x0c4c8cb8();
  func_0x0c4c83f8();
  return;
}


