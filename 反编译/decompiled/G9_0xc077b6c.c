/* G9 @ 0xc077b6c */

int G9(void)

{
  int iVar1;
  int iVar2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 4) = in_r3;
  iVar1 = func_0x0c0c7f6c();
  *(int *)(unaff_r7 + 4) = iVar1;
  iVar2 = func_0x0c0c7f6c();
  if (iVar2 << 0x1e < 0) {
    in_r3 = in_r3 + iVar1;
  }
  return (unaff_r6 - in_r3) + (*(int *)(unaff_r5 + 0x28) - *(int *)(unaff_r5 + 0x20)) + 1;
}

