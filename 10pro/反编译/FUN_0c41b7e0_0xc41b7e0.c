// FUN_0c41b7e0 @ 0xc41b7e0  (thumb)

void FUN_0c41b7e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(4,0x2cb90e14,0x2cb8e884,0x2cd1ce24);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1ce24);
    return;
  }
  uStack_3c = 0x18;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c130d20(4,0x2cb90b3c,0x2cb8e884,0x2cd1ce24);
  iVar1 = FUN_0c6f18f0(&uStack_38,&uStack_3c);
  FUN_0c130d20(4,0x2cb90b60,0x2cb8e884,0x2cd1ce24,iVar1);
  if (iVar1 == 0) {
    func_0x0c4c8090(param_1);
    uVar2 = func_0x0c4c81e0(param_1,0);
    chartDataSetsParse();
    uVar3 = func_0x0c4c8100(param_1);
    uVar4 = func_0x0c4c79b0(param_1);
    func_0x0c4c8628(uVar2,uVar3,uVar4);
    uVar2 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar2,0x60,0x2a);
    func_0x0c4c9188(uVar2,2,0,0xe);
    uVar3 = FUN_0c125c38(0x2cb90aac);
    func_0x0c4c9490(uVar2,uVar3);
    FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x140);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = FUN_0c125c38(0x2cb90abc);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c4db74d,7,0);
    func_0x0c4c9188(uVar2,2,0,0x19f);
    uRam2010e754 = 1;
    uVar2 = func_0x0c4c81e0(param_1,0);
    uRam2010e760 = uVar2;
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c83f8(uVar2,0xff,0);
    func_0x0c4c8770(uVar2,0,0);
    func_0x0c4c8628(uVar2,0xa0,0x140);
    func_0x0c4c8500(uVar2,0x14,0);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c83f0(uVar2,&UNK_0c4dbaed,7,uVar2);
    uVar2 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c9188(uVar2,9,0,0);
    iVar1 = func_0x0c4c8158(uRam2010e760);
    func_0x0c4c8628(iVar1,300,0x86);
    func_0x0c4c7aa0(iVar1,2);
    func_0x0c4c9188(iVar1,2,0,5);
    uStack_44 = uStack_44 & 0xff000000;
    func_0x0c4c7d58(iVar1,uStack_44);
    func_0x0c4c8270(iVar1,0xffffff);
    func_0x0c4c8908(iVar1,&uStack_38);
    if (iRam2010e764 != 0) {
      FUN_0c99fb74();
      iRam2010e764 = 0;
    }
    iRam2010e764 = FUN_0c99fb18(iVar1,0xf);
    if (iRam2010e764 == 0) {
      if (iVar1 != 0) {
        func_0x0c4c8de8(iVar1);
      }
      FUN_0c130d20(3,0x2cb90b90,0x2cb8e884,0x2cd1ce24);
    }
    else {
      if (iVar1 != 0) {
        func_0x0c4c8de8(iVar1);
      }
      iVar1 = func_0x0c4c86e0(uRam2010e760,0);
      if (iVar1 != 0) {
        func_0x0c4c7fa0(uVar2,iRam2010e764);
        func_0x0c4c7bf0(iVar1,900);
      }
      FUN_0c130d20(4,0x2cb90e34,0x2cb8e884,0x2cd1ce24);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb905b4,0x2cb8e884,0x2cd1ce24,iVar1);
  return;
}


