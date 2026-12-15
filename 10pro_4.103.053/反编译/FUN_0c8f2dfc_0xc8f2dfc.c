// FUN_0c8f2dfc @ 0xc8f2dfc  (thumb)

void FUN_0c8f2dfc(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_118 [256];
  
  iVar1 = FUN_0ca3e3b0(0x2ccd27a4);
  if (iVar1 != 0) {
LAB_0c8f2e16:
    iVar2 = norflash_calib_magic_word_valid_2(iVar1);
    if (iVar2 != 0) {
      while (*(char *)(iVar2 + 1) != '.') {
        FUN_0ca46938(auStack_118,0x100,0x2cc2c19c,0x2ccd27a4,iVar2 + 1);
        iVar2 = FUN_0ca46c70(auStack_118);
        if (iVar2 != 0) break;
        FUN_0ca4ef40(6,0,0x2ccd3094,0x2ccd25dc,0x2ce03794,auStack_118);
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        if (iVar2 == 0) goto LAB_0c8f2e5e;
      }
      goto LAB_0c8f2e16;
    }
LAB_0c8f2e5e:
    FUN_0ca3e3ec(iVar1);
  }
  return;
}


