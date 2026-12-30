// get_cur_city_id_info @ 0xc7a21aa  (FUN_0c3a2658)

bool get_cur_city_id_info(int *param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 *apuStack_10 [2];
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc8873c,0x118);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_10[0] = &stack0x00000004;
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,in_stack_00000000,apuStack_10);
      return iVar1 == 0;
    }
    func_0x0c7a1978(3,0x2cc8868c,0x2cc8873c,0x118);
  }
  return false;
}


