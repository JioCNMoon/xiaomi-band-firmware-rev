//  @ 0xc34b538  (thumb)

void FUN_0c34b538(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x2c6ee3f7;
  uVar3 = func_0x0c1520f8();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  uVar3 = func_0x0c35c476(param_1,uVar2,uVar1,uVar2,uVar4);
  uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
    func_0x0c35b98e(param_1,0,uVar1,uVar2,param_3,param_4,0,0);
    uVar4 = extraout_r1;
  }
  func_0x0c35baf8(param_1,uVar4,uVar1,uVar2);
  return;
}


