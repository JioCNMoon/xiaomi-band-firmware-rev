// FUN_0ca562a4 @ 0xca562a4  (thumb)

undefined4 FUN_0ca562a4(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  if (((param_1[0x16] != 0) &&
      (puVar1 = (uint *)(param_1[2] * ((uint)param_2 / param_1[2])), param_2 != puVar1)) &&
     (uVar2 = *puVar1, uVar2 < param_1[0x13])) {
    uVar6 = uVar2 >> (param_1[0x14] & 0xff);
    iVar5 = *(int *)(param_1[0x16] + uVar6 * 4);
    iVar3 = uVar2 - (uVar6 << (param_1[0x14] & 0xff));
    if (iVar5 != 0) {
      iVar4 = iVar5 + iVar3 * 0xc;
      if (((int)puVar1 - *(int *)(iVar4 + 4) == 0) &&
         ((uint)((int)param_2 - (int)puVar1) < *(uint *)(iVar4 + 8))) {
        if (*(int *)(iVar5 + iVar3 * 0xc) == 0) {
          return 0;
        }
        return 1;
      }
    }
  }
  if (param_1[3] != 0) {
    return 0;
  }
  uVar6 = param_2[-1];
  uVar2 = *param_1;
  if (uVar2 <= uVar6) {
    if ((param_1[1] * 100 + uVar2) - 100 < uVar6) {
      return 0;
    }
    if (((uVar6 - uVar2) * -0x3d70a3d7 >> 2 | (uVar6 - uVar2) * 0x40000000) < 0x28f5c29) {
      if (uVar6 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


