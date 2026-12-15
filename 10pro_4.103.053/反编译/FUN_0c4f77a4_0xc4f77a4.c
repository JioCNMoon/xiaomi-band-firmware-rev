// FUN_0c4f77a4 @ 0xc4f77a4  (thumb)

undefined4
FUN_0c4f77a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar5 = FUN_0c4c0f38(param_3,param_4);
  if ((int)uVar5 == 0) {
    uVar5 = FUN_0c4c1014(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
    if ((int)uVar5 != 0) {
      uVar5 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar5 >> 0x20),param_3,param_4);
      uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = 0;
      if ((int)uVar5 != 0) {
        do {
          uVar1 = FUN_0c4c24e4(param_1,uVar1,param_3,param_4,iVar2,0);
          uVar3 = FUN_0c4d4674(param_5);
          uVar6 = FUN_0c4ca2a8(uVar3,uVar1);
          uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
          iVar4 = (int)uVar6;
          if (iVar4 != 0) {
            *(uint *)(iVar4 + 0x34) = *(uint *)(iVar4 + 0x34) & 0xfffff0ff | 0x200;
            FUN_0c4d46a8(param_5,iVar4);
            uVar6 = FUN_0c4c0ef4(0,3);
            uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
            if ((int)uVar6 == 0) {
              uVar6 = FUN_0c4c1a20(param_1,uVar1,0,3);
              uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
              FUN_0c4d5b28(iVar4,uVar1,(int)uVar6,uVar1);
              uVar1 = extraout_r1;
            }
          }
          iVar2 = iVar2 + 1;
        } while ((int)uVar5 != iVar2);
      }
    }
  }
  else {
    FUN_0c4c1928(param_1,auStack_2c,param_3,param_4);
    uVar1 = FUN_0c4d4674(param_5);
    iVar2 = FUN_0c4ca2a8(uVar1,auStack_2c[0]);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) & 0xfffff0ff | 0x200;
      FUN_0c4d46a8(param_5,iVar2);
      uVar5 = FUN_0c4c0ef4(param_7,param_8);
      if ((int)uVar5 == 0) {
        uVar5 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar5 >> 0x20),param_7,param_8);
        uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
        FUN_0c4d5b28(iVar2,uVar1,(int)uVar5,uVar1);
        return 1;
      }
    }
  }
  return 1;
}


