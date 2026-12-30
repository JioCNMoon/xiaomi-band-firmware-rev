// FUN_0c09b25c @ 0xc09b25c  (thumb)

undefined4
FUN_0c09b25c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    if (param_4 == 0) {
      uVar1 = (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x1c),param_2,param_3,param_5)
      ;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar1;
}


