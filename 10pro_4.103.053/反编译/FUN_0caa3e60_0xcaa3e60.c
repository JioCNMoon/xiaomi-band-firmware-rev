// FUN_0caa3e60 @ 0xcaa3e60  (thumb)

ulonglong FUN_0caa3e60(void)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong in_d0;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar3 = (uint)(in_d0 >> 0x20);
  uVar1 = uVar3 & 0x7fffffff;
  if (uVar1 < 0x7ff00000) {
    if ((int)in_d0 != 0 || (in_d0 & 0x7fffffff00000000) != 0) {
      if ((in_d0 & 0x7ff0000000000000) == 0) {
        uVar7 = FUN_0ca9d40c();
        uVar4 = (undefined4)uVar7;
        iVar5 = (uint)((ulonglong)uVar7 >> 0x20) / 3 + 0x297f7893;
      }
      else {
        uVar4 = 0;
        iVar5 = uVar1 / 3 + 0x2a9f7893;
      }
      FUN_0ca9d40c(uVar4,iVar5,uVar4,iVar5);
      uVar7 = norflash_calib_magic_word_valid_4();
      uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4,iVar5);
      uVar7 = FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xf15f15f1,0x3fe15f15);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar8 = FUN_0ca9d0a0((int)uVar7,uVar2,0xea0ea0f,0x3ff6a0ea);
      uVar7 = norflash_calib_magic_word_valid_4(0x2532c834,0xbfe691de,(int)uVar7,uVar2);
      uVar7 = FUN_0ca9d0a0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      uVar7 = norflash_calib_magic_word_valid_4
                        (0x6db6db6e,0x3ff9b6db,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar7 = FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0xb6db6db7,0x3fd6db6d);
      FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4,iVar5);
      iVar5 = extraout_r1 + 1;
      FUN_0ca9d40c(0,iVar5,0,iVar5);
      uVar7 = norflash_calib_magic_word_valid_4();
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar8 = FUN_0ca9d09c((int)uVar7,uVar4,0,iVar5);
      uVar9 = FUN_0ca9d0a0(0,iVar5,0,iVar5);
      uVar7 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,uVar4);
      uVar7 = norflash_calib_magic_word_valid_4
                        ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
      uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,iVar5);
      uVar7 = FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,iVar5);
      in_d0 = CONCAT44(uVar3 & 0x80000000 | (uint)((ulonglong)uVar7 >> 0x20),(int)uVar7);
    }
    return in_d0;
  }
  uVar6 = FUN_0ca9d0a0();
  return uVar6;
}


