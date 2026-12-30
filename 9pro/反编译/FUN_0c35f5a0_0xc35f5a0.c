// FUN_0c35f5a0 @ 0xc35f5a0  (thumb)

undefined4
FUN_0c35f5a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,undefined4 *param_6)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r1_01;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(undefined8 *)(param_6 + 2) = 0x300000000;
  *(undefined8 *)(param_6 + 4) = 0x300000000;
  *param_6 = param_1;
  uVar2 = FUN_0c35f55e();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 != 0) {
    uVar3 = FUN_0c1520f8(param_1,uVar1,param_3,param_4,0x2c70c92e);
    *(undefined8 *)(param_6 + 4) = uVar3;
    (**(code **)(*param_5 + 0x8c))(param_5,*(code **)(*param_5 + 0x8c),0,4,&UNK_0c3df45d);
    FUN_0c45d604(param_1,extraout_r1,param_3,param_4,0x2c70c92e);
    uVar1 = extraout_r1_00;
  }
  uVar3 = FUN_0c35f55e(param_1,uVar1,param_3,param_4,0x2c70c939);
  if ((int)uVar3 == 0) {
    if ((int)uVar2 == 0) {
      return 0;
    }
  }
  else {
    uVar2 = FUN_0c1520f8(param_1,(int)((ulonglong)uVar3 >> 0x20),param_3,param_4,0x2c70c939);
    *(undefined8 *)(param_6 + 2) = uVar2;
    (**(code **)(*param_5 + 0x8c))(param_5,*(code **)(*param_5 + 0x8c),0,8,&UNK_0c3df4eb);
    (**(code **)(*param_5 + 0x8c))(param_5,*(code **)(*param_5 + 0x8c),0,4,&UNK_0c3df45d);
    FUN_0c45d604(param_1,extraout_r1_01,param_3,param_4,0x2c70c939);
  }
  (**(code **)(*param_5 + 0x8c))(param_5,*(code **)(*param_5 + 0x8c),0,0x10,&UNK_0c3dbb15);
  return 1;
}


