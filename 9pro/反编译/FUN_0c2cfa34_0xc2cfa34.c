//  @ 0xc2cfa34  (thumb)

void FUN_0c2cfa34(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0x12) {
    func_0x0c06b0e8(6,0x2c6de3c8,0x2c6e4987,0x2c6e0de0,param_4);
    iVar3 = iRam200d021c;
    if (iRam200d021c == 0) {
      func_0x0c06b0e8(6,0x2c6de391,0x2c6e4987,0x2c6e0de0,param_4);
    }
    else {
      iVar1 = FUN_0c2ccf70(iRam200d01b0);
      if (iVar1 == 0) {
        func_0x0c1c2cf2(iVar3);
        iRam200d0218 = iVar1;
        func_0x0c2d8468(iRam200d021c);
      }
      else if (iRam200d0218 != 0) {
        func_0x0c3c1ff2();
        iVar3 = *(int *)(iRam200d0218 + 0x24);
        if (iVar3 != 0) {
          if (iRam200d01b0 == 0) {
            uVar2 = 0x2c6de000;
          }
          else {
            uVar2 = 0x2c6de002;
          }
          uVar2 = func_0x0c0645e0(uVar2);
          func_0x0c1f01be(iVar3,uVar2);
        }
        uRam200d02c4 = 0;
      }
    }
  }
  return;
}


