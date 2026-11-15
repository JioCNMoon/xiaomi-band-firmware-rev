/* charger_charge_efuse_calib_load @ 0xc8182e4 */

void charger_charge_efuse_calib_load(int param_1)

{
  int unaff_r4;
  
  if (param_1 != 0) {
    *(int *)(unaff_r4 + 0xc) = param_1;
    func_0x0c6888b8(param_1,*(int *)(unaff_r4 + 0x10) - param_1);
  }
  func_0x0c6888b8();
  return;
}

