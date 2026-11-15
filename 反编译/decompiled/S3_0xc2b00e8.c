/* S3 @ 0xc2b00e8 */

void S3(void)

{
  int iVar1;
  int iVar2;
  code *in_r3;
  int unaff_r4;
  int unaff_r5;
  
  (*in_r3)();
  (*(code *)**(undefined4 **)(unaff_r4 + 0x1b0))();
  (*(code *)**(undefined4 **)(unaff_r4 + 0x1a8))();
  if (*(int *)(unaff_r4 + 8) != 0) {
    iVar2 = *(int *)(unaff_r5 + 0x6c);
    *(int *)(*(int *)(unaff_r4 + 8) + 0xc) = iVar2;
    if (*(int *)(unaff_r5 + 8) == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
    *(int *)(*(int *)(unaff_r4 + 8) + 0x10) = iVar2 + iVar1;
    if ((*(int *)(unaff_r4 + 0x40) != 0) && (*(int *)(*(int *)(unaff_r4 + 0x1b4) + 0x14) == 0)) {
      if (*(int *)(unaff_r4 + 0x6c) == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = 2;
      }
      *(int *)(*(int *)(unaff_r4 + 8) + 0x10) = *(int *)(*(int *)(unaff_r4 + 8) + 0x10) + iVar2;
    }
  }
  return;
}

