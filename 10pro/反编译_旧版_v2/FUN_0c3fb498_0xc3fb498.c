// FUN_0c3fb498 @ 0xc3fb498  (FUN_0c3a2658)

void FUN_0c3fb498(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c3fadbc();
  if (iVar1 == 0) {
    iVar1 = func_0x0c13065c(param_1,0x2cb86344);
    if (iVar1 != 0) {
      iVar1 = func_0x0c13065c(param_1,0x2cb8633c);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = func_0x0c13065c(param_1,0x2cb86334);
        if (iVar1 != 0) {
          func_0x0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,param_1);
          goto LAB_0c3fb4dc;
        }
        iVar1 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar1 * 0xc + 0x2cd19074);
    func_0x0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,param_1);
  }
  else {
    iVar2 = func_0x0c13065c(iVar1,0x2cb86344);
    if (iVar2 != 0) {
      iVar2 = func_0x0c13065c(iVar1,0x2cb8633c);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = func_0x0c13065c(iVar1,0x2cb86334);
        if (iVar2 != 0) {
          func_0x0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,iVar1);
          goto LAB_0c3fb4dc;
        }
        iVar2 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar2 * 0xc + 0x2cd19074);
    func_0x0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,iVar1);
  }
LAB_0c3fb4dc:
  FUN_0c3faf74(param_1,0);
  iVar1 = func_0x0c3fadbc(param_1);
  if (iVar1 == 0) {
    iVar1 = func_0x0c13065c(param_1,0x2cb86344);
    if (iVar1 != 0) {
      iVar1 = func_0x0c13065c(param_1,0x2cb8633c);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = func_0x0c13065c(param_1,0x2cb86334);
        if (iVar1 != 0) {
          func_0x0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,param_1);
          return;
        }
        iVar1 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar1 * 0xc + 0x2cd19074);
    func_0x0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,param_1);
    return;
  }
  iVar2 = func_0x0c13065c(iVar1,0x2cb86344);
  if (iVar2 != 0) {
    iVar2 = func_0x0c13065c(iVar1,0x2cb8633c);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = func_0x0c13065c(iVar1,0x2cb86334);
      if (iVar2 != 0) {
        func_0x0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,iVar1);
        return;
      }
      iVar2 = 2;
    }
  }
  uRam2010c519 = *(undefined1 *)(iVar2 * 0xc + 0x2cd19074);
  func_0x0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,iVar1);
  return;
}


