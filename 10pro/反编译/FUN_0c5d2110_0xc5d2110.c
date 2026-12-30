// FUN_0c5d2110 @ 0xc5d2110  (thumb)

void FUN_0c5d2110(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbc7d04,0x2cbf5344,0x2cd41aa4);
    return;
  }
  iVar1 = func_0x0c4c8310();
  FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4,iVar1);
  if (iVar1 == 2) {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4,uVar2);
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam20122164,1);
    }
    else {
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 8) goto LAB_0c5d2196;
      FUN_0c5d10f4(3);
      func_0x0c4c8960(uRam20122164,1);
    }
  }
  else if (iVar1 == 3) {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4,uVar2);
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam20122170,1);
    }
    else {
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 8) goto LAB_0c5d2196;
      FUN_0c5d10f4(4);
      func_0x0c4c8960(uRam20122170,1);
    }
  }
  else if (iVar1 == 1) {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4,uVar2);
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam20122168,1);
    }
    else {
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 8) goto LAB_0c5d2196;
      FUN_0c5d10f4(2);
      func_0x0c4c8960(uRam20122168,1);
    }
  }
  else if (iVar1 == 4) {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4,uVar2);
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam2012216c,1);
    }
    else {
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 8) goto LAB_0c5d2196;
      FUN_0c5d10f4(5);
      func_0x0c4c8960(uRam2012216c,1);
    }
  }
  else {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5344,0x2cd41aa4,uVar2);
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 != 1) {
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 8) {
LAB_0c5d2196:
        FUN_0c130d20(4,0x2cbf537c,0x2cbf5344,0x2cd41aa4,uVar2);
        return;
      }
      FUN_0c5d10f4(0);
    }
  }
  return;
}


