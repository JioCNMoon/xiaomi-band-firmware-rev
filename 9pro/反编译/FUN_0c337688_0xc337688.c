// FUN_0c337688 @ 0xc337688  (thumb)

void FUN_0c337688(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = FUN_0c331ea4();
  *(char *)(unaff_r7 + 0x18) = (char)iVar1;
  if (iVar1 == 0) {
    *(uint *)(unaff_r4 + 0x20) = *(uint *)(unaff_r4 + 0x20) | 0x84000;
    offsetX();
    FUN_0c336e90();
  }
  if (*(char *)(unaff_r7 + 0x18) != '\0') {
    FUN_0c332530();
  }
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 4));
  return;
}


