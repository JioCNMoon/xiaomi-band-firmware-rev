// FUN_0c5d588c @ 0xc5d588c  (thumb)

void FUN_0c5d588c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbc7d04,0x2cbf5c38,0x2cd41e2c);
    return;
  }
  iVar1 = func_0x0c4c8310();
  FUN_0c130d20(6,0x2cbf536c,0x2cbf5c38,0x2cd41e2c,iVar1);
  if (iVar1 == 2) {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5c38,0x2cd41e2c,uVar2);
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam201221ac,1);
    }
    else {
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 8) goto LAB_0c5d590e;
      CURLOPT_USERPWD(0x21);
      FUN_0c5d5608(2);
      func_0x0c4c8960(uRam201221ac,1);
    }
  }
  else if (iVar1 == 3) {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5c38,0x2cd41e2c,uVar2);
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam201221b8,1);
    }
    else {
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 8) goto LAB_0c5d590e;
      CURLOPT_USERPWD(0x21);
      FUN_0c5d5608(3);
      func_0x0c4c8960(uRam201221b8,1);
    }
  }
  else if (iVar1 == 1) {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5c38,0x2cd41e2c,uVar2);
    iVar1 = func_0x0c4c8210(param_1);
    if (iVar1 == 1) {
      func_0x0c4c91b0(uRam201221b0,1);
    }
    else {
      iVar1 = func_0x0c4c8210(param_1);
      if (iVar1 != 8) goto LAB_0c5d590e;
      CURLOPT_USERPWD(0x21);
      FUN_0c5d5608(1);
      func_0x0c4c8960(uRam201221b0,1);
    }
  }
  else {
    uVar2 = func_0x0c4c8210(param_1);
    FUN_0c130d20(6,0x2cbf536c,0x2cbf5c38,0x2cd41e2c,uVar2);
    iVar3 = func_0x0c4c8210(param_1);
    if (iVar3 == 1) {
      if (iVar1 == 4) {
        func_0x0c4c91b0(uRam201221b4,1);
      }
    }
    else {
      iVar3 = func_0x0c4c8210(param_1);
      if (iVar3 != 8) {
LAB_0c5d590e:
        FUN_0c130d20(4,0x2cbf537c,0x2cbf5c38,0x2cd41e2c,uVar2);
        return;
      }
      CURLOPT_USERPWD(0x21);
      FUN_0c5d5608((uint)(iVar1 == 4) << 2);
      if (iVar1 == 4) {
        func_0x0c4c8960(uRam201221b4,1);
      }
    }
  }
  return;
}


