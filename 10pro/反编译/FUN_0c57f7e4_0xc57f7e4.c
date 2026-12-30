// FUN_0c57f7e4 @ 0xc57f7e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c57f7e4(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cbdedc4,0x2cbde740,_FUN_0c57fc20);
    return;
  }
  if (param_2 == 2) {
    uVar2 = FUN_0c125c38(0x2cbdee44);
    uVar9 = param_3 & 0xff;
    if (0xfd < (uVar9 - 1 & 0xff)) {
LAB_0c57f95a:
      iVar10 = 3;
      goto LAB_0c57f95e;
    }
    if (uVar9 < 10) {
LAB_0c57fb32:
      uVar3 = FUN_0c125c38(0x2cbdee0c);
      iVar10 = 3;
    }
    else if (uVar9 < 0x15) {
LAB_0c57fa54:
      iVar10 = 3;
      uVar3 = 0x2cb31d9c;
    }
    else {
LAB_0c57f826:
      uVar3 = FUN_0c125c38(0x2cbdee1c);
      iVar10 = 3;
    }
  }
  else {
    if (param_2 == 3) {
      uVar2 = FUN_0c125c38(0x2cbdee60);
      if ((param_3 - 1 & 0xffff) < 0xfffe) {
        if ((uRam2011d614 == 0) || (uRam2011d612 == 0)) goto LAB_0c57f854;
        if (param_3 < uRam2011d612) {
          uRam2011d610 = 0;
          uVar3 = FUN_0c125c38(0x2cbde088);
        }
        else if (uRam2011d614 < param_3) {
          uRam2011d610 = 2;
          uVar3 = FUN_0c125c38(0x2cbde0a0);
        }
        else {
          uRam2011d610 = 1;
          uVar3 = FUN_0c125c38(0x2cbdee74);
        }
      }
      else {
        param_3 = 0;
LAB_0c57f854:
        uVar3 = 0x2cb31d9c;
      }
      uVar4 = FUN_0c57e634(param_1);
      func_0x0c4c8248(uVar4,2,0);
      func_0x0c4c7b20(uVar4,1);
      func_0x0c4c93b0(uVar4,0,0);
      cVar1 = func_0x0c4c9448(param_1,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c4c93b0(uVar4,0);
        func_0x0c4c88f8(uVar4,0xe,0);
      }
      func_0x0c4c8420(uVar4,0x128);
      func_0x0c4c8960(uVar4,0x4000);
      uVar5 = func_0x0c4c8f30(uVar4);
      func_0x0c4c8420(uVar5,0xf0);
      func_0x0c4c8bf8(uVar5,0);
      uVar6 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar5,uVar6,0);
      func_0x0c4c8a70(uVar5,0x999999,0);
      func_0x0c4c9490(uVar5,uVar2);
      if (param_3 == 0) {
        uVar2 = func_0x0c4c8f30(uVar4);
        func_0x0c4c8420(uVar2,0xf0);
        func_0x0c4c8bf8(uVar2,0);
        uVar3 = Keyboard(0x2010cf58);
        func_0x0c4c8e78(uVar2,uVar3,0);
        func_0x0c4c8a70(uVar2,0xffffff,0);
        uVar3 = FUN_0c125c38(0x2cbddab8);
        func_0x0c4c9490(uVar2,uVar3);
        return;
      }
      uVar2 = Keyboard(0x2010cf58);
      uVar5 = Keyboard(0x2010cee0);
      iVar7 = __request_cb(uVar4,4,param_3,uVar2,uVar5);
      func_0x0c4c8420(iVar7,0xf0);
      func_0x0c4c9498(iVar7,2);
      if ((uRam2011d614 == 0) || (uRam2011d612 == 0)) {
LAB_0c57fa5e:
        uVar2 = Keyboard(0x2010cef8);
        func_0x0c4c90d8(iVar7,uVar2,0xff6b01,uVar3);
      }
      else if (param_3 < uRam2011d612) {
        uVar2 = Keyboard(0x2010cef8);
        func_0x0c4c90d8(iVar7,uVar2,0x12ccff,uVar3);
      }
      else {
        if (uRam2011d614 < param_3) goto LAB_0c57fa5e;
        uVar2 = Keyboard(0x2010cef8);
        func_0x0c4c90d8(iVar7,uVar2,0x1bd35e,uVar3);
      }
      iVar10 = 4;
      goto LAB_0c57fa1e;
    }
    if (param_2 != 1) {
      uVar2 = FUN_0c125c38(0x2cbdedfc);
      uVar9 = param_3 & 0xff;
      if ((uVar9 - 1 & 0xff) < 0xfe) {
        if (0x27 < uVar9) {
          if (uVar9 < 0x5b) goto LAB_0c57fa54;
          goto LAB_0c57f826;
        }
        goto LAB_0c57fb32;
      }
      goto LAB_0c57f95a;
    }
    uVar2 = FUN_0c125c38(0x2cbdee2c);
    if (((param_3 & 0xff) - 1 & 0xff) < 0xfe) {
      if ((param_3 & 0xff) < 0x5a) {
        uVar3 = FUN_0c125c38(0x2cbdee0c);
        iVar10 = 2;
      }
      else {
        iVar10 = 2;
        uVar3 = 0x2cb31d9c;
      }
      goto LAB_0c57f964;
    }
    iVar10 = 2;
LAB_0c57f95e:
    param_3 = 0;
    uVar3 = 0x2cb31d9c;
  }
LAB_0c57f964:
  uVar4 = FUN_0c57e634(param_1);
  func_0x0c4c8248(uVar4,2,0);
  func_0x0c4c7b20(uVar4,1);
  func_0x0c4c93b0(uVar4,0,0);
  cVar1 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0c4c93b0(uVar4,0);
    func_0x0c4c88f8(uVar4,0xe,0);
  }
  uVar5 = func_0x0c4c8f30(uVar4);
  func_0x0c4c8628(uVar5,0x128,0x2a);
  func_0x0c4c8bf8(uVar5,3);
  uVar6 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8a70(uVar5,0x999999,0);
  func_0x0c4c9490(uVar5,uVar2);
  uVar2 = Keyboard(0x2010cf58);
  uVar5 = Keyboard(0x2010cee0);
  iVar7 = __request_cb(uVar4,iVar10,param_3,uVar2,uVar5);
  uVar2 = Keyboard(0x2010cef8);
  func_0x0c4c90d8(iVar7,uVar2,0xfa4238,uVar3);
LAB_0c57fa1e:
  iVar7 = func_0x0c4c86e0(*(undefined4 *)(iVar7 + 0x34),2);
  iVar8 = FUN_0c3fb858();
  if ((iVar8 == 0xc) && (iVar7 != 0)) {
    if (iVar10 == 3) {
      uVar2 = 0x94;
    }
    else {
      if (iVar10 == 4) {
        return;
      }
      uVar2 = 0xce;
    }
    func_0x0c4c8420(iVar7,uVar2);
    func_0x0c4c8bf8(iVar7,3);
    return;
  }
  return;
}


