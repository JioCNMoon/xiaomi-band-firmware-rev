// power_manager_init @ 0xc5b4f64  (thumb)

undefined4 * power_manager_init(undefined4 *param_1)

{
  *param_1 = 0x2cdbeca8;
  if (param_1[0xb] != 0) {
    FUN_0c5b4e44(param_1 + 8);
  }
  if (param_1[0xf] != 0) {
    FUN_0c561020(param_1 + 0x14);
  }
  if (param_1[4] == 1) {
    param_1[4] = 0;
    FUN_0c5b4824(param_1[7],0x2cd80e48,2);
    if (param_1[5] != 0) {
      FUN_0c5613e4();
    }
    FUN_0ca4ef40(6,0,0x2cc38018,0x2cc38010,1);
  }
  if (param_1[5] != 0) {
    FUN_0c561020(param_1 + 6);
  }
  FUN_0c5b4c9c(param_1);
  return param_1;
}


