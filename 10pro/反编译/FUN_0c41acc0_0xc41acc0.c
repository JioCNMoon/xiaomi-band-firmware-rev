// FUN_0c41acc0 @ 0xc41acc0  (thumb)

void FUN_0c41acc0(int param_1)

{
  int iVar1;
  uint uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1cca8);
  if (param_1 != 0) {
    uStack_34 = 0x18;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c130d20(4,0x2cb90b3c,0x2cb8e884,0x2cd1cca8);
    iVar1 = FUN_0c6f18f0(&uStack_30,&uStack_34);
    FUN_0c130d20(4,0x2cb90b60,0x2cb8e884,0x2cd1cca8,iVar1);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb905b4,0x2cb8e884,0x2cd1cca8,iVar1);
      return;
    }
    iVar1 = func_0x0c4c8158(param_1);
    func_0x0c4c8628(iVar1,300,0x86);
    func_0x0c4c7aa0(iVar1,2);
    func_0x0c4c9188(iVar1,2,0,5);
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c4c7d58(iVar1,uStack_3c);
    func_0x0c4c8270(iVar1,0xffffff);
    func_0x0c4c8908(iVar1,&uStack_30);
    if (iRam2010e6f8 != 0) {
      FUN_0c99fb74();
      iRam2010e6f8 = 0;
    }
    iRam2010e6f8 = FUN_0c99fb18(iVar1,0xf);
    if (iRam2010e6f8 == 0) {
      if (iVar1 != 0) {
        func_0x0c4c8de8(iVar1);
      }
      FUN_0c130d20(3,0x2cb90b90,0x2cb8e884,0x2cd1cca8);
    }
    else {
      if (iVar1 != 0) {
        func_0x0c4c8de8(iVar1);
      }
      iVar1 = func_0x0c4c86e0(param_1,0);
      if (iVar1 != 0) {
        func_0x0c4c7fa0(iVar1,iRam2010e6f8);
        func_0x0c4c7bf0(iVar1,900);
      }
      FUN_0c418e80(param_1);
      if (iRam2010e6fc != 0) {
        func_0x0c4c8c08();
      }
      iRam2010e6fc = func_0x0c4c7ed0(&UNK_0c4dae25,60000,0);
    }
  }
  return;
}


