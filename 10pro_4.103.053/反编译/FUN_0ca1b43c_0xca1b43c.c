// FUN_0ca1b43c @ 0xca1b43c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca1b43c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  for (piVar6 = *(int **)(param_1 + 0x28); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    uVar9 = CONCAT44(param_2,param_1);
    if (piVar6 == (int *)param_2) goto LAB_0ca1b460;
  }
  param_3 = 0;
  uVar9 = FUN_0ca3dfe4(0x2ccf87fc,0x1788);
LAB_0ca1b460:
  iVar3 = (int)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  uVar5 = *(uint *)(iVar3 + 0x34);
  if (param_4 != 0) {
    uVar4 = uVar5;
    if (param_4 != 1) {
      if (param_4 != 2) {
        if (*(uint *)(iVar2 + 0x70) < uVar5) {
          return 0xffffffea;
        }
        return uVar5;
      }
      uVar4 = *(uint *)(iVar3 + 0x2c);
      if ((*(int *)(iVar3 + 0x30) << 0xe < 0) && (uVar4 < uVar5)) {
        uVar4 = uVar5;
      }
    }
    param_3 = uVar4 + param_3;
    if ((int)param_3 < 0) {
      return 0xffffffea;
    }
  }
  if (*(uint *)(iVar2 + 0x70) < param_3) {
    return 0xffffffea;
  }
  if (param_3 == uVar5) {
    return uVar5;
  }
  if ((*(uint *)(iVar3 + 0x30) & 0x20000) != 0) goto LAB_0ca17fc6;
  uVar8 = *(int *)(*(int *)(iVar2 + 0x68) + 0x1c) - 8;
  uVar4 = param_3;
  if (uVar5 < uVar8) {
    if (uVar8 <= param_3) {
      uVar5 = 0;
      goto LAB_0ca17fa0;
    }
  }
  else {
    iVar1 = FUN_0ca9dd88(uVar5 / uVar8 - 1);
    uVar5 = (uVar5 + (iVar1 + 2) * -4) / uVar8;
    if (param_3 < uVar8) {
      uVar7 = 0;
    }
    else {
LAB_0ca17fa0:
      iVar1 = FUN_0ca9dd88(param_3 / uVar8 - 1);
      uVar7 = (param_3 + (iVar1 + 2) * -4) / uVar8;
      iVar1 = FUN_0ca9dd88(uVar7);
      uVar4 = (param_3 + iVar1 * -4) - uVar8 * uVar7;
    }
    if (uVar7 != uVar5) goto LAB_0ca17fc6;
  }
  if ((*(uint *)(iVar3 + 0x44) <= uVar4) &&
     (uVar4 < *(uint *)(iVar3 + 0x44) + *(int *)(iVar3 + 0x48))) {
    *(uint *)(iVar3 + 0x34) = param_3;
    *(uint *)(iVar3 + 0x3c) = uVar4;
    return param_3;
  }
LAB_0ca17fc6:
  uVar5 = FUN_0ca17e4c(iVar2,iVar3);
  if (uVar5 == 0) {
    *(uint *)(iVar3 + 0x34) = param_3;
    return param_3;
  }
  return uVar5;
}


