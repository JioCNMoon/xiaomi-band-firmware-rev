// FUN_0c626a98 @ 0xc626a98  (thumb)

undefined4 FUN_0c626a98(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar3 = FUN_0c60c344(param_1,1);
  iVar1 = FUN_0c6093a8(param_1,2);
  if (iVar1 < 1) {
    uVar3 = FUN_0c687180(uVar3);
  }
  else {
    uVar5 = FUN_0c60c344(param_1,2);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar4 = (undefined4)uVar5;
    iVar1 = FUN_0c67e37c(uVar4,uVar2,0,0x40000000);
    if (iVar1 == 0) {
      iVar1 = FUN_0c67e37c(uVar4,uVar2,0,0x40240000);
      if (iVar1 == 0) {
        uVar5 = FUN_0c687180();
        uVar6 = FUN_0c687180(uVar4);
        uVar3 = _fusion_center_update_image
                          ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
      }
      else {
        uVar3 = FUN_0c687258(uVar3);
      }
    }
    else {
      uVar5 = FUN_0c687180(uVar3);
      uVar3 = _fusion_center_update_image
                        ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xfefa39ef,0x3fe62e42);
    }
  }
  FUN_0c609da0(uVar3,param_1);
  return 1;
}


