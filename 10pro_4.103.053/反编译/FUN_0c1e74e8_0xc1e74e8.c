// FUN_0c1e74e8 @ 0xc1e74e8  (thumb)

undefined4 FUN_0c1e74e8(void)

{
  int iVar1;
  char acStack_58 [68];
  
  func_0x0c596e18(acStack_58,0,0x40);
  iVar1 = FUN_0c914678(0x2cbcff88,0x2cbcff78,acStack_58,0x40);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcba68,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a33c,0x2cbcff78);
  }
  else {
    iVar1 = func_0x0c597140(0x2cbcff78,0x2cbcffa8);
    if ((iVar1 == 0) && (iVar1 = FUN_0c54c948(0x2cbcb900,0), iVar1 == 0)) {
      FUN_0ca4ef40(4,0,0x2cbcffbc,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a324);
    }
    else if (acStack_58[0] == '\0') {
      FUN_0ca4ef40(6,0,0x2cbcfff0,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a368);
    }
    else {
      iVar1 = FUN_0c54c4dc(0x2cbd0008,acStack_58);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cbd0048,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a368);
        FUN_0c54c278();
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbd002c,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a368,0x2cbd0008);
    }
  }
  return 0xffffffff;
}


