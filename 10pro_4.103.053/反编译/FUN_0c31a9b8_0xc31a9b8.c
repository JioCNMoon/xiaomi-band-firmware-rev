// FUN_0c31a9b8 @ 0xc31a9b8  (thumb)

int FUN_0c31a9b8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    uVar4 = FUN_0ca9d338();
    uVar4 = norflash_calib_magic_word_valid_4
                      (0x26340000,0x430c6bf5,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar5 = FUN_0ca9d338(param_2);
    uVar4 = norflash_calib_magic_word_valid_4
                      ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                       (int)((ulonglong)uVar5 >> 0x20));
    uVar1 = FUN_0ca9d0a0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
    uVar4 = FUN_0caa4820(uVar1);
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar3 = (undefined4)uVar4;
    iVar2 = FUN_0ca9d904(uVar3,uVar1,0xffc00000,0x41dfffff);
    if ((iVar2 == 0) || (iVar2 = FUN_0ca9d918(uVar3,uVar1,0,0xc1e00000), iVar2 == 0)) {
      return iVar2;
    }
    iVar2 = FUN_0ca9d96c(uVar3,uVar1);
  }
  return iVar2;
}


