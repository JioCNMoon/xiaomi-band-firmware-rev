// FUN_0c41f004 @ 0xc41f004  (thumb)

void FUN_0c41f004(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  FUN_0c187582();
  while (*(int *)(unaff_r7 + 8) != *(int *)(unaff_r7 + 0xc)) {
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + -0x10;
  }
  iVar1 = *(int *)(unaff_r7 + 4);
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,*(int *)(unaff_r7 + 0x10) - iVar1);
  }
  return;
}


