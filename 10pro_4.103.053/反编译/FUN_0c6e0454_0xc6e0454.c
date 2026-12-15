// FUN_0c6e0454 @ 0xc6e0454  (thumb)

int FUN_0c6e0454(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0x54;
  }
  iVar2 = FUN_0ca4eea8(param_1,0x2cc719d4,0xe);
  if (iVar2 == 0) {
    iVar2 = 2;
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc7076c);
    if (iVar2 == 0) {
      return 0x56;
    }
    iVar2 = FUN_0ca4eea8(param_1,0x2cc70818,0x1e);
    if ((iVar2 == 0) || (iVar2 = FUN_0ca4eea8(param_1,0x2cc70858,0x1e), iVar2 == 0)) {
      return 0x55;
    }
    iVar2 = func_0x0c597140(param_1,0x2cc6fa54);
    if (iVar2 == 0) {
      iVar2 = 0x62;
    }
    else {
      iVar2 = func_0x0c597140(param_1,0x2cc6fb04);
      if ((((iVar2 != 0) && (iVar2 = func_0x0c597140(param_1,0x2cc6fa74), iVar2 != 0)) &&
          (iVar2 = func_0x0c597140(param_1,0x2cc6fabc), iVar2 != 0)) &&
         ((iVar2 = func_0x0c597140(param_1,0x2cc6fa98), iVar2 != 0 &&
          (iVar2 = func_0x0c597140(param_1,0x2cc6fae0), iVar2 != 0)))) {
        iVar2 = FUN_0ca4eea8(param_1,0x2cc6f518,0x12);
        if (iVar2 == 0) {
          if (param_2 % 10 - 1U < 3) {
            return param_2 % 10 + 0x50;
          }
        }
        else {
          iVar2 = 0;
          do {
            iVar3 = func_0x0c597140(param_1,*(undefined4 *)(iVar2 * 8 + 0x2cdd3840));
            iVar1 = iVar2 * 8;
            iVar2 = iVar2 + 1;
            if (iVar3 == 0) {
              iVar2 = *(int *)(iVar1 + 0x2cdd3844);
              if (iVar2 < 0) {
                return 0x54;
              }
              return iVar2;
            }
          } while (iVar2 != 0x41);
        }
        return 0x54;
      }
      if (param_2 % 10 - 1U < 7) {
        iVar2 = param_2 % 10 + 0x5a;
      }
      else {
        iVar2 = 0x5d;
      }
    }
  }
  return iVar2;
}


