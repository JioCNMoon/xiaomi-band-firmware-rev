// FUN_0c229a28 @ 0xc229a28  (thumb)

undefined4
FUN_0c229a28(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    uVar1 = 0xffffffff;
    if (param_4 == 0) {
      uVar1 = (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x1c),param_2,param_3,param_5)
      ;
      return uVar1;
    }
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar1;
}


