// FUN_0c4d861c @ 0xc4d861c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d861c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  longlong lVar4;
  
  lVar4 = FUN_0c4ba58c();
  if (lVar4 == 0x32c) {
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c695d8d;
    *(undefined **)(unaff_r7 + 0x14) = &UNK_0c696219;
  }
  else {
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c598c01;
    *(undefined **)(unaff_r7 + 0x14) = &UNK_0c598bd1;
    *(undefined **)(unaff_r7 + 0x18) = &UNK_0c597ddd;
  }
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  FUN_0c9a05b0();
  lVar4 = FUN_0c4ba58c(10);
  if (lVar4 != 0x32c) {
    iVar2 = FUN_0c416b18(0);
    FUN_0c130d20(6,0x2cbb8a5c,0x2cb7aa24,0x2cd2a540);
    uVar1 = _FUN_0c4d886c;
    if (iVar2 != 0) {
      *(undefined **)(unaff_r7 + 0x18) = &UNK_0c598b15;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
      *(undefined **)(unaff_r7 + 0x14) = &UNK_0c598ad1;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      FUN_0c9a05b0();
      lVar4 = FUN_0c4ba58c(10);
      goto joined_r0x0c4d8678;
    }
  }
  lVar4 = FUN_0c4ba58c(10);
joined_r0x0c4d8678:
  if (lVar4 != 0x32c) {
    iVar2 = FUN_0c6f8960();
    iVar3 = lvx_reminder_set_bell();
    FUN_0c130d20(6,0x2cbb8a84,0x2cb7aa24,0x2cd2a540);
    if ((iVar2 == 5) && (iVar3 == 0)) {
      *(undefined **)(unaff_r7 + 0x18) = &UNK_0c598a71;
      *(undefined **)(unaff_r7 + 0x10) = &UNK_0c598aa9;
      *(undefined **)(unaff_r7 + 0x14) = &UNK_0c598a2d;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      FUN_0c9a05b0();
    }
  }
  FUN_0c9a38c8();
  FUN_0c9a0878();
  iVar2 = FUN_0c9a12c0();
  if (iVar2 == 0) {
    iVar2 = FUN_0c9a0d28();
    if (iVar2 != 0) {
      func_0x0c4c9188(iVar2,5,0,0xfffffffb);
    }
  }
  else {
    FUN_0c9a0e08();
  }
  FUN_0c9a31d0();
  return;
}


