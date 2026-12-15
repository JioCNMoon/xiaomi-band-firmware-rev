// FUN_0ca17f3c @ 0xca17f3c  (thumb)

uint FUN_0ca17f3c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_2 + 0x34);
  if (param_4 != 0) {
    uVar2 = uVar3;
    if (param_4 != 1) {
      if (param_4 != 2) {
        if (*(uint *)(param_1 + 0x70) < uVar3) {
          return 0xffffffea;
        }
        return uVar3;
      }
      uVar2 = *(uint *)(param_2 + 0x2c);
      if ((*(int *)(param_2 + 0x30) << 0xe < 0) && (uVar2 < uVar3)) {
        uVar2 = uVar3;
      }
    }
    param_3 = uVar2 + param_3;
    if ((int)param_3 < 0) {
      return 0xffffffea;
    }
  }
  if (*(uint *)(param_1 + 0x70) < param_3) {
    return 0xffffffea;
  }
  if (param_3 == uVar3) {
    return uVar3;
  }
  if ((*(uint *)(param_2 + 0x30) & 0x20000) != 0) goto LAB_0ca17fc6;
  uVar5 = *(int *)(*(int *)(param_1 + 0x68) + 0x1c) - 8;
  uVar2 = param_3;
  if (uVar3 < uVar5) {
    if (uVar5 <= param_3) {
      uVar3 = 0;
      goto LAB_0ca17fa0;
    }
  }
  else {
    iVar1 = FUN_0ca9dd88(uVar3 / uVar5 - 1);
    uVar3 = (uVar3 + (iVar1 + 2) * -4) / uVar5;
    if (param_3 < uVar5) {
      uVar4 = 0;
    }
    else {
LAB_0ca17fa0:
      iVar1 = FUN_0ca9dd88(param_3 / uVar5 - 1);
      uVar4 = (param_3 + (iVar1 + 2) * -4) / uVar5;
      iVar1 = FUN_0ca9dd88(uVar4);
      uVar2 = (param_3 + iVar1 * -4) - uVar5 * uVar4;
    }
    if (uVar4 != uVar3) goto LAB_0ca17fc6;
  }
  if ((*(uint *)(param_2 + 0x44) <= uVar2) &&
     (uVar2 < *(uint *)(param_2 + 0x44) + *(int *)(param_2 + 0x48))) {
    *(uint *)(param_2 + 0x34) = param_3;
    *(uint *)(param_2 + 0x3c) = uVar2;
    return param_3;
  }
LAB_0ca17fc6:
  uVar3 = FUN_0ca17e4c(param_1,param_2);
  if (uVar3 == 0) {
    *(uint *)(param_2 + 0x34) = param_3;
    return param_3;
  }
  return uVar3;
}


