// FUN_0c7086d0 @ 0xc7086d0  (thumb)

undefined4 FUN_0c7086d0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_98 [128];
  
  if (param_4 == 0) {
    func_0x0c596e18(auStack_98,0,0x80);
    FUN_0c704d84(param_2,param_3,auStack_98,0x80,0);
    iVar1 = func_0x0c597170(param_1);
    if (iVar1 != 0) {
      FUN_0c909364(iVar1,0x20119f8c,0xff,0);
      func_0x0c596ca0(iVar1,0);
      func_0x0c596248(iVar1,0x128,0x200007d1);
      if (((char *)*param_2 == (char *)0x0) || (*(char *)*param_2 == '\0')) {
        uVar2 = FUN_0ca41974(0x2cc4dd70);
        func_0x0c595c20(iVar1,uVar2);
      }
      else {
        func_0x0c595c20(iVar1);
      }
      func_0x0c5974f0(iVar1);
      iVar3 = func_0x0c596fa0(iVar1);
      func_0x0c597748(iVar1);
      iVar1 = func_0x0c597170(param_1);
      if (iVar1 != 0) {
        FUN_0c909364(iVar1,0x20119f74,0xff,0);
        func_0x0c596ca0(iVar1,0);
        func_0x0c596248(iVar1,0x128,0x200007d1);
        func_0x0c595c20(iVar1,auStack_98);
        func_0x0c5974f0(iVar1);
        iVar4 = func_0x0c596fa0(iVar1);
        func_0x0c597748(iVar1);
        if (((char *)param_2[2] == (char *)0x0) || (*(char *)param_2[2] == '\0')) {
          if (0x30 < iVar4) {
            if (iVar3 < 0x31) {
              return 0xa4;
            }
            if (iVar3 < 0x61) {
              return 0xd4;
            }
            return 0x104;
          }
          if (iVar3 < 0x31) {
            return 0x82;
          }
          if (iVar3 < 0x61) {
            return 0xb4;
          }
          return 0xe4;
        }
        if (0x30 < iVar4) {
          if (iVar3 < 0x31) {
            return 0xd0;
          }
          if (iVar3 < 0x61) {
            return 0x100;
          }
          return 0x130;
        }
        if (iVar3 < 0x31) {
          return 0xaf;
        }
        if (0x60 < iVar3) {
          return 0x10f;
        }
        return 0xdf;
      }
    }
  }
  else {
    iVar1 = func_0x0c595fc8(0x2cdd57ec,param_1);
    func_0x0c596460();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x58) = 1;
      *(undefined4 **)(iVar1 + 0x54) = param_2;
      FUN_0c707c70(iVar1,param_2,param_3);
      FUN_0c707fd4(iVar1,param_2);
      if (((char *)param_2[2] != (char *)0x0) && (*(char *)param_2[2] != '\0')) {
        FUN_0c70814c(iVar1,param_2);
      }
      if (((char *)param_2[1] != (char *)0x0) && (*(char *)param_2[1] != '\0')) {
        FUN_0c707e08(iVar1,param_2);
      }
      func_0x0c5974f0(iVar1);
      uVar2 = func_0x0c596fa0(iVar1);
      func_0x0c597748(iVar1);
      return uVar2;
    }
  }
  return 0;
}


