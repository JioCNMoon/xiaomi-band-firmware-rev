// generate_default_slot_config @ 0xc38eba2  (thumb)

void generate_default_slot_config(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)param_1[0x6c];
  puVar2 = (undefined4 *)param_1[0x6d];
  param_1[0x39] = param_4;
  param_1[0x3a] = param_4;
  for (; puVar2 != puVar1; puVar1 = puVar1 + 1) {
    func_0x0c1d8710(*puVar1,0);
  }
  param_1[0x6d] = param_1[0x6c];
  func_0x0c1d8710(param_1 + 0x39,0);
  FUN_0c38eb6c(param_1 + 0x89);
  (**(code **)(*param_1 + 0x118))(param_1);
  return;
}


