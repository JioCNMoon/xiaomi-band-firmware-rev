// FUN_0c34caa8 @ 0xc34caa8  (thumb)

void FUN_0c34caa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x2c5eb132;
  uVar3 = FUN_0c1520f8();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  uVar3 = FUN_0c35c476(param_1,uVar2,uVar1,uVar2,uVar4);
  uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
    FUN_0c35b98e(param_1,1,uVar1,uVar2,param_3,param_4,1,&stack0x00000000);
    uVar4 = extraout_r1;
  }
  FUN_0c35baf8(param_1,uVar4,uVar1,uVar2);
  return;
}


