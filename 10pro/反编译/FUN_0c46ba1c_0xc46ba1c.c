// FUN_0c46ba1c @ 0xc46ba1c  (thumb)

void FUN_0c46ba1c(byte *param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (uint)*param_1;
  if (uVar1 == 4) {
    if ((param_1[0x1c] != 0) && (iRam20110f4c != 0)) {
      uVar1 = 0;
      piVar2 = (int *)(*(int *)(param_1 + 0x18) + -8);
      do {
        uVar1 = uVar1 + 1;
        if (iRam20110f34 == piVar2[3] && iRam20110f30 == piVar2[2]) {
          if (iRam20110f58 != 0) {
            func_0x0c4c8c08();
            iRam20110f58 = 0;
            if (iRam20110f4c == 0) {
              uRam20110f01 = 0;
              iRam20110f30 = 0;
              iRam20110f34 = 0;
              iRam20110f4c = 0;
              iRam20110f58 = 0;
              return;
            }
          }
          uRam20110f01 = 0;
          FUN_0c46998c(iRam20110f4c);
          iRam20110f30 = 0;
          iRam20110f34 = 0;
          iRam20110f4c = 0;
          return;
        }
        piVar2 = piVar2 + 2;
      } while (param_1[0x1c] != uVar1);
    }
  }
  else if (uVar1 < 5) {
    if (((uVar1 - 2 < 2) && (iRam20110f4c != 0)) &&
       (*(int *)(param_1 + 0xc) == iRam20110f34 && *(int *)(param_1 + 8) == iRam20110f30)) {
      if (iRam20110f58 != 0) {
        func_0x0c4c8c08();
        iRam20110f58 = 0;
        if (iRam20110f4c == 0) {
          uRam20110f01 = 0;
          iRam20110f30 = 0;
          iRam20110f34 = 0;
          iRam20110f4c = 0;
          iRam20110f58 = 0;
          return;
        }
      }
      uRam20110f01 = 0;
      FUN_0c46998c(iRam20110f4c);
      iRam20110f4c = 0;
      iRam20110f30 = 0;
      iRam20110f34 = 0;
      return;
    }
  }
  else if (uVar1 == 5) {
    if (iRam20110f58 != 0) {
      func_0x0c4c8c08();
      iRam20110f58 = 0;
    }
    uRam20110f01 = 0;
    if (iRam20110f4c == 0) {
      uRam20110f01 = 0;
      iRam20110f30 = 0;
      iRam20110f34 = 0;
      iRam20110f4c = 0;
      return;
    }
    FUN_0c46998c();
    iRam20110f30 = 0;
    iRam20110f34 = 0;
    iRam20110f4c = 0;
    return;
  }
  return;
}


