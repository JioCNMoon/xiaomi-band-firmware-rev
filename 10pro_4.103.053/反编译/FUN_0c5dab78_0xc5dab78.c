// FUN_0c5dab78 @ 0xc5dab78  (thumb)

undefined4 * FUN_0c5dab78(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = param_1[0x1b];
  param_1[0x18] = 0x2cd77f74;
  iVar4 = param_1[0x1a];
  uVar2 = param_1[0x1c];
  *param_1 = 0x2cdbf29c;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x1c] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5dabc2;
        param_1[0x1c] = uVar2;
      }
      param_1[0x1c] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x1c] = uVar2;
      }
    }
  }
LAB_0c5dabc2:
  FUN_0c9c1e9c(param_1[0x19]);
  uVar1 = param_1[0x16];
  iVar4 = param_1[0x15];
  uVar2 = param_1[0x17];
  param_1[0x13] = 0x2cdbc570;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x17] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5dac1c;
        param_1[0x17] = uVar2;
      }
      param_1[0x17] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x17] = uVar2;
      }
    }
  }
LAB_0c5dac1c:
  FUN_0c9c1e9c(param_1[0x14]);
  uVar1 = param_1[0x11];
  iVar4 = param_1[0x10];
  uVar2 = param_1[0x12];
  param_1[0xe] = 0x2cdbc570;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x12] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5dac74;
        param_1[0x12] = uVar2;
      }
      param_1[0x12] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x12] = uVar2;
      }
    }
  }
LAB_0c5dac74:
  FUN_0c9c1e9c(param_1[0xf]);
  uVar1 = param_1[0xc];
  iVar4 = param_1[0xb];
  uVar2 = param_1[0xd];
  param_1[9] = 0x2cdbc570;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0xd] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while( true ) {
        if (uVar2 <= uVar1) {
          param_1[0xd] = uVar5;
          FUN_0c9c1e9c(param_1[10]);
          return param_1;
        }
        bVar6 = uVar1 + 1 == uVar2;
        uVar2 = uVar2 + 1;
        if (bVar6) break;
        param_1[0xd] = uVar2;
      }
    }
    else {
      while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0xd] = uVar2;
      }
    }
  }
  FUN_0c9c1e9c(param_1[10]);
  return param_1;
}


