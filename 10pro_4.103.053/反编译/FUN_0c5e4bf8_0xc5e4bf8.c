// FUN_0c5e4bf8 @ 0xc5e4bf8  (thumb)

undefined4 * FUN_0c5e4bf8(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar5 = param_1[0x88];
  iVar2 = param_1[0x89];
  *param_1 = 0x2cdc3308;
  if ((iVar5 != 0) && (iVar2 != 0)) {
    FUN_0c54f3e8(iVar5,iVar2);
    iVar2 = 0;
    iVar5 = param_1[0x88];
    param_1[0x89] = 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3e594,0x2cc3e42c,iVar5,iVar2);
  iVar5 = param_1[0x85];
  iVar2 = param_1[0x86];
  if ((iVar5 != 0) && (iVar2 != 0)) {
    FUN_0c54f3e8(iVar5,iVar2);
    iVar2 = 0;
    iVar5 = param_1[0x85];
    param_1[0x86] = 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3e594,0x2cc3e42c,iVar5,iVar2);
  iVar5 = param_1[0x82];
  iVar2 = param_1[0x83];
  if ((iVar5 != 0) && (iVar2 != 0)) {
    FUN_0c54f3e8(iVar5,iVar2);
    iVar2 = 0;
    iVar5 = param_1[0x82];
    param_1[0x83] = 0;
  }
  FUN_0ca4ef40(3,0,0x2cc3e594,0x2cc3e42c,iVar5,iVar2);
  uVar1 = param_1[0x1d];
  param_1[0x1a] = 0x2cd77f74;
  iVar2 = param_1[0x1c];
  uVar3 = param_1[0x1e];
  if (uVar1 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x1e] = uVar3;
    }
  }
  else {
    uVar6 = (uVar1 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar1 < uVar3) {
        bVar7 = uVar1 + 1 == uVar3;
        uVar3 = uVar3 + 1;
        if (bVar7) goto LAB_0c5e4cc8;
        param_1[0x1e] = uVar3;
      }
      param_1[0x1e] = uVar6;
    }
    else {
      while ((uVar4 = uVar6, iVar2 + uVar3 <= uVar1 || (uVar4 = uVar3, uVar1 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0x1e] = uVar3;
      }
    }
  }
LAB_0c5e4cc8:
  FUN_0c9c1e9c(param_1[0x1b]);
  uVar1 = param_1[0x18];
  iVar2 = param_1[0x17];
  uVar3 = param_1[0x19];
  param_1[0x15] = 0x2cdbc570;
  if (uVar1 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x19] = uVar3;
    }
  }
  else {
    uVar6 = (uVar1 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar1 < uVar3) {
        bVar7 = uVar3 == uVar1 + 1;
        uVar3 = uVar3 + 1;
        if (bVar7) goto LAB_0c5e4d22;
        param_1[0x19] = uVar3;
      }
      param_1[0x19] = uVar6;
    }
    else {
      while ((uVar4 = uVar6, iVar2 + uVar3 <= uVar1 || (uVar4 = uVar3, uVar1 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0x19] = uVar3;
      }
    }
  }
LAB_0c5e4d22:
  FUN_0c9c1e9c(param_1[0x16]);
  uVar1 = param_1[0x13];
  iVar2 = param_1[0x12];
  uVar3 = param_1[0x14];
  param_1[0x10] = 0x2cdbc570;
  if (uVar1 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x14] = uVar3;
    }
  }
  else {
    uVar6 = (uVar1 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar1 < uVar3) {
        bVar7 = uVar3 == uVar1 + 1;
        uVar3 = uVar3 + 1;
        if (bVar7) goto LAB_0c5e4d7a;
        param_1[0x14] = uVar3;
      }
      param_1[0x14] = uVar6;
    }
    else {
      while ((uVar4 = uVar6, uVar3 + iVar2 <= uVar1 || (uVar4 = uVar3, uVar1 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0x14] = uVar3;
      }
    }
  }
LAB_0c5e4d7a:
  FUN_0c9c1e9c(param_1[0x11]);
  uVar1 = param_1[0xe];
  iVar2 = param_1[0xd];
  uVar3 = param_1[0xf];
  param_1[0xb] = 0x2cdbc570;
  if (uVar1 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0xf] = uVar3;
    }
  }
  else {
    uVar6 = (uVar1 + 1) - iVar2;
    if (iVar2 == 0) {
      while (uVar1 < uVar3) {
        bVar7 = uVar3 == uVar1 + 1;
        uVar3 = uVar3 + 1;
        if (bVar7) goto LAB_0c5e4dd0;
        param_1[0xf] = uVar3;
      }
      param_1[0xf] = uVar6;
    }
    else {
      while ((uVar4 = uVar6, uVar3 + iVar2 <= uVar1 || (uVar4 = uVar3, uVar1 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0xf] = uVar3;
      }
    }
  }
LAB_0c5e4dd0:
  FUN_0c9c1e9c(param_1[0xc]);
  *param_1 = 0x2cdbe0c8;
  if (param_1[4] != 0) {
    FUN_0c9c1eac(param_1[4],0x1a8);
  }
  FUN_0c9c1eac(param_1,0x230);
  return param_1;
}


