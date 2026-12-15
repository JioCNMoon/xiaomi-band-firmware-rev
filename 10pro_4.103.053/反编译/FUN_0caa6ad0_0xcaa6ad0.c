// FUN_0caa6ad0 @ 0xcaa6ad0  (thumb)

ulonglong FUN_0caa6ad0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  uint uVar5;
  longlong in_d0;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar3 = uRam2ce39274;
  uVar2 = uRam2ce39270;
  iVar1 = iRam2ce3926c;
  uVar4 = uRam2ce39268;
  uVar5 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (uVar5 < 0x7ff00000) {
    if (uVar5 < 0x40360000) {
      if (uVar5 < 0x3c800000) {
        FUN_0ca9d0a0(uRam2ce39270,uRam2ce39274);
        uVar6 = FUN_0ca9d40c();
        return uVar6;
      }
      if (uVar5 < 0x3ff00000) {
        uVar7 = FUN_0caa1d4c();
        uVar4 = FUN_0ca9d40c(uVar4,iVar1 + -0x80000000,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar7 = FUN_0caa3fe8(uVar4);
        uVar8 = FUN_0ca9d0a0(uRam2ce39268,iRam2ce3926c);
        uVar6 = norflash_calib_magic_word_valid_4
                          ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20) + -0x80000000,(int)uVar8,
                           (int)((ulonglong)uVar8 >> 0x20));
      }
      else {
        uVar7 = FUN_0caa1d4c();
        uVar4 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uRam2ce39268,iRam2ce3926c);
        uVar7 = FUN_0caa3fe8(uVar4);
        uVar3 = uRam2ce39274;
        uVar2 = uRam2ce39270;
        iVar1 = iRam2ce3926c;
        uVar4 = uRam2ce39268;
        uVar7 = FUN_0ca9d0a0(uRam2ce39268,iRam2ce3926c,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar7 = norflash_calib_magic_word_valid_4
                          (uVar4,iVar1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
        uVar6 = FUN_0ca9d09c(uVar2,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      }
    }
    else {
      uVar6 = FUN_0ca9d09c(uRam2ce39270,uRam2ce39274,uRam2ce39260,uRam2ce39264,in_r3);
    }
    if (in_d0 < 0) {
      return ((ulonglong)((int)(uVar6 >> 0x20) + 0x80000000) << 0x20) + (uVar6 & 0xffffffff);
    }
  }
  else {
    if (in_d0 < 0) {
      uVar7 = norflash_calib_magic_word_valid_4(uRam2ce39270,uRam2ce39274);
      uVar6 = FUN_0ca9d09c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar3);
      return uVar6;
    }
    uVar7 = norflash_calib_magic_word_valid_4(uRam2ce39270,uRam2ce39274);
    uVar6 = FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2,uVar3);
  }
  return uVar6;
}


