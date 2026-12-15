// power_manager_init @ 0xc5b4f65  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * power_manager_init(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = _DAT_0c5b4fd0;
  if (param_1[0xb] != 0) {
    func_0x0c5b4e44(param_1 + 8);
  }
  if (param_1[0xf] != 0) {
    func_0x0c561020(param_1 + 0x14);
  }
  uVar1 = _DAT_0c5b4fd4;
  if (param_1[4] == 1) {
    param_1[4] = 0;
    func_0x0c5b4824(param_1[7],uVar1,2);
    if (param_1[5] != 0) {
      func_0x0c5613e4();
    }
    func_0x0ca4ef40(6,0,_DAT_0c5b4fdc,_DAT_0c5b4fd8,1);
  }
  if (param_1[5] != 0) {
    func_0x0c561020(param_1 + 6);
  }
  func_0x0c5b4c9c(param_1);
  return param_1;
}


