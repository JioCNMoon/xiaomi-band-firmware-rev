// dnd_rule_manager_report_local_dnd_rule_list @ 0xc426cf4  (thumb)

bool dnd_rule_manager_report_local_dnd_rule_list(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dc60,0x2cb47da8);
  }
  else {
    uVar2 = *param_3;
    iVar1 = FUN_0c4235d8(uVar2);
    if (iVar1 <= param_2) {
      iVar1 = FUN_0c4235d8(uVar2);
      return iVar1 == param_2;
    }
  }
  return false;
}


