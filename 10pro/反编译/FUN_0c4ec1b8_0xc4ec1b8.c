// FUN_0c4ec1b8 @ 0xc4ec1b8  (thumb)

void FUN_0c4ec1b8(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar1 = Keyboard(0x2010d0b4);
  uVar2 = Keyboard(0x2010ce74);
  uVar7 = param_2 / 0xe10;
  uVar8 = (param_2 / 0x3c) % 0x3c;
  uVar9 = param_2 % 0x3c;
  if (param_2 < 0xe10) {
    if (uVar8 == 0) {
      if (uVar9 == 0) {
        return;
      }
      func_0x0c4c90d8(param_1,uVar1,0xffffff,0x2cb76660,uVar9);
      uVar1 = FUN_0c125c54(uRam2cd27758,uRam2cd2775c,uVar9);
      func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb4c0ac,uVar1);
      return;
    }
    func_0x0c4c90d8(param_1,uVar1,0xffffff,0x2cb76660,uVar8);
    uVar6 = FUN_0c125c54(uRam2cd27760,uRam2cd27764,uVar8);
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb4c0ac,uVar6);
    if (uVar9 == 0) {
      return;
    }
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cc124d0,uVar6);
    func_0x0c4c90d8(param_1,uVar1,0xffffff,0x2cb76660,uVar9);
    uVar1 = FUN_0c125c54(uRam2cd27758,uRam2cd2775c,uVar9);
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb4c0ac,uVar1);
  }
  else {
    func_0x0c4c90d8(param_1,uVar1,0xffffff,0x2cb75ab0,uVar7);
    uVar6 = FUN_0c125c54(uRam2cd27768,uRam2cd2776c,uVar7);
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb4c0ac,uVar6);
    if (uVar8 == 0) {
      return;
    }
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cc124d0,uVar6);
    func_0x0c4c90d8(param_1,uVar1,0xffffff,0x2cb76660,uVar8);
    uVar1 = FUN_0c125c54(uRam2cd27760,uRam2cd27764,uVar8);
    func_0x0c4c90d8(param_1,uVar2,0xffffff,0x2cb4c0ac,uVar1);
  }
  iVar3 = func_0x0c4c8c68(param_1,1);
  iVar4 = func_0x0c4c8c68(param_1,4);
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      return;
    }
    goto LAB_0c4ec346;
  }
  if (iVar4 == 0) {
    func_0x0c4c8bf8(iVar3,3);
    return;
  }
  if (uVar8 < 10) {
    if (uVar7 - 1 < 9) {
LAB_0c4ec400:
      func_0x0c4c9318(iVar3,0x6a,0);
      uVar1 = 0x6a;
      goto LAB_0c4ec338;
    }
    if (param_2 < 0xe10) {
      if (uVar9 < 10) goto LAB_0c4ec400;
LAB_0c4ec418:
      func_0x0c4c9318(iVar3,0x55,0);
      uVar1 = 0x55;
      goto LAB_0c4ec338;
    }
    if (35999 < param_2) goto LAB_0c4ec418;
  }
  else {
    if ((((param_2 < 36000) && ((0xe0f < param_2 || (uVar9 < 10)))) ||
        (iVar5 = FUN_0c3fb858(), iVar5 == 0)) ||
       ((iVar5 = FUN_0c3fb858(), iVar5 == 0x1e || (iVar5 = FUN_0c3fb858(), iVar5 == 0x25))))
    goto LAB_0c4ec418;
    func_0x0c4c9318(iVar3,0x45,0);
    uVar1 = 0x45;
LAB_0c4ec338:
    func_0x0c4c9318(iVar4,uVar1,0);
  }
  func_0x0c4c8bf8(iVar3,3);
LAB_0c4ec346:
  func_0x0c4c8bf8(iVar4,3);
  return;
}


