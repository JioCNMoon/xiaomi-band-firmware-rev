//  @ 0xc349f28  (thumb)

undefined4 FUN_0c349f28(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((iRam200d55f8 == 0) || (param_2 < 3)) {
    return 0xffffffff;
  }
  if (cRam200d5610 == '\0') {
    iVar1 = func_0x0c065b16(param_3[1]);
    uVar3 = func_0x0c065b16(param_3[2]);
    iVar2 = func_0x0c071170(iVar1 + 0x30);
    if (iVar2 != 0) {
      FUN_0c346b04(*param_3,iVar2);
      *(undefined4 *)(iVar2 + 8) = 0x200ad708;
      func_0x0c03b094(4,iVar2 + 0x10);
      *(undefined4 *)(iVar2 + 0x20) = uVar3;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(int *)(iVar2 + 0x2c) = iVar1;
      iVar1 = FUN_0c345148(iVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_0c3413d0(3);
        if (iVar1 != 0) {
          uVar3 = FUN_0c3451e0(iVar2);
          func_0x0c06b0e8(3,0x2c703b33,uVar3);
        }
        func_0x0c070790(iVar2);
        return 0;
      }
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        uVar3 = FUN_0c3451e0(iVar2);
        func_0x0c06b0e8(7,0x2c703b60,uVar3,*(undefined4 *)(iVar2 + 0x2c),
                        *(undefined4 *)(iVar2 + 0x20));
      }
      cRam200d5610 = 1;
      uRam200ad7d0 = 0;
      FUN_0c349d9c(iVar2);
      return 0;
    }
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = 0x2c703b00;
  }
  else {
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = 0x2c703ad1;
  }
  func_0x0c06b0e8(7,uVar3);
  return 0;
}


