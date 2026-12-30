// FUN_0c5e8cc8 @ 0xc5e8cc8  (thumb)

void FUN_0c5e8cc8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 7) {
    if (param_1 == 0) {
      FUN_0c9a32b8(uRam200de320,uRam200de324,0);
      FUN_0c9a0e08(uRam200de320);
      FUN_0c5e8b20(0);
      func_0x0c4c8960(uRam200de350,1);
      func_0x0c4c8960(uRam200de358,1);
      func_0x0c4c8960(uRam200de35c,1);
      func_0x0c4c91b0(uRam200de358,1);
      return;
    }
    if (param_1 == 2) {
      if (iRam200de32c == 0) {
        iRam200de32c = func_0x0c4c7ed0(&UNK_0c6a8929,3000,0);
        func_0x0c4c8088(iRam200de32c,0);
      }
      else {
        func_0x0c4c80f0(iRam200de32c);
        func_0x0c4c82c0(iRam200de32c);
      }
      func_0x0c4c7a28(iRam200de32c,1);
      FUN_0c130d20(6,0x2cbf8ebc,0x2cbf71b0,0x2cd43764,iRam200de32c);
      uRam200de330 = 1;
    }
  }
  return;
}


