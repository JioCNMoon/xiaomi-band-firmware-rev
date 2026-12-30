// FUN_0c5849e0 @ 0xc5849e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5849e0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbe00b4,0x2cbde740,_FUN_0c584c68);
    return;
  }
  iVar2 = func_0x0c4c8be0();
  if (iVar2 != 5) {
    FUN_0c130d20(4,0x2cbe00cc,0x2cbde740,_FUN_0c584c68);
    func_0x0c4c9338(param_1);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c90d8(param_1,uVar3,0xffffff,0x2cb31d9c);
    uVar3 = Keyboard(0x2010ced4);
    func_0x0c4c90d8(param_1,uVar3,0xffffff,0x2cb31d9c);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c90d8(param_1,uVar3,0xffffff,0x2cb31d9c);
    uVar3 = Keyboard(0x2010cf28);
    func_0x0c4c90d8(param_1,uVar3,0xffffff,0x2cb31d9c);
    uVar3 = Keyboard(0x2010ced4);
    func_0x0c4c90d8(param_1,uVar3,0xffffff,0x2cb31d9c);
  }
  FUN_0c130d20(6,0x2cbe0100,0x2cbde740,_FUN_0c584c68,param_3,param_4);
  uVar3 = func_0x0c4c8c68(param_1,2);
  func_0x0c4c8960(uVar3,1);
  if (param_3 != 0 || param_4 != 0) {
    uVar4 = ((param_3 & 0xfffffff) + (param_3 >> 0x1c | (param_4 & 0xffffff) << 4) +
             (param_4 >> 0x18) + ((int)param_4 >> 0x1f & 0xdU)) % 0xf +
            ((int)param_4 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(param_3 - uVar4) * 0xeeeeeeef;
    uVar5 = (uint)lVar1;
    iVar2 = ((param_4 - ((int)uVar4 >> 0x1f)) - (uint)(param_3 < uVar4)) * -0x11111111 +
            (param_3 - uVar4) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar2 < 0) {
      bVar7 = 0xfffffffc < uVar5;
      uVar5 = uVar5 + 3;
      iVar2 = iVar2 + (uint)bVar7;
    }
    uVar4 = uVar5 >> 2 | iVar2 << 0x1e;
    uVar5 = uVar4 / 0x3c;
    uVar6 = uVar4 % 0x3c;
    if (uVar4 < 0x3c) {
      func_0x0c4c8208(param_1,0);
      FUN_0c130d20(6,0x2cbe0118,0x2cbde740,_FUN_0c584c68,uVar4,0,uVar6);
      func_0x0c4c7af8(param_1,0,0x2cb31d9c);
      func_0x0c4c7af8(param_1,1,0x2cb31d9c);
      func_0x0c4c7af8(param_1,2,0x2cb31d9c);
    }
    else {
      if (uVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 4;
      }
      func_0x0c4c8208(param_1,uVar3);
      FUN_0c130d20(6,0x2cbe0118,0x2cbde740,_FUN_0c584c68,uVar4,uVar5,uVar6);
      func_0x0c4c7af8(param_1,0,0x2cb75ab0,uVar5);
      uVar3 = FUN_0c125c54(0x2cbdee00,0x2cbdfc14,uVar5);
      func_0x0c4c7af8(param_1,1,uVar3);
      func_0x0c4c7af8(param_1,2,0x2cb31d9c);
    }
    if (uVar6 == 0) {
      func_0x0c4c7af8(param_1,3,0x2cb31d9c);
      func_0x0c4c7af8(param_1,4,0x2cb31d9c);
      return;
    }
    func_0x0c4c7af8(param_1,3,0x2cb75ab0,uVar6);
    uVar3 = FUN_0c125c54(0x2cbddaec,0x2cbdfc30,uVar6);
    func_0x0c4c7af8(param_1,4,uVar3);
    return;
  }
  func_0x0c4c7af8(param_1,0,0x2cbc09d8);
  uVar3 = FUN_0c125c54(0x2cbdee00,0x2cbdfc14,0);
  func_0x0c4c7af8(param_1,1,uVar3);
  func_0x0c4c7af8(param_1,3,0x2cbc09d8);
  uVar3 = FUN_0c125c54(0x2cbddaec,0x2cbdfc30,0);
  func_0x0c4c7af8(param_1,4,uVar3);
  func_0x0c4c8208(param_1,4);
  return;
}


