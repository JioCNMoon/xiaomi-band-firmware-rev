// FUN_0c46b360 @ 0xc46b360  (thumb)

void FUN_0c46b360(int param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  char acStack_21 [5];
  
  piVar3 = (int *)func_0x0c4c9050();
  if (piVar3 == (int *)0x0) {
    uVar7 = 0x2cb98ef0;
LAB_0c46b724:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21f2c,uVar7);
    return;
  }
  cRam20110f41 = *(char *)((int)piVar3 + 0x52);
  cVar1 = FUN_0c48cbac(2);
  uVar8 = (uint)(cVar1 == '\x01');
  FUN_0c130d20(6,0x2cb9ead0,0x2cb9d7e0,0x2cd21f2c,uVar8);
  cVar2 = FUN_0c48cbac(3);
  if ((((cVar2 == '\x01') && (cVar1 != '\x01')) && (cRam20110f00 == '\x02')) &&
     ((iVar4 = FUN_0c9dcf28(), iVar4 == 0 && (*(char *)((int)piVar3 + 7) < '\0')))) {
    FUN_0c130d20(6,0x2cb9eaf8,0x2cb9d7e0,0x2cd21f2c,uVar8);
    FUN_0c2239dc(0x20110ce8);
    FUN_0c223b84(0x20110ce8,&UNK_0c529a0d,10000,0,0,0);
    if (iRam20110f58 != 0) {
      func_0x0c4c8c08();
      iRam20110f58 = 0;
    }
    uRam20110f01 = 0;
    if (iRam20110f4c != 0) {
      FUN_0c46998c();
    }
    uRam20110f30 = *(undefined8 *)piVar3;
    iRam20110f4c = 0;
    iRam20110f4c = FUN_0c469034(0,param_1);
    uRam20110f01 = 1;
    if (param_1 != 0) {
      for (iVar4 = func_0x0c4c9050(param_1); iVar4 != 0; iVar4 = func_0x0c4c8810(param_1,iVar4)) {
        FUN_0c9da0b8(iVar4);
      }
      func_0x0c4c8cd8(param_1,0);
      func_0x0c4c7aa8(param_1);
    }
    iVar4 = FUN_0c9b2f3c();
    if (iVar4 != 2) {
      FUN_0c130d20(6,0x2cb9eb1c,0x2cb9d7e0,0x2cd21f2c);
      circlularInOut(0x2cb9eb3c,7);
    }
    FUN_0c52b1e0();
    if (cRam20110f41 != '\0') {
      if (piVar3[0x15] == 0) {
        uVar7 = 0x2cb47da8;
        goto LAB_0c46b724;
      }
      iVar4 = FUN_0c4658e0();
      if (iVar4 != 0) {
        return;
      }
    }
    if (cRam20110f14 != '\0') {
      return;
    }
    acStack_21[0] = '\b';
    FUN_0c52b0a8(0x2cb9e100,acStack_21);
    iVar4 = (int)acStack_21[0];
    FUN_0c130d20(3,0x2cb9eb48,0x2cb891ac,0x2cd21efc,iVar4);
    switch(acStack_21[0]) {
    case '\x02':
      uVar7 = 0x20;
      break;
    default:
      FUN_0c130d20(3,0x2cb9eba4,0x2cb891ac,0x2cd21efc,iVar4);
      uVar7 = 0x21;
      break;
    case '\x04':
      uVar7 = 0x22;
      break;
    case '\a':
      uVar7 = 0x24;
      break;
    case '\n':
      uVar7 = 0x27;
      break;
    case '\x10':
      uVar7 = 0x2d;
      break;
    case '\x13':
      uVar7 = 0x1f;
      break;
    case '\x14':
      FUN_0c130d20(3,0x2cb9eb78,0x2cb891ac,0x2cd21efc,iVar4);
      FUN_0c52b078();
      FUN_0c52b2f4();
      return;
    }
    FUN_0c130d20(3,0x2cb9ebc4,0x2cb891ac,0x2cd21efc,uVar7);
    iVar4 = FUN_0c9e0bc4();
    if (iVar4 != 2) {
      iVar4 = 1;
    }
    FUN_0c31b948(uVar7,iVar4,0);
    return;
  }
  iVar4 = FUN_0c465854();
  if (iVar4 == 0) {
    FUN_0c130d20(6,0x2cb9ebdc,0x2cb9d7e0,0x2cd21f2c,uVar8);
    FUN_0c46a978(param_1,0,0,1);
    return;
  }
  if (cRam20110f42 == '\0') {
    if (iRam20110f70 == 0) goto LAB_0c46b73a;
    if (((cRam20110f11 != '\0') && (-1 < *(char *)((int)piVar3 + 7))) &&
       ((uVar6 = piVar3[1] << 1 | (uint)(*(byte *)((int)piVar3 + 3) >> 7), uVar6 == uRam20110f2c &&
        (((uVar6 == 5 || (uVar6 == 0xe)) || (uVar6 == 0x51)))))) {
      FUN_0c130d20(6,0x2cb9ec00,0x2cb9d7e0,0x2cd21f2c,uVar8);
      FUN_0c46a978(param_1,0,0);
      return;
    }
    if (cRam20110f13 == '\0') {
      if (cRam20110f41 == '\0') {
        iRam20110f50 = FUN_0c469034(iRam20110f50,param_1);
        if (iRam20110f50 != 0) {
          FUN_0c469900();
        }
        if (param_1 == 0) goto LAB_0c46b4d2;
        for (iVar4 = func_0x0c4c9050(param_1); iVar4 != 0; iVar4 = func_0x0c4c8810(param_1,iVar4)) {
          FUN_0c9da0b8(iVar4);
        }
        goto LAB_0c46b544;
      }
    }
    else if (cRam20110f41 == '\0') {
      if (param_1 == 0) {
        uVar7 = 0x2cb9e780;
      }
      else if (iRam20110f54 == 0) {
        uVar7 = 0x2cb9d8b8;
      }
      else {
        if (iRam20110f8c != 0) {
          iRam20110f54 = FUN_0c469034(iRam20110f54,param_1);
          for (iVar4 = func_0x0c4c9050(param_1); iVar4 != 0; iVar4 = func_0x0c4c8810(param_1,iVar4))
          {
            FUN_0c9da0b8(iVar4);
          }
          func_0x0c4c8cd8(param_1,0);
          func_0x0c4c7aa8(param_1);
          func_0x0c4c8a30(iRam20110f8c);
          uRam20110fe8 = 0;
          FUN_0c46838c(iRam20110f8c,1);
          return;
        }
        uVar7 = 0x2cb9ec20;
      }
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21ee4,uVar7);
      return;
    }
    iVar5 = FUN_0c465894(piVar3);
    iVar4 = iRam20110f70;
    if (iVar5 == 0) {
      if ((piVar3[1] == iRam20110f3c && *piVar3 == iRam20110f38) && (cRam20110f12 == '\0')) {
        if (iRam20110f70 == 0) {
          uVar7 = 0x2cbcd084;
        }
        else {
          if (param_1 != 0) {
            if (iRam20110f54 != 0) {
              FUN_0c46998c();
            }
            iRam20110f54 = 0;
            iRam20110f54 = FUN_0c469034(0,param_1);
            for (iVar5 = func_0x0c4c9050(param_1); iVar5 != 0;
                iVar5 = func_0x0c4c8810(param_1,iVar5)) {
              FUN_0c9da0b8(iVar5);
            }
            func_0x0c4c8cd8(param_1,0);
            func_0x0c4c7aa8(param_1);
            if (iRam20110f70 != 0) {
              func_0x0c4c8a30();
              uRam20110f74 = 0;
              uRam20110f78 = 0;
              uRam20110f7c = 0;
              uRam20110f80 = 0;
              uRam20110f84 = 0;
              uRam20110f88 = 0;
              iRam20110f8c = 0;
              uRam20110fe8 = 0;
            }
            FUN_0c4692cc(iVar4);
            return;
          }
          uVar7 = 0x2cb9e780;
        }
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21e40,uVar7);
        return;
      }
      FUN_0c130d20(6,0x2cb9ec30,0x2cb9d7e0,0x2cd21f2c);
      FUN_0c46a978(param_1,0,0,1);
      return;
    }
LAB_0c46b73a:
    FUN_0c469e4c(param_1);
    return;
  }
  if (piVar3[1] == iRam20110f3c && *piVar3 == iRam20110f38) {
    if (iRam20110f54 != 0) {
      FUN_0c46998c();
    }
    iRam20110f54 = 0;
    iRam20110f54 = FUN_0c469034(0,param_1);
    if (param_1 == 0) {
      return;
    }
    for (iVar4 = func_0x0c4c9050(param_1); iVar4 != 0; iVar4 = func_0x0c4c8810(param_1,iVar4)) {
      FUN_0c9da0b8(iVar4);
    }
    func_0x0c4c8cd8(param_1,0);
    func_0x0c4c7aa8(param_1);
    return;
  }
  if (cRam20110f41 != '\0') goto LAB_0c46b4d2;
  iRam20110f50 = FUN_0c469034(iRam20110f50,param_1);
  if (iRam20110f50 != 0) {
    FUN_0c469900();
  }
  if (param_1 == 0) goto LAB_0c46b4d2;
  for (iVar4 = func_0x0c4c9050(param_1); iVar4 != 0; iVar4 = func_0x0c4c8810(param_1,iVar4)) {
    FUN_0c9da0b8(iVar4);
  }
LAB_0c46b544:
  func_0x0c4c8cd8(param_1,0);
  func_0x0c4c7aa8(param_1);
LAB_0c46b4d2:
  iVar4 = FUN_0c9d9928(0x140000);
  if (iVar4 == 0) {
    return;
  }
  iVar5 = FUN_0c9dcf28();
  if (iVar5 != 0) {
    return;
  }
  FUN_0c9d9708(iVar4);
  return;
}


