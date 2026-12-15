// FUN_0c1bacc8 @ 0xc1bacc8  (thumb)

undefined4 FUN_0c1bacc8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = FUN_0c1a02a8(param_1,1);
  iVar1 = FUN_0c19d6c0(param_1,2);
  if (iVar1 < 1) {
    uVar3 = FUN_0caa6698(uVar3);
  }
  else {
    uVar5 = FUN_0c1a02a8(param_1,2);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar4 = (undefined4)uVar5;
    iVar1 = FUN_0ca9d8dc(uVar4,uVar2,0,0x40000000);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca9d8dc(uVar4,uVar2,0,0x40240000);
      if (iVar1 == 0) {
        uVar5 = FUN_0caa6698();
        uVar6 = FUN_0caa6698(uVar4);
        uVar3 = norflash_calib_magic_word_valid_4
                          ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
      }
      else {
        uVar3 = FUN_0caa6770(uVar3);
      }
    }
    else {
      uVar5 = FUN_0caa6698(uVar3);
      uVar3 = norflash_calib_magic_word_valid_4
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xfefa39ef,0x3fe62e42);
    }
  }
  FUN_0c19e0d4(uVar3,param_1);
  return 1;
}


