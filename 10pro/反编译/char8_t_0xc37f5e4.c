// char8_t @ 0xc37f5e4  (FUN_0c3a2658)

undefined4 * char8_t(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  
  uVar2 = param_1[0xd4];
  param_1[0xd1] = 0x2cd11a28;
  iVar5 = param_1[0xd3];
  uVar3 = param_1[0xd5];
  *param_1 = 0x2cd11a40;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0xd5] = uVar3;
    }
  }
  else {
    uVar7 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar2 + 1 == uVar3;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c37f63a;
        param_1[0xd5] = uVar3;
      }
      param_1[0xd5] = uVar7;
    }
    else {
      while ((uVar4 = uVar7, iVar5 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0xd5] = uVar3;
      }
    }
  }
LAB_0c37f63a:
  func_0x0c688860(param_1[0xd2]);
  uVar2 = param_1[0xcf];
  param_1[0xcc] = 0x2cd11a10;
  iVar5 = param_1[0xce];
  uVar3 = param_1[0xd0];
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0xd0] = uVar3;
    }
  }
  else {
    uVar7 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c37f6a4;
        param_1[0xd0] = uVar3;
      }
      param_1[0xd0] = uVar7;
    }
    else {
      while ((uVar4 = uVar7, uVar3 + iVar5 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0xd0] = uVar3;
      }
    }
  }
LAB_0c37f6a4:
  func_0x0c688860(param_1[0xcd]);
  puVar8 = (uint *)param_1[200];
  if (puVar8 != (uint *)0x0) {
    puVar6 = (uint *)param_1[0xc9];
    if (puVar8 != puVar6) {
      do {
        while (puVar1 = puVar6 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          func_0x0c688864(puVar6[-1],*puVar1 & 0xfffffffe);
          puVar6 = puVar1;
          if (puVar8 == puVar1) goto LAB_0c37f6c6;
        }
        puVar6 = puVar1;
      } while (puVar8 != puVar1);
LAB_0c37f6c6:
      puVar6 = (uint *)param_1[200];
    }
    param_1[0xc9] = puVar8;
    func_0x0c688864(puVar6,param_1[0xca] - (int)puVar6);
  }
  func_0x0c688864(param_1,0x620);
  return param_1;
}


