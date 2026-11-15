//  @ 0xc305154  (thumb)

int FUN_0c305154(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r8;
  int iVar3;
  undefined4 auStack_38 [3];
  uint uStack_2c;
  
  if ((param_1 == 0) || (unaff_r8 = *(int *)(param_1 + 0x1c), unaff_r8 == 0)) {
    func_0x0c064b8a(0x2c6f0d6c,0x318,0,param_1 >> 0xb);
  }
  iVar1 = func_0x0c07112c(0x10);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar3 = unaff_r8 + 0xc;
    iVar2 = func_0x0c069e40(iVar3);
    if (-1 < iVar2) {
      iVar2 = FUN_0c3008f4(unaff_r8);
      if (iVar2 == 0) {
        iVar2 = FUN_0c304f3c(unaff_r8,auStack_38,param_2);
        if (iVar2 < 0) {
          func_0x0c06b0e8(3,0x2c6f16e9,0x2c6f1e8f,param_2,iVar2);
        }
        else {
          if ((uStack_2c & 7) == 1) {
            *(undefined4 *)(iVar1 + 8) = auStack_38[0];
            *(undefined4 *)(iVar1 + 0xc) = auStack_38[0];
            *param_3 = iVar1;
            func_0x0c069ed4(iVar3);
            return 0;
          }
          func_0x0c06b0e8(3,0x2c6f1717,0x2c6f1e8f,param_2);
          iVar2 = -0x14;
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c6f11e2,0x2c6f1e8f,iVar2);
      }
      func_0x0c069ed4(iVar3);
    }
    func_0x0c070790(iVar1);
  }
  return iVar2;
}


