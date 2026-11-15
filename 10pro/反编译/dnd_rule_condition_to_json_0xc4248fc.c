// dnd_rule_condition_to_json @ 0xc4248fc  (FUN_0c3a2658)

void dnd_rule_condition_to_json(int param_1)

{
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1d8d0,0x2cbe836c);
  }
  else {
    if (*(uint *)(param_1 + 0x2c) != 0 ||
        *(uint *)(param_1 + 0x2c) < (uint)(5 < *(uint *)(param_1 + 0x28))) {
      func_0x0c980a70();
      *(undefined4 *)(param_1 + 0x28) = 5;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    func_0x0c42b2c8(param_1);
  }
  return;
}


