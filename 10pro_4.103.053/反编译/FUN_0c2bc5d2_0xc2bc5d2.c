// FUN_0c2bc5d2 @ 0xc2bc5d2  (thumb)

undefined4 FUN_0c2bc5d2(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  
  iVar1 = *unaff_r5;
  *(int *)(unaff_r4 + 0x178) = iVar1;
  if (iVar1 == 0) {
    *(byte *)(unaff_r4 + 0x7fc) = *(byte *)(unaff_r4 + 0x7fc) & 0xfe;
  }
  else {
    *(byte *)(unaff_r4 + 0x7fc) = *(byte *)(unaff_r4 + 0x7fc) | 1;
  }
  return 0;
}


