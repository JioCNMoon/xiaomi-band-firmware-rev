// FUN_0c418550 @ 0xc418550  (thumb)

void FUN_0c418550(void)

{
  int iVar1;
  int in_r3;
  code *pcVar2;
  uint unaff_r4;
  code *unaff_r5;
  int unaff_r9;
  int iVar3;
  int unaff_r11;
  
  iVar3 = unaff_r9 + ((int)unaff_r4 >> 1);
  pcVar2 = unaff_r5;
  if ((unaff_r4 & 1) != 0) {
    pcVar2 = *(code **)(unaff_r5 + *(int *)(unaff_r9 + unaff_r11));
  }
  iVar1 = (*pcVar2)(iVar3);
  if (*(int *)(iVar1 + 0x10) != in_r3) {
    if ((unaff_r4 & 1) != 0) {
      unaff_r5 = *(code **)(unaff_r5 + *(int *)(unaff_r9 + unaff_r11));
    }
    iVar3 = (*unaff_r5)(iVar3);
    *(int *)(iVar3 + 0x10) = in_r3;
    FUN_0c3ef840();
  }
  return;
}


