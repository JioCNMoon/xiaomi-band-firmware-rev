// FUN_0ca95918 @ 0xca95918  (thumb)

undefined2 FUN_0ca95918(int param_1)

{
  if (param_1 == 5) {
    param_1 = 0;
  }
  else if (param_1 == 8) {
    param_1 = 1;
  }
  else if (param_1 == 4) {
    param_1 = 2;
  }
  else if (param_1 == 7) {
    param_1 = 3;
  }
  else if (param_1 == 3) {
    param_1 = 4;
  }
  else if (param_1 == 0xc) {
    param_1 = 5;
  }
  else if (param_1 != 6) {
    if (param_1 == 2) {
      param_1 = 7;
    }
    else if (param_1 == 0xb) {
      param_1 = 8;
    }
    else if (param_1 == 1) {
      param_1 = 9;
    }
    else if (param_1 != 10) {
      if (param_1 == 9) {
        param_1 = 0xb;
      }
      else {
        if (param_1 != 0xd) {
          return 0;
        }
        param_1 = 0xc;
      }
    }
  }
  return *(undefined2 *)(param_1 * 0xc + 0x2ce389cc);
}


