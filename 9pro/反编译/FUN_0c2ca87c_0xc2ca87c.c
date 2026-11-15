//  @ 0xc2ca87c  (thumb)

undefined4 FUN_0c2ca87c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  if (unaff_r4 < 0x6e) {
    iVar1 = func_0x0c2c5584(0x2c6db608);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c6db623,0x2c6526b4,0x2c6dcfb5);
    }
    else {
      if (param_1 == 0) {
        uVar3 = 0x2c6db643;
      }
      else {
        iVar1 = func_0x0c064ea8(0x2c6db608,0x2c6db649);
        if (iVar1 != 0) {
          iVar2 = func_0x0c088fcc(param_1);
          if (iVar2 == 0) {
            func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcfb5,0x2c6db64d);
            uVar3 = 0xffffffff;
          }
          else {
            func_0x0c06b6bc(iVar1,0);
            uVar3 = func_0x0c434888(iVar2);
            func_0x0c06b7aa(iVar2,uVar3,1,iVar1);
            func_0x0c08372c(iVar2);
            uVar3 = 0;
          }
          func_0x0c06a1e0(iVar1);
          return uVar3;
        }
        uVar3 = 0x2c64feee;
      }
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcfb5,uVar3);
    }
    return 0xffffffff;
  }
  do {
    func_0x0c070790(unaff_r9);
    func_0x0c070790(unaff_r5);
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r11 <= unaff_r10) {
LAB_0c2ca836:
      if (unaff_r6 != 0) {
        func_0x0c070790();
      }
      uVar3 = func_0x0c06a1e0();
      return uVar3;
    }
    unaff_r5 = (undefined2 *)func_0x0c071170(**(ushort **)(unaff_r8 + 4) + 2);
    *unaff_r5 = **(undefined2 **)(unaff_r8 + 4);
    func_0x0c4349f0(unaff_r5 + 1,*(int *)(unaff_r8 + 4) + 2);
    unaff_r9 = func_0x0c454438(unaff_r5 + 1,*unaff_r5,1);
    if (unaff_r9 == 0) {
      func_0x0c070790(unaff_r5);
      goto LAB_0c2ca836;
    }
    uVar3 = func_0x0c434888();
    func_0x0c06b7aa(unaff_r9,uVar3,1);
    func_0x0c06b7aa(0x2c62929c,1);
    unaff_r8 = unaff_r8 + 8;
  } while( true );
}


