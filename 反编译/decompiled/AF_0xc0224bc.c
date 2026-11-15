/* AF @ 0xc0224bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool AF(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x74);
    param_2[2] = *(undefined4 *)(param_1 + 0x7c);
    param_2[1] = *(undefined4 *)(param_1 + 0x78);
    param_2[3] = *(undefined4 *)(param_1 + 0x80);
  }
  else {
    func_0x0c029618(2,_DAT_0c0224e8,_DAT_0c0224e4,param_4,param_4);
  }
  return param_1 == 0;
}

