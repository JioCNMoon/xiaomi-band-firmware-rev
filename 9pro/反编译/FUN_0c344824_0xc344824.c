// FUN_0c344824 @ 0xc344824  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c344824(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  undefined2 uStack_1c;
  
  if (param_4 == 0) {
    iVar1 = FUN_0c3413d0(4);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c06b0e8(4,0x2c700140,_FUN_0c3448ec);
    return;
  }
  iVar1 = FUN_0c344650();
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 0x2c700170;
  }
  else {
    func_0x0c4349c0(&iStack_24,0,0xc);
    iStack_24 = FUN_0c071170(0x20);
    if (iStack_24 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = 0x2c70018f;
    }
    else {
      func_0x0c4349f0(iStack_24,param_2,0x20);
      iStack_20 = FUN_0c071170(param_4);
      if (iStack_20 == 0) {
        FUN_0c070790(iStack_24);
        iVar1 = FUN_0c3413d0(3);
        if (iVar1 == 0) {
          return;
        }
        uVar2 = 0x2c7001bf;
      }
      else {
        func_0x0c4349f0(iStack_20,param_3,param_4);
        uStack_1c = (undefined2)param_4;
        iVar1 = FUN_0c34191c(4,param_1,&iStack_24,0xc);
        if (iVar1 != 0) {
          FUN_0c341220();
          return;
        }
        FUN_0c070790(iStack_24);
        FUN_0c070790(iStack_20);
        iVar1 = FUN_0c3413d0(3);
        if (iVar1 == 0) {
          return;
        }
        uVar2 = 0x2c7001ed;
      }
    }
  }
  FUN_0c06b0e8(3,uVar2);
  return;
}


