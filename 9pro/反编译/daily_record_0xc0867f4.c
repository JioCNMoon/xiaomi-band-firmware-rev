// daily_record @ 0xc0867f4  (thumb)

undefined4 daily_record(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c434c78(param_3[param_2 + 0x3fffffff],0x2c79d351,param_3,param_2 + 0x3fffffff,
                          param_4);
  if (iVar1 == 0) {
    uVar2 = FUN_0c0864b8(param_1,param_2 + -2,param_3 + 1);
  }
  else {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea3bb,*param_3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


