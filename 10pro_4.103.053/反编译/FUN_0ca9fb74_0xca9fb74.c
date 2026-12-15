// FUN_0ca9fb74 @ 0xca9fb74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca9fd06) */

undefined8 FUN_0ca9fb74(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = param_4 & 0x7fffffff;
  if (0x7fefffff < uVar3) {
    uVar5 = FUN_0ca9d40c(param_3,param_4);
    return uVar5;
  }
  if (uVar3 < 0x3fd62e43) {
    FUN_0caa1d4c();
    uVar5 = FUN_0caa3fe8();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar4 = (undefined4)uVar5;
    uVar5 = FUN_0ca9d0a0(uVar4,uVar1,0,0x3ff00000);
    if (0x3c7fffff < uVar3) {
      uVar6 = FUN_0ca9d40c((int)uVar5,uVar4,uVar1,uVar4,uVar1);
      uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      uVar5 = norflash_calib_magic_word_valid_4
                        ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
      uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ff00000);
      return uVar5;
    }
  }
  else if (uVar3 < 0x40360000) {
    FUN_0caa1d4c();
    uVar5 = FUN_0ca9fde8();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar6 = FUN_0ca9d40c((int)uVar5,uVar1,0,0x3fe00000);
    uVar5 = norflash_calib_magic_word_valid_4(0,0x3fe00000,(int)uVar5,uVar1);
    uVar5 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
  }
  else if (uVar3 < 0x40862e42) {
    FUN_0caa1d4c();
    uVar5 = FUN_0ca9fde8();
    uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
  }
  else {
    if ((0x408633cd < uVar3) && ((uVar3 != 0x408633ce || (0x8fb9f87d < param_3)))) {
      uVar5 = FUN_0ca9d40c(0,0x70000000,0,0x70000000);
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x22;
      return uVar5;
    }
    uVar5 = FUN_0caa1d4c(param_3);
    uVar1 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3fe00000);
    uVar5 = FUN_0ca9fde8(uVar1);
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar6 = FUN_0ca9d40c((int)uVar5,uVar1,0,0x3fe00000);
    uVar5 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,uVar1);
  }
  return uVar5;
}


