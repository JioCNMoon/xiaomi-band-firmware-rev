// FUN_0c46ba2e @ 0xc46ba2e  (thumb)

void FUN_0c46ba2e(int param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (((!in_CY || in_ZR) && (iRam20110f4c != 0)) &&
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
  return;
}


