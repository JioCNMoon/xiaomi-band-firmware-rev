// FUN_0c31a040 @ 0xc31a040  (thumb)

void FUN_0c31a040(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0ca9d338();
  uVar4 = norflash_calib_magic_word_valid_4
                    (0x20000000,0x4202a05f,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  uVar1 = FUN_0ca9d0a0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  uVar4 = FUN_0caa4820(uVar1);
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar3 = (undefined4)uVar4;
  iVar2 = FUN_0ca9d904(uVar3,uVar1,0xffc00000,0x41dfffff);
  if ((iVar2 != 0) && (iVar2 = FUN_0ca9d918(uVar3,uVar1,0,0xc1e00000), iVar2 != 0)) {
    FUN_0ca9d96c(uVar3,uVar1);
    return;
  }
  return;
}


