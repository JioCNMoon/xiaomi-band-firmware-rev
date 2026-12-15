// FUN_0c5ddf64 @ 0xc5ddf64  (thumb)

undefined4 * FUN_0c5ddf64(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = param_1[0x23];
  param_1[0x20] = 0x2cd77f74;
  iVar4 = param_1[0x22];
  uVar2 = param_1[0x24];
  *param_1 = 0x2cdc30f4;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x24] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5ddfba;
        param_1[0x24] = uVar2;
      }
      param_1[0x24] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x24] = uVar2;
      }
    }
  }
LAB_0c5ddfba:
  FUN_0c9c1e9c(param_1[0x21]);
  uVar1 = param_1[0x1e];
  param_1[0x1b] = 0x2cdbc570;
  iVar4 = param_1[0x1d];
  uVar2 = param_1[0x1f];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x1f] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5de01a;
        param_1[0x1f] = uVar2;
      }
      param_1[0x1f] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x1f] = uVar2;
      }
    }
  }
LAB_0c5de01a:
  FUN_0c9c1e9c(param_1[0x1c]);
  *param_1 = 0x2cdbe0c8;
  if (param_1[4] != 0) {
    FUN_0c9c1eac(param_1[4],0x1a8);
  }
  FUN_0c9c1eac(param_1,0x118);
  return param_1;
}


