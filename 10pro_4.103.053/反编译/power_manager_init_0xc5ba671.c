// power_manager_init @ 0xc5ba671  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * power_manager_init(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = _DAT_0c5ba6c0;
  uVar1 = _DAT_0c5ba6c4;
  if (param_1[3] == 1) {
    param_1[3] = 0;
    func_0x0c5b4824(param_1[6],uVar1);
    if (param_1[4] != 0) {
      func_0x0c5613e4();
    }
    func_0x0ca4ef40(6,0,_DAT_0c5ba6cc,_DAT_0c5ba6c8,3);
  }
  if (param_1[4] != 0) {
    func_0x0c561020(param_1 + 5);
  }
  func_0x0c5b4c9c(param_1);
  return param_1;
}


