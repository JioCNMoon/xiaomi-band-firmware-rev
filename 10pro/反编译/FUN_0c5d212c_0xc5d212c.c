// FUN_0c5d212c @ 0xc5d212c  (thumb)

void FUN_0c5d212c(void)

{
  int iVar1;
  int unaff_r5;
  
  FUN_0c130d20();
  if (unaff_r5 == 2) {
    func_0x0c4c8210();
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4);
    iVar1 = func_0x0c4c8210();
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam20122164,1);
    }
    else {
      iVar1 = func_0x0c4c8210();
      if (iVar1 != 8) goto LAB_0c5d2196;
      FUN_0c5d10f4(3);
      func_0x0c4c8960(uRam20122164,1);
    }
  }
  else if (unaff_r5 == 3) {
    func_0x0c4c8210();
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4);
    iVar1 = func_0x0c4c8210();
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam20122170,1);
    }
    else {
      iVar1 = func_0x0c4c8210();
      if (iVar1 != 8) goto LAB_0c5d2196;
      FUN_0c5d10f4(4);
      func_0x0c4c8960(uRam20122170,1);
    }
  }
  else if (unaff_r5 == 1) {
    func_0x0c4c8210();
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4);
    iVar1 = func_0x0c4c8210();
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam20122168,1);
    }
    else {
      iVar1 = func_0x0c4c8210();
      if (iVar1 != 8) goto LAB_0c5d2196;
      FUN_0c5d10f4(2);
      func_0x0c4c8960(uRam20122168);
    }
  }
  else if (unaff_r5 == 4) {
    func_0x0c4c8210();
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4);
    iVar1 = func_0x0c4c8210();
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam2012216c,1);
    }
    else {
      iVar1 = func_0x0c4c8210();
      if (iVar1 != 8) goto LAB_0c5d2196;
      FUN_0c5d10f4(5);
      func_0x0c4c8960(uRam2012216c,1);
    }
  }
  else {
    func_0x0c4c8210();
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4);
    iVar1 = func_0x0c4c8210();
    if (iVar1 != 1) {
      iVar1 = func_0x0c4c8210();
      if (iVar1 != 8) {
LAB_0c5d2196:
        FUN_0c130d20(4,0x2cbf537c,0x2cbf5344,0x2cd41aa4);
        return;
      }
      FUN_0c5d10f4(0);
    }
  }
  return;
}


