// dnd_rule_is_in_effect_time @ 0xc42950c  (FUN_0c3a2658)

undefined4 dnd_rule_is_in_effect_time(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  func_0x0c130d20(6,0x2cb939e4,0x2cb9406c,0x2cd1dc78,param_2);
  if (param_3 == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dc78,0x2cb47da8);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c428e58(param_1,0,param_2,param_3);
  }
  return uVar1;
}


