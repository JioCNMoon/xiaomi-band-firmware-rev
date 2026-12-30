// FUN_0c7df584 @ 0xc7df584  (thumb)

void FUN_0c7df584(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x2cc916e0;
  uVar3 = FUN_0c7d6a38();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = (undefined4)uVar3;
  uVar3 = FUN_0c7d63b8(param_1,uVar2,uVar1,uVar2,uVar4);
  uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
    app_signal(param_1,1,uVar1,uVar2,param_3,param_4,1,&param_5);
    uVar4 = extraout_r1_01;
  }
  FUN_0c7d63f8(param_1,uVar4,param_5,param_6);
  FUN_0c7d63f8(param_1,extraout_r1,uVar1,uVar2);
  FUN_0c7d63f8(param_1,extraout_r1_00,param_3,param_4);
  return;
}


