// pr_widget21_update @ 0xc196b18  (thumb)

void pr_widget21_update(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  
  func_0x0c06b0e8(6,0x2c673e57,0x2c670e35);
  *(undefined **)(unaff_r4 + 0x14) = &UNK_0c216469;
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  pcVar2 = *(code **)(unaff_r4 + 0x14);
  iVar1 = *(int *)(unaff_r4 + 0x18) >> 1;
  if (*(int *)(unaff_r4 + 0x18) << 0x1f < 0) {
    pcVar2 = *(code **)(pcVar2 + *(int *)(unaff_r4 + iVar1));
  }
  (*pcVar2)(unaff_r4 + iVar1);
  return;
}


