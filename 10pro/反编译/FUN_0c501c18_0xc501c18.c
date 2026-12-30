// FUN_0c501c18 @ 0xc501c18  (thumb)

void FUN_0c501c18(void)

{
  int iVar1;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  iVar1 = *(int *)(unaff_r5 + 0xc);
  if (iVar1 != 0) {
    if (iVar1 == 0x16) {
      FUN_0c4f8640(*unaff_r6);
      FUN_0c4f8640(*unaff_r6);
      iVar1 = FUN_0c408c60();
    }
    else if (iVar1 == 0x17) {
      FUN_0c4f8640(*unaff_r6);
      FUN_0c4f8640(*unaff_r6);
      iVar1 = FUN_0c408c60();
    }
    else {
      iVar1 = FUN_0c408c60();
    }
    if (iVar1 != 0) {
      FUN_0c99f54c(iVar1,1);
    }
  }
  return;
}


