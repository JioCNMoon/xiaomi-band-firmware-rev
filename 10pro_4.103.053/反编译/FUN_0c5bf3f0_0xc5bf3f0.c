// FUN_0c5bf3f0 @ 0xc5bf3f0  (thumb)

undefined4 * FUN_0c5bf3f0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = param_1[0x17];
  *param_1 = 0x2cdbee94;
  param_1[0x14] = 0x2cdbee64;
  iVar4 = param_1[0x16];
  uVar2 = param_1[0x18];
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      param_1[0x18] = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar1 + 1 == uVar2;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c5bf438;
        param_1[0x18] = uVar2;
      }
      param_1[0x18] = uVar5;
    }
    else {
      while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        param_1[0x18] = uVar2;
      }
    }
  }
LAB_0c5bf438:
  FUN_0c9c1e9c(param_1[0x15]);
  *param_1 = 0x2cdbe0c8;
  if (param_1[4] != 0) {
    FUN_0c9c1eac(param_1[4],0x1a8);
  }
  FUN_0c9c1eac(param_1,0x70);
  return param_1;
}


