/* resume @ 0xc229a7e */

undefined4 resume(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 in_stack_00000010;
  
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    uVar1 = 0xffffffff;
    if (param_4 == 0) {
      uVar1 = (**(code **)(param_1 + 0x28))
                        (*(undefined4 *)(param_1 + 0x1c),param_2,param_3,in_stack_00000010);
      return uVar1;
    }
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c));
  }
  return uVar1;
}

