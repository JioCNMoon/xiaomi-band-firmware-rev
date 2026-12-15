// FUN_0c5d77e4 @ 0xc5d77e4  (thumb)

undefined4 * FUN_0c5d77e4(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = param_1[0x18];
  *param_1 = 0x2cdbf268;
  param_1[0x15] = 0x2cd77f74;
  iVar4 = param_1[0x17];
  uVar2 = param_1[0x19];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x19] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5d782e;
        param_1[0x19] = uVar2;
      }
      param_1[0x19] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x19] = uVar2;
      }
    }
  }
LAB_0c5d782e:
  FUN_0c9c1e9c(param_1[0x16]);
  uVar1 = param_1[0x13];
  iVar4 = param_1[0x12];
  uVar2 = param_1[0x14];
  param_1[0x10] = 0x2cdbc570;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x14] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5d7888;
        param_1[0x14] = uVar2;
      }
      param_1[0x14] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x14] = uVar2;
      }
    }
  }
LAB_0c5d7888:
  FUN_0c9c1e9c(param_1[0x11]);
  uVar1 = param_1[0xe];
  iVar4 = param_1[0xd];
  uVar2 = param_1[0xf];
  param_1[0xb] = 0x2cdbc570;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0xf] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while( true ) {
        if (uVar2 <= uVar1) {
          param_1[0xf] = uVar5;
          FUN_0c9c1e9c(param_1[0xc]);
          return param_1;
        }
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) break;
        param_1[0xf] = uVar2;
      }
    }
    else {
      while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0xf] = uVar2;
      }
    }
  }
  FUN_0c9c1e9c(param_1[0xc]);
  return param_1;
}


