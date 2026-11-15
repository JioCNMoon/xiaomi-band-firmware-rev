//  @ 0xc07b024  (thumb)

undefined4 * FUN_0c07b024(undefined4 *param_1)

{
  *param_1 = 0x2c5e7944;
  FUN_0c0789b8();
  if ((*(char *)(param_1 + 0x20) != '\0') && (param_1[8] != 0)) {
    func_0x0c4908d8();
  }
  if ((*(char *)((int)param_1 + 0x81) != '\0') && (param_1[0xe] != 0)) {
    func_0x0c4908d8();
  }
  getUint8(param_1);
  return param_1;
}


