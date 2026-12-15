// power_manager_init_6 @ 0xc5ba670  (thumb)

undefined4 * power_manager_init_6(undefined4 *param_1)

{
  *param_1 = 0x2cdbed68;
  if (param_1[3] == 1) {
    param_1[3] = 0;
    FUN_0c5b4824(param_1[6],0x2ce0a780);
    if (param_1[4] != 0) {
      FUN_0c5613e4();
    }
    FUN_0ca4ef40(6,0,0x2cc38ccc,0x2cc38c34,3);
  }
  if (param_1[4] != 0) {
    FUN_0c561020(param_1 + 5);
  }
  FUN_0c5b4c9c(param_1);
  return param_1;
}


