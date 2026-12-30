// FUN_0c207206 @ 0xc207206  (thumb)

int FUN_0c207206(int param_1,int param_2,int param_3)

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
      else if ((param_2 == 5) && (param_3 == 1)) {
        return 6;
      }
      goto FUN_0c207244;
    }
    bVar2 = param_3 == 0xe;
  }
  if (bVar2) {
    return param_2;
  }
FUN_0c207244:
  iVar1 = param_1;
  if (param_1 < 0) {
    iVar1 = param_1 + 3;
  }
  iVar1 = param_1 + (iVar1 >> 2) + param_1 / -100 + param_1 / 400;
  if (param_2 == 5) {
    if (param_3 == 0xe - (iVar1 + -0xf5) % 7) {
      iVar1 = 7;
    }
    else {
      iVar1 = 0;
    }
  }
  else if (param_2 == 6) {
    if (param_3 == 1) {
      iVar1 = 8;
    }
    else if (param_3 == 0x15 - (iVar1 + -0xd6) % 7) {
      iVar1 = 9;
    }
    else {
      iVar1 = 0;
    }
  }
  else if (param_2 == 0xb) {
    iVar1 = FUN_0c2070ac();
    if (param_3 == iVar1) {
      iVar1 = 10;
    }
    else {
      iVar1 = 0;
    }
  }
  else if (param_2 == 0xc) {
    if (param_3 == 0x19) {
      iVar1 = 0xb;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


