/* dnd_rule_complete_condition_time @ 0xc429564 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 dnd_rule_complete_condition_time(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  func_0x0c130d74(6,uRam0c4295ac,_DAT_0c4295a8,_DAT_0c4295a4);
  if (param_3 == 0) {
    func_0x0c130d74(3,uRam0c4295b4,_DAT_0c4295a8,_DAT_0c4295a4,uRam0c4295b0);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c428eac(param_1,0);
  }
  return uVar1;
}

