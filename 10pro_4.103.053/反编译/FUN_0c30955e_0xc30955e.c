// FUN_0c30955e @ 0xc30955e  (thumb)

void FUN_0c30955e(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 0x78) = 1;
  *(undefined4 *)(unaff_r5 + 4) = 0xc309389;
  if (1 < *(int *)(unaff_r4 + 0x24)) {
    iVar1 = 0x54;
    iVar2 = 1;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(int *)(unaff_r4 + 0xd8) + iVar1 + 0x30) = 0;
      iVar1 = iVar1 + 0x54;
    } while (iVar2 < *(int *)(unaff_r4 + 0x24));
  }
  if (*(int *)(unaff_r4 + 0x54) != 0) {
    *(undefined4 *)(unaff_r4 + 0x7c) = 1;
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(unaff_r4 + 0x78);
  return;
}


