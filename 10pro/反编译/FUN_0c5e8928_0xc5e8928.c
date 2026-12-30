// FUN_0c5e8928 @ 0xc5e8928  (thumb)

void FUN_0c5e8928(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd437a0,in_r3);
  uRam200de330 = 0;
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 7) {
    iVar1 = FUN_0c9a131c(uRam200de320);
    if (iRam200de324 == iVar1) {
      if (0 < iRam200de3d8) {
        func_0x0c4c8960(uRam200de350);
        func_0x0c4c8960(uRam200de358,1);
        func_0x0c4c8960(uRam200de35c,1);
        func_0x0c4c91b0(uRam200de350,1);
        return;
      }
      iVar1 = func_0x0c4c81c0(uRam200de348,1);
      if (iVar1 != 0) {
        func_0x0c4c8960(uRam200de350,1);
        func_0x0c4c8960(uRam200de358,1);
        func_0x0c4c8960(uRam200de35c,1);
        func_0x0c4c91b0(uRam200de35c,1);
        return;
      }
      FUN_0c130d20(6,0x2cbf9db0,0x2cbf71b0,0x2cd437a0,in_r3);
      func_0x0c4c8960(uRam200de350,1);
      func_0x0c4c8960(uRam200de358,1);
      func_0x0c4c8960(uRam200de35c,1);
      FUN_0c130d20(6,0x2cbf9dcc,0x2cbf71b0,0x2cd43778);
      return;
    }
  }
  else {
    FUN_0c130d20(4,0x2cbf9d90,0x2cbf71b0,0x2cd437a0,in_r3);
  }
  return;
}


