// FUN_0c3f3a02 @ 0xc3f3a02  (FUN_0c3a2658)

undefined4 FUN_0c3f3a02(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_r12;
  
  if ((param_1 != *(int *)(in_r12 + 0x24)) && (param_1 != *(int *)(in_r12 + 0x28))) {
    func_0x0c5ed170(1,0x2cb84ac8,0x2cd18b4c,param_1,param_4);
    return 0xffffffff;
  }
  if (*(code **)(in_r12 + 0x10) != (code *)0x0) {
    (**(code **)(in_r12 + 0x10))();
  }
  return 0;
}


