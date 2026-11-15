// dnd_rule_manager_get_dnd_in_internal @ 0xc427a60  (FUN_0c3a2658)

void dnd_rule_manager_get_dnd_in_internal(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else {
    if (param_2 != 0) {
      func_0x0c4c8a30();
      return;
    }
    uVar1 = 0x2cbda394;
  }
  func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dd74,uVar1);
  return;
}


