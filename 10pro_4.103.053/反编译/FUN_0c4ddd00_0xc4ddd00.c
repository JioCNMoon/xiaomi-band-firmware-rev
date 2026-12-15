// FUN_0c4ddd00 @ 0xc4ddd00  (thumb)

int FUN_0c4ddd00(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = *param_1;
  uVar4 = FUN_0c4c1694(uVar3);
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar5 = FUN_0c4dd8f0(param_1,uVar1,(int)uVar4,uVar1);
  FUN_0c4c1044(uVar3,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,uVar1);
  if ((int)uVar5 != 0) {
    uVar4 = FUN_0c4ddc24(param_1,param_2);
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar1 = (undefined4)uVar4;
    uVar4 = FUN_0c4c0ef4();
    if ((int)uVar4 == 0) {
      uVar4 = FUN_0c4c204c(*param_1,(int)((ulonglong)uVar4 >> 0x20),uVar1,uVar2,0x2cccf334);
      *(undefined8 *)(param_1 + 4) = uVar4;
      uVar4 = FUN_0c4dd778(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar1,uVar2);
      if ((int)uVar4 != 0) {
        FUN_0c4dcd48(param_1[9],*param_1,uVar1,uVar2,param_1[6],param_1[7],param_1[2],param_1[3]);
        FUN_0c4c1044(uVar3,extraout_r1,uVar1,uVar2);
        return (int)uVar4;
      }
      FUN_0c4c1044(uVar3,(int)((ulonglong)uVar4 >> 0x20),uVar1,uVar2);
    }
  }
  return 0;
}


