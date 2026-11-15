//  @ 0xc2c8e08  (thumb)

int FUN_0c2c8e08(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 4) = unaff_r4;
  iVar1 = func_0x0c437c80();
  if (iVar1 < unaff_r4) {
    uVar3 = 0x2c68ae73;
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 4);
    if (iVar1 != 0) {
      iVar2 = func_0x0c083584(iVar1,0x2c6daebf);
      if (iVar2 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcefa);
        unaff_r4 = -1;
      }
      else {
        func_0x0c083488();
        uVar3 = func_0x0c486638();
        *unaff_r6 = uVar3;
      }
      func_0x0c0834a4(iVar1);
      return unaff_r4;
    }
    uVar3 = 0x2c63b1de;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6526b4,0x2c6dcefa);
  return -1;
}


