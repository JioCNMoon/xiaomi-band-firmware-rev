//  @ 0xc2caa40  (thumb)

undefined4 FUN_0c2caa40(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  char in_ZR;
  undefined8 uVar3;
  
  if (in_ZR == '\0') {
    uVar3 = func_0x0c486004();
    func_0x0c083608();
    func_0x0c477c12();
    func_0x0c083668(*unaff_r4);
    func_0x0c477c12();
    func_0x0c083668(unaff_r4[1]);
    func_0x0c477c12();
    func_0x0c083668(unaff_r4[2]);
    func_0x0c477c12();
    func_0x0c083668(0x2c6cd021);
    func_0x0c477c12();
    func_0x0c083608(unaff_r4[4],unaff_r4[5]);
    func_0x0c477c12();
    func_0x0c485fe4(*(undefined1 *)(unaff_r4 + 8));
    func_0x0c083608();
    func_0x0c477c12();
    func_0x0c486004(unaff_r4[9]);
    func_0x0c083608();
    func_0x0c477c12();
    func_0x0c485d6c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
    func_0x0c477c28();
    iVar1 = FUN_0c2ca898();
    if (-1 < iVar1) {
      uVar2 = 0;
      goto LAB_0c2ca9f0;
    }
    uVar2 = 0x2c68ae73;
  }
  else {
    uVar2 = 0x2c63b1de;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6526b4,0x2c6dcc58);
  uVar2 = 0xffffffff;
LAB_0c2ca9f0:
  func_0x0c0834a4();
  return uVar2;
}


