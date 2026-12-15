// FUN_0c5e10f0 @ 0xc5e10f0  (thumb)

undefined4 * FUN_0c5e10f0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = param_1[0x19];
  param_1[0x16] = 0x2cd77f44;
  iVar4 = param_1[0x18];
  uVar2 = param_1[0x1a];
  *param_1 = 0x2cdc3208;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x1a] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5e113a;
        param_1[0x1a] = uVar2;
      }
      param_1[0x1a] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x1a] = uVar2;
      }
    }
  }
LAB_0c5e113a:
  FUN_0c9c1e9c(param_1[0x17]);
  uVar1 = param_1[0x14];
  param_1[0x11] = 0x2cd77f74;
  iVar4 = param_1[0x13];
  uVar2 = param_1[0x15];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x15] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5e1192;
        param_1[0x15] = uVar2;
      }
      param_1[0x15] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x15] = uVar2;
      }
    }
  }
LAB_0c5e1192:
  FUN_0c9c1e9c(param_1[0x12]);
  *param_1 = 0x2cdbe0c8;
  if (param_1[4] != 0) {
    FUN_0c9c1eac(param_1[4],0x1a8);
  }
  FUN_0c9c1eac(param_1,0xe8);
  return param_1;
}


