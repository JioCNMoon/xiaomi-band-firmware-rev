// FUN_0c1d70d2 @ 0xc1d70d2  (thumb)

int FUN_0c1d70d2(int param_1)

{
  if (param_1 != 0) {
    if ((((param_1 - 0x4e00U < 0x5200) || (param_1 - 0xff01U < 0x5e)) || (param_1 - 0x3000U < 0x100)
        ) || (((param_1 - 0x2e80U < 0x80 || (param_1 - 0x31c0U < 0x30)) ||
              (param_1 - 0xfe10U < 0x10)))) {
      param_1 = 1;
    }
    else if (param_1 - 0xfe30U < 0x20) {
      param_1 = 1;
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


