// FUN_0c57cba0 @ 0xc57cba0  (thumb)

undefined4 * FUN_0c57cba0(undefined4 *param_1)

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
  
  uVar2 = param_1[0xa1];
  param_1[0x9e] = 0x2cd77f74;
  iVar5 = param_1[0xa0];
  uVar3 = param_1[0xa2];
  *param_1 = 0x2cdbcd6c;
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0xa2] = uVar3;
    }
  }
  else {
    uVar7 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar2 + 1 == uVar3;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c57cbf6;
        param_1[0xa2] = uVar3;
      }
      param_1[0xa2] = uVar7;
    }
    else {
      while ((uVar4 = uVar7, iVar5 + uVar3 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0xa2] = uVar3;
      }
    }
  }
LAB_0c57cbf6:
  FUN_0c9c1e9c(param_1[0x9f]);
  uVar2 = param_1[0x9c];
  param_1[0x99] = 0x2cd77f44;
  iVar5 = param_1[0x9b];
  uVar3 = param_1[0x9d];
  if (uVar2 == 0xffffffff) {
    while (uVar3 != 0) {
      uVar3 = uVar3 + 1;
      param_1[0x9d] = uVar3;
    }
  }
  else {
    uVar7 = (uVar2 + 1) - iVar5;
    if (iVar5 == 0) {
      while (uVar2 < uVar3) {
        bVar9 = uVar3 == uVar2 + 1;
        uVar3 = uVar3 + 1;
        if (bVar9) goto LAB_0c57cc60;
        param_1[0x9d] = uVar3;
      }
      param_1[0x9d] = uVar7;
    }
    else {
      while ((uVar4 = uVar7, uVar3 + iVar5 <= uVar2 || (uVar4 = uVar3, uVar2 - uVar3 != -1))) {
        uVar3 = uVar4 + 1;
        param_1[0x9d] = uVar3;
      }
    }
  }
LAB_0c57cc60:
  FUN_0c9c1e9c(param_1[0x9a]);
  puVar8 = (uint *)param_1[0x94];
  if (puVar8 != (uint *)0x0) {
    puVar6 = (uint *)param_1[0x95];
    if (puVar8 != puVar6) {
      do {
        while (puVar1 = puVar6 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar6[-1],*puVar1 & 0xfffffffe);
          puVar6 = puVar1;
          if (puVar8 == puVar1) goto LAB_0c57cc82;
        }
        puVar6 = puVar1;
      } while (puVar8 != puVar1);
LAB_0c57cc82:
      puVar6 = (uint *)param_1[0x94];
    }
    param_1[0x95] = puVar8;
    FUN_0c9c1eac(puVar6,param_1[0x96] - (int)puVar6);
  }
  FUN_0c9c1eac(param_1,0x4f0);
  return param_1;
}


