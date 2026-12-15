// FUN_0ca9cef8 @ 0xca9cef8  (thumb)

int FUN_0ca9cef8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [8];
  uint uStack_280;
  undefined1 auStack_220 [512];
  
  iVar1 = FUN_0ca3e3b0(param_2);
  if (iVar1 == 0) {
    return -0x2900;
  }
  func_0x0cbbb510(auStack_288,0,0x68);
  iVar5 = 0;
LAB_0ca9cf24:
  iVar2 = norflash_calib_magic_word_valid_2(iVar1);
  do {
    if (iVar2 == 0) {
LAB_0ca9cfa8:
      FUN_0ca3e3ec(iVar1);
      return iVar5;
    }
    uVar3 = FUN_0ca46938(auStack_220,0x200,0x2cc2c19c,param_2,iVar2 + 1);
    if (0x1ff < uVar3) {
      iVar5 = -0x2980;
      goto LAB_0ca9cfa8;
    }
    iVar2 = FUN_0ca29b30(auStack_220,auStack_288);
    if (iVar2 == -1) {
      piVar4 = (int *)FUN_0ca40254();
      if (*piVar4 != 2) {
        iVar5 = -0x2900;
        goto LAB_0ca9cfa8;
      }
      goto LAB_0ca9cf24;
    }
    if ((uStack_280 & 0xf000) != 0x8000) goto LAB_0ca9cf24;
    iVar2 = FUN_0ca87350(auStack_220,&uStack_28c,&uStack_290);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca9cd80(param_1,uStack_28c,uStack_290);
      FUN_0ca87d4c(uStack_28c,uStack_290);
      FUN_0ca57f88(uStack_28c);
    }
    if (iVar2 < 0) {
      iVar5 = iVar5 + 1;
    }
    else {
      iVar5 = iVar5 + iVar2;
    }
    iVar2 = norflash_calib_magic_word_valid_2(iVar1);
  } while( true );
}


