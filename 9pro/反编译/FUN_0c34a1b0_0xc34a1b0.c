//  @ 0xc34a1b0  (thumb)

undefined4 FUN_0c34a1b0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((iRam200d55f0 == 0) || (param_2 < 4)) {
    return 0xffffffff;
  }
  if (cRam200d5611 == '\0') {
    uVar4 = func_0x0c065b16(param_3[1]);
    iVar1 = func_0x0c065b16(param_3[2]);
    uVar2 = func_0x0c065b16(param_3[3]);
    iVar3 = func_0x0c071170(iVar1 + 0x48);
    if (iVar3 != 0) {
      FUN_0c346b04(*param_3,iVar3);
      func_0x0c4349c0(iVar3 + 8,0,0x20);
      *(undefined4 *)(iVar3 + 8) = uVar4;
      *(undefined4 *)(iVar3 + 0x20) = 8;
      func_0x0c03b094(4,iVar3 + 0x28);
      *(undefined4 *)(iVar3 + 0x38) = uVar2;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(int *)(iVar3 + 0x44) = iVar1;
      iVar1 = FUN_0c345174(iVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_0c3413d0(3);
        if (iVar1 != 0) {
          uVar4 = FUN_0c3451e0(iVar3);
          func_0x0c06b0e8(3,0x2c703d08,uVar4);
        }
        func_0x0c070790(iVar3);
        return 0;
      }
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        uVar2 = FUN_0c3451e0(iVar3);
        func_0x0c06b0e8(7,0x2c703d31,uVar2,uVar4,*(undefined4 *)(iVar3 + 0x44),
                        *(undefined4 *)(iVar3 + 0x38));
      }
      cRam200d5611 = 1;
      uRam200ad7d2 = 0;
      FUN_0c34a030(iVar3);
      return 0;
    }
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 == 0) {
      return 0;
    }
    uVar4 = 0x2c703cd5;
  }
  else {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 == 0) {
      return 0;
    }
    uVar4 = 0x2c703ca6;
  }
  func_0x0c06b0e8(7,uVar4);
  return 0;
}


