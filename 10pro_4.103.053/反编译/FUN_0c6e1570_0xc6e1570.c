// FUN_0c6e1570 @ 0xc6e1570  (thumb)

void FUN_0c6e1570(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (cRam20109710 != '\0') {
    if ((cRam2010971a == '\0') || (iVar1 = func_0x0c597140(param_1,0x2010971a), iVar1 != 0)) {
      if ((bRam2010975b == 0) || (iVar1 = func_0x0c597140(param_1,0x2010975b), iVar1 != 0)) {
        if ((bRam2010979c == 0) || (iVar1 = func_0x0c597140(param_1,0x2010979c), iVar1 != 0)) {
          if (cRam201097dd == '\0') {
            return;
          }
          iVar1 = func_0x0c597140(param_1,0x201097dd);
          if (iVar1 != 0) {
            return;
          }
          cRam201097dd = '\0';
          FUN_0c54c4dc(0x2cc73354);
        }
        else {
          bRam2010979c = 0;
          FUN_0c54c4dc(0x2cc73334,0);
          uRam20109716 = 0;
        }
      }
      else {
        bRam2010975b = 0;
        FUN_0c54c4dc(0x2cc73318);
      }
    }
    else {
      cRam2010971a = '\0';
      FUN_0c54c4dc(0x2cc732f4);
    }
    iVar1 = FUN_0c54c948(0x2cc714d4,0);
    if (iVar1 - 1U < 4) {
      FUN_0c54c84c(0x2cc714d4);
    }
    uVar2 = (uint)bRam2010979c;
    if (uVar2 != 0) {
      uVar2 = 1;
    }
    bRam20109718 = bRam2010975b;
    if (bRam2010975b != 0) {
      bRam20109718 = 1;
    }
    if (cRam2010971a != '\0') {
      uVar2 = uVar2 + 1;
    }
    if (cRam201097dd != '\0') {
      uVar2 = uVar2 + 1;
    }
    if (uVar2 != 0) {
      bRam20109718 = bRam20109718 | 2;
    }
    FUN_0ca4ef40(6,0,0x2cc7342c,0x2cc6f468,0x2cdd3a48,param_1,bRam20109718);
  }
  return;
}


