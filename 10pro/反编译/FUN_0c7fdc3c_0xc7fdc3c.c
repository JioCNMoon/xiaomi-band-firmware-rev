// FUN_0c7fdc3c @ 0xc7fdc3c  (thumb)

void FUN_0c7fdc3c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(int *)(unaff_r4 + 8) = unaff_r6;
  iVar3 = *(int *)(unaff_r4 + 0x14);
  if (unaff_r5 != unaff_r6) {
    uVar2 = *(int *)(unaff_r4 + 0x10) + iVar3;
    iVar1 = *(int *)(unaff_r5 + (uVar2 >> 0xc) * 4);
    uVar2 = uVar2 & 0xfff;
    if (iVar1 + uVar2 != 0) {
      *(undefined1 *)(iVar1 + uVar2) = *(undefined1 *)(unaff_r4 + 0x18);
      iVar3 = *(int *)(unaff_r4 + 0x14);
    }
  }
  *(int *)(unaff_r4 + 0x14) = iVar3 + 1;
  *(undefined1 *)(unaff_r4 + 0x18) = 1;
  return;
}


