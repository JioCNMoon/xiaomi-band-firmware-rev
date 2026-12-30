// FUN_0c362314 @ 0xc362314  (thumb)

void FUN_0c362314(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  
  while (unaff_r6 != unaff_r5) {
    unaff_r5 = unaff_r5 + -0x20;
    FUN_0c4697da(unaff_r5);
  }
  *(int *)(unaff_r4 + 0x124) = unaff_r6;
  FUN_0c4908d4(*(int *)(unaff_r4 + 0x120),*(int *)(unaff_r4 + 0x128) - *(int *)(unaff_r4 + 0x120));
  iVar2 = *(int *)(unaff_r4 + 0xbc);
  if (iVar2 != 0) {
    iVar1 = *(int *)(unaff_r4 + 0xc0);
    while (iVar2 != iVar1) {
      iVar1 = iVar1 + -0x18;
      FUN_0c4697f6(iVar1);
    }
    *(int *)(unaff_r4 + 0xc0) = iVar2;
    FUN_0c4908d4(*(int *)(unaff_r4 + 0xbc),*(int *)(unaff_r4 + 0xc4) - *(int *)(unaff_r4 + 0xbc));
  }
  FUN_0c187518(unaff_r4 + 0x5c);
  FUN_0c03cd1c(unaff_r4 + 0x44);
  FUN_0c0761d8(unaff_r4 + 0x38);
  FUN_0c46978e(unaff_r4 + 0x30);
  FUN_0c0761d8(unaff_r4 + 0x18);
  recover_dnd_mode(unaff_r4 + 0xc);
  FUN_0c37148c();
  return;
}


