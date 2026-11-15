//  @ 0xc2cdf1c  (thumb)

undefined4 FUN_0c2cdf1c(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c06b0e8(6,0x2c6dda23,0x2c6526b4,0x2c6e13ec);
  if (param_1 == 0) {
    uVar4 = 0x2c67de8d;
  }
  else {
    puVar1 = (uint *)func_0x0c07110c(1,8);
    if (puVar1 != (uint *)0x0) {
      puRam200d0198 = puVar1;
      *puVar1 = param_2;
      uVar2 = func_0x0c07110c(param_2,1);
      puVar1[1] = uVar2;
      if (puRam200d0198[1] == 0) {
        func_0x0c070790();
        puRam200d0198 = (uint *)0x0;
        return 0xffffffff;
      }
      func_0x0c4349f0(puRam200d0198[1],param_1,param_2);
      func_0x0c11f394(puRam200d0198[1],param_2 & 0xffff);
      iVar3 = func_0x0c11f9fc(0x200bd17c,0x1e,puRam200d0198);
      if (iVar3 < 0) {
        func_0x0c06b0e8(3,0x2c6dd9b8,0x2c6526b4,0x2c6e13ec);
        return 0xffffffff;
      }
      return 0;
    }
    uVar4 = 0x2c6dda52;
    puRam200d0198 = (uint *)0x0;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e13ec,uVar4);
  return 0xffffffff;
}


