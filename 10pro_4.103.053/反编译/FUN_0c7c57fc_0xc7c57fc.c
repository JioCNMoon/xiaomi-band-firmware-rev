// FUN_0c7c57fc @ 0xc7c57fc  (thumb)

undefined4 FUN_0c7c57fc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 8) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cca1904,0x2cde5fa0);
    return 0xffffffff;
  }
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 0x10);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_0c76ba24(2);
  if (9 < (uVar1 & 0xff) - 1) {
    if ((uVar1 & 0xff) != 0x14) {
      return 0;
    }
    iVar2 = FUN_0c773d60();
    if (iVar2 == 1) {
      uVar1 = *(uint *)(iVar4 + 0x24);
      if (uVar1 < 1000) {
        uVar3 = FUN_0ca41974(0x2cc8ff60);
      }
      else {
        if (0x418937 < (uVar1 * 0x26e978d5 >> 3 | uVar1 * -0x60000000)) {
          uVar5 = FUN_0ca9d318(uVar1);
          uVar5 = norflash_calib_magic_word_valid_4
                            ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x408f4000);
          uVar3 = FUN_0ca9d9bc();
          uVar3 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar3);
          func_0x0c5973b8(param_1,0x2cc9df6c,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar3);
          return 0;
        }
        iVar4 = uVar1 * 0x10624dd3;
        uVar1 = uVar1 / 1000;
        uVar3 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar1,iVar4);
      }
      func_0x0c5973b8(param_1,0x2cc30728,uVar1,uVar3);
      return 0;
    }
  }
  FUN_0c89ab14(param_1,*(undefined4 *)(iVar4 + 0x48));
  return 0;
}


