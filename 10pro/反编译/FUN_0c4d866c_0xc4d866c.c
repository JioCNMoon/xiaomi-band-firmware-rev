// FUN_0c4d866c @ 0xc4d866c  (thumb)

void FUN_0c4d866c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  longlong lVar3;
  
  lVar3 = FUN_0c4ba58c(10);
  if (lVar3 != 0x32c) {
    iVar1 = FUN_0c6f8960();
    iVar2 = lvx_reminder_set_bell();
    FUN_0c130d20(6,0x2cbb8a84,0x2cb7aa24,0x2cd2a540);
    if ((iVar1 == 5) && (iVar2 == 0)) {
      *(undefined **)(unaff_r7 + 0x18) = &UNK_0c598a71;
      *(undefined **)(unaff_r7 + 0x10) = &UNK_0c598aa9;
      *(undefined **)(unaff_r7 + 0x14) = &UNK_0c598a2d;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      FUN_0c9a05b0();
    }
  }
  FUN_0c9a38c8();
  FUN_0c9a0878();
  iVar1 = FUN_0c9a12c0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c9a0d28();
    if (iVar1 != 0) {
      func_0x0c4c9188(iVar1,5,0,0xfffffffb);
    }
  }
  else {
    FUN_0c9a0e08();
  }
  FUN_0c9a31d0();
  return;
}


