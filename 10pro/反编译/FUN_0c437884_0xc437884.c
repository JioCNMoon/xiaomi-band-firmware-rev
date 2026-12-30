// FUN_0c437884 @ 0xc437884  (thumb)

int FUN_0c437884(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (((param_1 < 1) || (uVar3 = param_2 - 1, 0xb < uVar3)) || (param_3 < 1)) {
    return -1;
  }
  if ((param_2 == 2) && (iVar2 = FUN_0c42c958(), iVar2 != 0)) {
    iVar2 = 0x1d;
  }
  else {
    iVar2 = *(int *)(uVar3 * 4 + 0x2cd1e4b0);
  }
  if (iVar2 < param_3) {
    return -1;
  }
  if (param_4 < 1) {
    return -1;
  }
  uVar4 = param_5 - 1;
  if (0xb < uVar4) {
    return -1;
  }
  if (param_6 < 1) {
    return -1;
  }
  if ((param_5 == 2) && (iVar2 = FUN_0c42c958(param_4), iVar2 != 0)) {
    iVar2 = 0x1d;
  }
  else {
    iVar2 = *(int *)(uVar4 * 4 + 0x2cd1e4b0);
  }
  if (iVar2 < param_6) {
    return -1;
  }
  if (param_1 != param_4 && param_4 <= param_1) goto LAB_0c437a54;
  if (param_1 == param_4) {
    if (param_5 < param_2) {
LAB_0c437a54:
      iVar2 = FUN_0c437884(param_4,param_5,param_6,param_1,param_2,param_3);
      return iVar2;
    }
    if (param_2 == param_5) {
      if (param_3 <= param_6) {
        return param_6 - param_3;
      }
      goto LAB_0c437a54;
    }
  }
  if ((param_2 == 2) && (iVar2 = FUN_0c42c958(param_1), iVar2 != 0)) {
    if (param_1 != param_4) {
      uVar4 = 0xc;
    }
    param_3 = 0x1d - param_3;
    if ((int)uVar4 < 3) goto LAB_0c4379a6;
    iVar2 = 3;
LAB_0c437920:
    param_3 = param_3 + *(int *)(param_2 * 4 + 0x2cd1e4b0);
    iVar1 = param_2 + 2;
    if ((int)uVar4 < iVar1) goto LAB_0c4379a6;
    param_3 = param_3 + *(int *)(iVar2 * 4 + 0x2cd1e4b0);
    iVar2 = param_2 + 3;
    if ((int)uVar4 < iVar2) goto LAB_0c4379a6;
  }
  else {
    if (param_1 != param_4) {
      uVar4 = 0xc;
    }
    iVar2 = param_2 + 1;
    param_3 = *(int *)(uVar3 * 4 + 0x2cd1e4b0) - param_3;
    if ((int)uVar4 < iVar2) goto LAB_0c4379a6;
    if (iVar2 != 2) goto LAB_0c437920;
    iVar2 = FUN_0c42c958(param_1);
    param_3 = param_3 + iVar2 + 0x1c;
    if ((uVar4 == 2) || (param_3 = param_3 + 0x1f, uVar4 == 3)) goto LAB_0c4379a6;
    iVar2 = 4;
    iVar1 = 3;
  }
  param_3 = param_3 + *(int *)(iVar1 * 4 + 0x2cd1e4b0);
  if (param_2 + 4 <= (int)uVar4) {
    param_3 = param_3 + *(int *)(iVar2 * 4 + 0x2cd1e4b0);
    if (param_2 + 5 <= (int)uVar4) {
      param_3 = param_3 + *(int *)((param_2 + 4) * 4 + 0x2cd1e4b0);
      if (param_2 + 6 <= (int)uVar4) {
        param_3 = param_3 + *(int *)((param_2 + 5) * 4 + 0x2cd1e4b0);
        if (param_2 + 7 <= (int)uVar4) {
          param_3 = param_3 + *(int *)((param_2 + 6) * 4 + 0x2cd1e4b0);
          if (param_2 + 8 <= (int)uVar4) {
            param_3 = param_3 + *(int *)((param_2 + 7) * 4 + 0x2cd1e4b0);
            if ((param_2 + 9 <= (int)uVar4) &&
               (param_3 = param_3 + *(int *)((param_2 + 8) * 4 + 0x2cd1e4b0),
               param_2 + 10 <= (int)uVar4)) {
              param_3 = param_3 + *(int *)((param_2 + 9) * 4 + 0x2cd1e4b0);
              if (param_2 == 1) {
                iVar2 = 0xc;
              }
              else {
                iVar2 = 0xd;
              }
              if (iVar2 <= (int)uVar4) {
                param_3 = param_3 + 0x1f;
              }
            }
          }
        }
      }
    }
  }
LAB_0c4379a6:
  iVar2 = param_1 + 1;
  if (iVar2 < param_4) {
    do {
      iVar1 = FUN_0c42c958(iVar2);
      iVar2 = iVar2 + 1;
      param_3 = param_3 + iVar1 + 0x16d;
    } while (param_4 != iVar2);
  }
  if (((param_1 != param_4) && (param_5 != 1)) && (param_3 = param_3 + 0x1f, param_5 != 2)) {
    iVar2 = FUN_0c42c958(param_1);
    param_3 = param_3 + iVar2 + 0x1c;
    if (param_5 != 3) {
      if (param_5 == 4) {
        param_3 = param_3 + 0x1f;
      }
      else if (param_5 == 5) {
        param_3 = param_3 + 0x3d;
      }
      else if (param_5 == 6) {
        param_3 = param_3 + 0x5c;
      }
      else if (param_5 == 7) {
        param_3 = param_3 + 0x7a;
      }
      else if (param_5 == 8) {
        param_3 = param_3 + 0x99;
      }
      else if (param_5 == 9) {
        param_3 = param_3 + 0xb8;
      }
      else if (param_5 == 10) {
        param_3 = param_3 + 0xd6;
      }
      else if (param_5 == 0xc) {
        param_3 = param_3 + 0x113;
      }
      else {
        param_3 = param_3 + 0xf5;
      }
    }
  }
  return param_3 + param_6;
}


