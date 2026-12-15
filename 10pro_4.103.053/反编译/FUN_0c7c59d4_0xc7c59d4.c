// FUN_0c7c59d4 @ 0xc7c59d4  (thumb)

void FUN_0c7c59d4(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_1 != 0) {
    if ((param_2 == 0x14) && (iVar3 = FUN_0c773d60(), iVar3 == 1)) {
      uVar1 = FUN_0c76ba24(7);
      if ((uVar1 * 0x26e978d5 >> 3 | uVar1 * -0x60000000) < 0x418938) {
        uVar2 = FUN_0ca41974(0x2cc9dfc0);
        uVar4 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar1 / 1000,uVar1 * 0x10624dd3);
        func_0x0c5973b8(param_1,0x2cc9dfd4,uVar2,uVar1 / 1000,uVar4);
      }
      else {
        uVar2 = FUN_0ca41974(0x2cc9dfc0);
        uVar6 = FUN_0ca9d318(uVar1);
        uVar6 = norflash_calib_magic_word_valid_4
                          ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x408f4000);
        uVar4 = FUN_0ca9d9bc();
        uVar4 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,uVar4);
        func_0x0c5973b8(param_1,0x2cc9dfe0,uVar2,uVar4,uVar6,uVar4);
      }
    }
    else {
      uVar1 = FUN_0c76ba24(7);
      uVar5 = (uVar1 & 0xffff) / 0x3c;
      uVar2 = FUN_0ca41990(uRam2cddd30c,uRam2cddd310,uVar5,(uVar1 & 0xffff) * -0x77777777);
      FUN_0ca9d35c((float)uVar5);
      func_0x0c5973b8(param_1,uVar2,0);
    }
    return;
  }
  return;
}


