// FUN_0c8f24d8 @ 0xc8f24d8  (thumb)

void FUN_0c8f24d8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  uVar1 = FUN_0ca46938(auStack_328,0x100,0x2cbf3b7c,0x2ccd2b44,param_1);
  if (0xff < uVar1) {
    FUN_0ca4ef40(4,0,0x2ccd2b5c,0x2ccd25dc,0x2ce03874,0x2ccd2b44,param_1);
    return;
  }
  iVar2 = FUN_0ca3e3b0(auStack_328);
  if (iVar2 != 0) {
LAB_0c8f2510:
    iVar3 = norflash_calib_magic_word_valid_2(iVar2);
    if (iVar3 != 0) {
      while (iVar5 = iVar3 + 1, *(char *)(iVar3 + 1) != '.') {
        uVar1 = FUN_0ca46938(auStack_228,0x100,0x2cc2c19c,auStack_328,iVar5);
        uVar4 = FUN_0ca46938(auStack_128,0x100,0x2ccd2b88,0x2ccd27a4,0x2ccd27b8,param_1,iVar5);
        if (0xff < (uVar1 | uVar4)) {
          FUN_0ca4ef40(4,0,0x2ccd2b94,0x2ccd25dc,0x2ce03874,iVar5);
          break;
        }
        iVar3 = FUN_0ca28f60(auStack_228,auStack_128);
        if (iVar3 != 0) break;
        FUN_0ca4ef40(6,0,0x2ccd2bc4,0x2ccd25dc,0x2ce03874,auStack_228,auStack_128);
        iVar3 = norflash_calib_magic_word_valid_2(iVar2);
        if (iVar3 == 0) goto LAB_0c8f2590;
      }
      goto LAB_0c8f2510;
    }
LAB_0c8f2590:
    FUN_0ca3e3ec(iVar2);
  }
  return;
}


