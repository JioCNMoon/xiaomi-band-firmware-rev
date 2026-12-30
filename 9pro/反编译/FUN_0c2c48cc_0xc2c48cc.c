// FUN_0c2c48cc @ 0xc2c48cc  (thumb)

int FUN_0c2c48cc(int param_1)

{
  if (param_1 != 0) {
    if (param_1 == 0x18) {
      param_1 = 0;
    }
    else if (param_1 != 0xc) {
      param_1 = param_1 % 0xc;
    }
  }
  return param_1;
}


