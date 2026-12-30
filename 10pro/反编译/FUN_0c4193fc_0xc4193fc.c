// FUN_0c4193fc @ 0xc4193fc  (thumb)

void FUN_0c4193fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1cb3c);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1cb3c);
    return;
  }
  uStack_3c = 0x18;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar1 = FUN_0c6f18f0(&uStack_38,&uStack_3c);
  if (iVar1 == 0) {
    func_0x0c4c8a30(param_1);
    uVar2 = func_0x0c4c81e0(param_1,0);
    uRam2010e748 = uVar2;
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c83f8(uVar2,0xff,0);
    func_0x0c4c8770(uVar2,0,0);
    func_0x0c4c8628(uVar2,0x110);
    func_0x0c4c8500(uVar2,0x10,0);
    func_0x0c4c9188(uVar2,2,0,0x68);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c4dac95,7,uVar2);
    uStack_44 = uStack_44 & 0xff000000;
    uVar2 = func_0x0c4c90f0(uVar2);
    func_0x0c4c83e8(uVar2,0xf0);
    func_0x0c4c8560(uVar2,uStack_44);
    func_0x0c4c8198(uVar2,0xffffff);
    func_0x0c4c83f8(uVar2,0,0);
    func_0x0c4c8e30(uVar2,0xff,0);
    func_0x0c4c9188(uVar2,9,0,0);
    func_0x0c4c7a58(uVar2,&uStack_38,uStack_3c);
    func_0x0c4c7b10(uVar2,0xffffff,0);
    func_0x0c4c8770(uVar2,0,0);
    iRam2010e72c = func_0x0c4c8f30(param_1);
    func_0x0c4c8628(iRam2010e72c,0x140,0x200007d1);
    iVar1 = iRam2010e72c;
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(iVar1,uVar2,0);
    func_0x0c4c8830(iRam2010e72c,2,0);
    func_0x0c4c8da0(iRam2010e72c,0xff,0);
    iVar1 = iRam2010e72c;
    FUN_0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1caf0);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1caf0);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cb905e4);
      func_0x0c4c9490(iVar1,uVar2);
    }
    func_0x0c4c9188(iRam2010e72c,5,0,0xffffffd8);
    func_0x0c4c8960(iRam2010e72c,2);
    func_0x0c4c83f0(iRam2010e72c,&UNK_0c4d98bd,7,0);
    FUN_0c418db8(uRam2010e748);
    uRam2010e704 = func_0x0c4c7ed0(&UNK_0c4dabe1,60000,0);
    FUN_0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1cb3c);
    return;
  }
  FUN_0c130d20(3,0x2cb905b4,0x2cb8e884,0x2cd1cb3c,iVar1);
  return;
}


