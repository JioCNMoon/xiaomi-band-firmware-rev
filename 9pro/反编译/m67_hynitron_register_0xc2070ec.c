// m67_hynitron_register @ 0xc2070ec  (thumb)

int m67_hynitron_register(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 == 1) {
    bVar2 = param_3 == 1;
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 3) {
        if (param_3 == 8) {
          return 3;
        }
        if (param_3 == 0xc) {
          return 4;
        }
      }
      else if (param_2 == 4) {
        if (param_3 == 1) {
          return 5;
        }
      }
      else if (param_2 == 5) {
        if (param_3 == 1) {
          return 6;
        }
        if (param_3 == 4) {
          return 7;
        }
      }
      goto LAB_0c20712e;
    }
    bVar2 = param_3 == 0xe;
  }
  if (bVar2) {
    return param_2;
  }
LAB_0c20712e:
  iVar1 = param_1;
  if (param_1 < 0) {
    iVar1 = param_1 + 3;
  }
  iVar1 = param_1 + (iVar1 >> 2) + param_1 / -100 + param_1 / 400;
  if (param_2 == 5) {
    param_2 = (uint)(0xe - (iVar1 + -0xf5) % 7 == param_3) * 8;
  }
  else if (param_2 == 6) {
    if (param_3 == 1) {
      param_2 = 9;
    }
    else if (param_3 == 0x15 - (iVar1 + -0xd6) % 7) {
      param_2 = 10;
    }
    else {
      param_2 = 0;
    }
  }
  else {
    if (param_2 == 7) {
      bVar2 = param_3 == 1;
      if (bVar2) {
        param_2 = 0xb;
      }
    }
    else if (param_2 == 8) {
      bVar2 = param_3 == 1;
      if (bVar2) {
        param_2 = 0xc;
      }
    }
    else if (param_2 == 9) {
      bVar2 = param_3 == 10;
      if (bVar2) {
        param_2 = 0xd;
      }
    }
    else {
      if (param_2 != 10) {
        if (param_2 == 0xb) {
          iVar1 = FUN_0c2070ac();
          if (param_3 != iVar1) {
            return 0;
          }
          return 0xf;
        }
        if (param_2 != 0xc) {
          return 0;
        }
        if (param_3 != 0xd) {
          if (param_3 == 0x18) {
            return 0x11;
          }
          if (param_3 == 0x19) {
            return 0x12;
          }
          return 0;
        }
        return 0x10;
      }
      bVar2 = param_3 == 1;
      if (bVar2) {
        param_2 = 0xe;
      }
    }
    if (!bVar2) {
      param_2 = 0;
    }
  }
  return param_2;
}


