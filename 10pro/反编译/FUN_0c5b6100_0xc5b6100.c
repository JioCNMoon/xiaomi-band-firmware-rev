// FUN_0c5b6100 @ 0xc5b6100  (thumb)

void FUN_0c5b6100(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(4,0x2cb86680,0x2cbe9948,0x2cd3fae0);
  if ((param_3 != (int *)0x0) && (param_2 != 0)) {
    func_0x0c4c91b0(param_2,0x10);
    iVar3 = *param_3;
    FUN_0c130d20(4,0x2cbed0b4,0x2cbe9948,0x2cd3fae0,iVar3);
    if (*param_3 != 1) {
      FUN_0c130d20(4,0x2cbed0e8,0x2cbe9948,0x2cd3fae0,iVar3);
      iVar3 = func_0x0c4c8d58(param_2,0);
      if (iVar3 == 0) {
        uVar1 = 0x2cbecd80;
      }
      else {
        func_0x0c4c7fa0(iVar3,0x2cbbdca8);
        func_0x0c4c9188(iVar3,2,0,0x4f);
        iVar3 = func_0x0c4c8f30(param_2);
        if (iVar3 == 0) {
          uVar1 = 0x2cbecd8c;
        }
        else {
          func_0x0c4c8628(iVar3,0x130,0x30);
          EsdRegExpected(iVar3,0);
          FUN_0c3ff898(iVar3,0x2010d06c,0xff,0);
          func_0x0c4c8830(iVar3,2,0);
          uVar1 = FUN_0c125c38(0x2cbed108);
          func_0x0c4c9490(iVar3,uVar1);
          func_0x0c4c9188(iVar3,2,0,0xdf);
          func_0x0c4c8a70(iVar3,0xffffff,0);
          iVar3 = func_0x0c4c8f30(param_2);
          if (iVar3 != 0) {
            func_0x0c4c8628(iVar3,300,0x90);
            CheckRegAddr(iVar3,0);
            FUN_0c3ff898(iVar3,0x2010ce2c,0xff,0);
            func_0x0c4c8830(iVar3,2,0);
            uVar1 = FUN_0c125c38(0x2cbed118);
            func_0x0c4c9490(iVar3,uVar1);
            func_0x0c4c9188(iVar3,2,0,0x113);
            func_0x0c4c8a70(iVar3,0xaaaaaa,0);
            return;
          }
          uVar1 = 0x2cbecdb8;
        }
      }
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fae0,uVar1);
      return;
    }
    PageCreate(param_2);
    iVar2 = func_0x0c4c8f30(param_2);
    if (iVar2 != 0) {
      uVar1 = FUN_0c125c38(0x2cbed0a0);
      func_0x0c4c8d60(iVar2,0x2cb417c4,uVar1);
      EsdRegAddr(iVar2,0);
      func_0x0c4c8628(iVar2,0x1c2,0x30);
      func_0x0c4c8830(iVar2,2,0);
      func_0x0c4c9188(iVar2,2,0,0x124);
      return;
    }
    FUN_0c130d20(4,0x2cbed0cc,0x2cbe9948,0x2cd3fae0,iVar3);
  }
  return;
}


