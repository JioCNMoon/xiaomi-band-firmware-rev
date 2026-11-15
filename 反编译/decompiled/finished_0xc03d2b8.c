/* finished @ 0xc03d2b8 */

void finished(void)

{
  int iVar1;
  int unaff_r4;
  undefined2 unaff_r8;
  
  *(undefined2 *)
   (*(int *)(unaff_r4 + (*(int *)(unaff_r4 + 0x700) + 0x1be) * 4) +
    *(int *)(unaff_r4 + *(int *)(unaff_r4 + 0x700) * 4 + 0x6ec) + 0xe) = unaff_r8;
  iVar1 = *(int *)(unaff_r4 + 0x700) + 0x1be;
  *(int *)(unaff_r4 + iVar1 * 4) = *(int *)(unaff_r4 + iVar1 * 4) + 0x10;
  return;
}

