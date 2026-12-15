// btdrv_common_init_3 @ 0xcb29324  (thumb)

int btdrv_common_init_3(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar6 = *(int *)(param_4 + 0x10);
  if (iVar6 == 0) {
    FUN_0cb25808(0x2ce1c12a,0x2ce1c0ee,0x5f,0x2ce93588);
    return 0xc00026f;
  }
  iVar7 = iVar6;
  iVar1 = FUN_0cb29174(0xc);
  uVar9 = (param_1 & iVar1 << 0x12) >> 0x12;
  while (uVar2 = FUN_0cb2970c(iVar6), uVar2 <= uVar9) {
    uVar4 = FUN_0cb29f90(0x10);
    iVar1 = FUN_0cb29724(iVar6,uVar4);
    if (iVar1 != 0) {
      FUN_0cb25808(0x2ce1c217,0x2ce1c1d9,0x82,0x2ce935ac);
      return iVar1;
    }
  }
  iVar1 = FUN_0cb297f2(iVar6);
  for (iVar8 = 0; iVar8 < (int)uVar9; iVar8 = iVar8 + 1) {
    iVar1 = FUN_0cb29800(iVar6);
  }
  if (iVar1 == 0) {
    return 0x11e00259;
  }
  puVar3 = (undefined4 *)FUN_0cb2982a(iVar6);
  puVar3[2] = uVar9;
  iVar6 = FUN_0cb29174(2);
  uVar9 = param_1 & iVar6 << 0x10;
  if (uVar9 != 0) {
    if (uVar9 != 0x10000) {
      FUN_0cb25808(0x2ce1c246,0x2ce1c1d9,0xb0,0x2ce935ac,uVar9);
      return 0;
    }
    iVar6 = FUN_0cb255ca(param_2 + 1);
    puVar3[1] = iVar6;
    if (iVar6 != 0) {
      iVar6 = FUN_0cb25636(iVar6,param_3,param_2);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = FUN_0cb29174(4);
      puVar3[3] = param_1 & iVar6 << 0xc;
      return 0;
    }
    return 0x14a00259;
  }
  piVar5 = (int *)FUN_0cb255ca(param_2 + 1);
  *puVar3 = piVar5;
  if (piVar5 == (int *)0x0) {
    return 0x13400259;
  }
  if (((piVar5 != (int *)0x0) && (param_3 != 0)) && (param_2 != 0)) {
    uVar2 = piVar5[2];
    uVar9 = piVar5[1] + param_2;
    if (uVar9 <= uVar2) {
LAB_0cb25674:
      func_0x0cbbb388(*piVar5 + piVar5[1],param_3,param_2);
      piVar5[1] = piVar5[1] + param_2;
      return 0;
    }
    if (-1 < piVar5[3] << 0x1f) {
      do {
        uVar2 = uVar2 * 2;
      } while (uVar2 < uVar9);
      iVar6 = FUN_0cb29fa0(*piVar5,uVar2,piVar5[3] << 0x1f,uVar9,iVar7,unaff_r4,unaff_r5,unaff_r6,
                           unaff_r7,in_lr);
      if (iVar6 != 0) {
        piVar5[2] = uVar2;
        *piVar5 = iVar6;
        goto LAB_0cb25674;
      }
    }
  }
  return -1;
}


