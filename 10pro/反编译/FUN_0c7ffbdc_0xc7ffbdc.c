// FUN_0c7ffbdc @ 0xc7ffbdc  (thumb)

undefined4
FUN_0c7ffbdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 auStack_2c [2];
  
  uVar5 = FUN_0c7d62ec(param_3,param_4);
  if ((int)uVar5 == 0) {
    uVar5 = FUN_0c7d63c8(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
    if ((int)uVar5 != 0) {
      uVar5 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
      uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = 0;
      if ((int)uVar5 != 0) {
        do {
          uVar1 = FUN_0c7d7888(param_1,uVar1,param_3,param_4,iVar2,0);
          uVar3 = FUN_0c7f833c(param_5);
          uVar6 = FUN_0c7e3ad4(uVar3,uVar1);
          uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar4 = (int)uVar6;
          if (iVar4 != 0) {
            *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffff0ff | 0x200;
            FUN_0c7f8370(param_5,iVar4);
            uVar6 = FUN_0c7d62a8(0,3);
            uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
            if ((int)uVar6 == 0) {
              uVar6 = common_settings_ecb(param_1,uVar1,0,3);
              uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
              FUN_0c7f970c(iVar4,uVar1,(int)uVar6,uVar1);
              uVar1 = extraout_r1;
            }
          }
          iVar2 = iVar2 + 1;
        } while ((int)uVar5 != iVar2);
      }
    }
  }
  else {
    free_watchface_resource(param_1,auStack_2c,param_3,param_4);
    uVar1 = FUN_0c7f833c(param_5);
    iVar2 = FUN_0c7e3ad4(uVar1,auStack_2c[0]);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) & 0xfffff0ff | 0x200;
      FUN_0c7f8370(param_5,iVar2);
      uVar5 = FUN_0c7d62a8(param_7,param_8);
      if ((int)uVar5 == 0) {
        uVar5 = common_settings_ecb(param_1,(int)((ulonglong)uVar5 >> 0x20),param_7,param_8);
        uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
        FUN_0c7f970c(iVar2,uVar1,(int)uVar5,uVar1);
        return 1;
      }
    }
  }
  return 1;
}


