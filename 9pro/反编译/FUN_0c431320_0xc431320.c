//  @ 0xc431320  (thumb)

void FUN_0c431320(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar1 = func_0x0c2f3b20(0x200ba284);
  uVar2 = func_0x0c2f3b20(0x200c90b8);
  uVar6 = param_2 / 0xe10;
  uVar9 = (param_2 / 0x3c) % 0x3c;
  uVar8 = param_2 % 0x3c;
  if (param_2 < 0xe10) {
    if (uVar9 != 0) {
      iVar7 = 0;
      goto LAB_0c4313b0;
    }
    if (uVar8 == 0) {
      iVar7 = 0;
      goto LAB_0c431434;
    }
    iVar7 = 0;
LAB_0c431400:
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(param_1,uVar1,uVar3,0x2c77f1f0,uVar8);
    uVar1 = func_0x0c1c13ec();
    uVar3 = func_0x0c0645fa(0x2c76cc0d,0x2c76cbfe,uVar8);
    iVar7 = iVar7 + 1;
    func_0x0c1f1e9c(param_1,uVar2,uVar1,0x2c64bb12,uVar3);
  }
  else {
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(param_1,uVar1,uVar3,0x2c69c717,uVar6);
    uVar3 = func_0x0c1c13ec();
    uVar4 = func_0x0c0645fa(0x2c76cbd2,0x2c76cbc2,uVar6);
    func_0x0c1f1e9c(param_1,uVar2,uVar3,0x2c64bb12,uVar4);
    if (uVar9 == 0) {
      iVar7 = 1;
    }
    else {
      uVar3 = func_0x0c1c13ec();
      func_0x0c1f1e9c(param_1,uVar2,uVar3,0x2c6ba5dc,uVar4);
      iVar7 = 1;
LAB_0c4313b0:
      uVar3 = func_0x0c1c13ec();
      func_0x0c1f1e9c(param_1,uVar1,uVar3,0x2c77f1f0,uVar9);
      uVar3 = func_0x0c1c13ec();
      uVar4 = func_0x0c0645fa(0x2c76cbf0,0x2c76cbe1,uVar9);
      iVar7 = iVar7 + 1;
      func_0x0c1f1e9c(param_1,uVar2,uVar3,0x2c64bb12,uVar4);
      if ((uVar8 != 0) && (param_2 < 0xe10)) {
        uVar3 = func_0x0c1c13ec();
        func_0x0c1f1e9c(param_1,uVar2,uVar3,0x2c6ba5dc,uVar4);
        goto LAB_0c431400;
      }
    }
  }
LAB_0c431434:
  func_0x0c06b0e8(6,0x2c76cc1b,0x2c6bf31a,0x2c76d57c,uVar6,uVar9,uVar8,param_2,iVar7);
  if (iVar7 != 2) {
    return;
  }
  iVar7 = func_0x0c1f0258(param_1,1);
  iVar5 = func_0x0c1f0258(param_1,4);
  if (iVar7 == 0) {
    return;
  }
  if (iVar5 == 0) {
    return;
  }
  if (9 < uVar9) {
    if (param_2 < 36000) {
      if ((0xe0f < param_2) || (uVar8 < 10)) goto LAB_0c4314d0;
      if ((cRam200c9008 == '\0') || ((cRam200c9008 == '\x1d' || (cRam200c9008 == '$')))) {
        func_0x0c44f120(iVar7,0x49);
        uVar1 = 0x29;
        goto LAB_0c43148a;
      }
    }
    else if (cRam200c9008 == '\x01') {
      func_0x0c44f120(iVar7,0x37);
      uVar1 = 0x4f;
      goto LAB_0c43148a;
    }
LAB_0c431512:
    func_0x0c44f120(iVar7,0x45);
    uVar1 = 0x45;
    goto LAB_0c43148a;
  }
  if (uVar6 - 1 < 9) {
LAB_0c431480:
    func_0x0c44f120(iVar7,0x6a);
    uVar1 = 0x6a;
  }
  else {
    if (param_2 < 0xe10) {
      if (uVar8 < 10) goto LAB_0c431480;
    }
    else if (param_2 < 36000) goto LAB_0c431512;
LAB_0c4314d0:
    func_0x0c44f120(iVar7,0x58);
    uVar1 = 0x58;
  }
LAB_0c43148a:
  func_0x0c44f120(iVar5,uVar1);
  func_0x0c1e44d8(iVar7,3);
  func_0x0c1e44d8(iVar5,3);
  return;
}


