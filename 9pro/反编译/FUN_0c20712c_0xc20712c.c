// FUN_0c20712c @ 0xc20712c  (thumb)

int FUN_0c20712c(int param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  bool bVar2;
  
  if (in_ZR == '\0') {
    iVar1 = param_1;
    if (param_1 < 0) {
      iVar1 = param_1 + 3;
    }
    iVar1 = param_1 + (iVar1 >> 2) + param_1 / -100 + param_1 / 400;
    if (param_2 == 5) {
      param_2 = (uint)(0xe - (iVar1 + -0xf5) % 7 == unaff_r4) * 8;
    }
    else if (param_2 == 6) {
      if (unaff_r4 == 1) {
        param_2 = 9;
      }
      else if (unaff_r4 == 0x15 - (iVar1 + -0xd6) % 7) {
        param_2 = 10;
      }
      else {
        param_2 = 0;
      }
    }
    else {
      if (param_2 == 7) {
        bVar2 = unaff_r4 == 1;
        if (bVar2) {
          param_2 = 0xb;
        }
      }
      else if (param_2 == 8) {
        bVar2 = unaff_r4 == 1;
        if (bVar2) {
          param_2 = 0xc;
        }
      }
      else if (param_2 == 9) {
        bVar2 = unaff_r4 == 10;
        if (bVar2) {
          param_2 = 0xd;
        }
      }
      else {
        if (param_2 != 10) {
          if (param_2 == 0xb) {
            iVar1 = FUN_0c2070ac();
            if (unaff_r4 != iVar1) {
              return 0;
            }
            return 0xf;
          }
          if (param_2 != 0xc) {
            return 0;
          }
          if (unaff_r4 != 0xd) {
            if (unaff_r4 == 0x18) {
              return 0x11;
            }
            if (unaff_r4 == 0x19) {
              return 0x12;
            }
            return 0;
          }
          return 0x10;
        }
        bVar2 = unaff_r4 == 1;
        if (bVar2) {
          param_2 = 0xe;
        }
      }
      if (!bVar2) {
        param_2 = 0;
      }
    }
  }
  else {
    param_2 = 7;
  }
  return param_2;
}


