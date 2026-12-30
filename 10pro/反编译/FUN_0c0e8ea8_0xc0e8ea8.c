// FUN_0c0e8ea8 @ 0xc0e8ea8  (thumb)

uint FUN_0c0e8ea8(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_3c;
  int iStack_30;
  int aiStack_2c [2];
  
  piVar8 = *(int **)(param_1[4] + 0x18);
  iVar11 = param_1[5];
  iVar13 = *piVar8;
  if (param_3 == 0) {
    return 0xffffffea;
  }
  piVar12 = piVar8 + 0x16;
  FUN_0c126a80(piVar12);
  pcVar9 = *(code **)(*(int *)(iVar13 + 0xc) + 0x14);
  if (pcVar9 != (code *)0x0) {
    if (param_2 == 0) {
      return 0xffffffea;
    }
    if (*param_1 << 0x19 < 0) {
      if (piVar8[6] == 0) {
        uVar1 = 0xfffffff5;
        goto LAB_0c0e8ef8;
      }
    }
    else {
      FUN_0c126ba0(piVar12);
      uVar1 = FUN_0c146a98(iVar11 + 0x18);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      FUN_0c126a80(piVar12);
      pcVar9 = *(code **)(*(int *)(iVar13 + 0xc) + 0x14);
    }
    uVar1 = (*pcVar9)(iVar13,param_1,param_2,param_3);
    goto LAB_0c0e8ef8;
  }
  piVar4 = piVar8 + 0x11;
  iVar2 = FUN_0c1263a0(piVar4);
  if (iVar2 == 0) {
    uVar1 = piVar8[8] - *(int *)(iVar11 + 0x38);
    if ((0 < (int)uVar1) &&
       ((*(int *)(iVar11 + 0x30) == -1 ||
        (*(int *)(iVar11 + 0x30) - ((uint)piVar8[5] >> 1) <= uVar1)))) {
      piVar5 = piVar8 + 0xc;
      FUN_0c12645c(piVar5,aiStack_2c,4);
      uVar1 = *(uint *)(iVar11 + 0x38);
      if ((int)(aiStack_2c[0] - uVar1) < 1) {
        uVar14 = *(uint *)(iVar11 + 0x24);
        uVar3 = *(uint *)(iVar11 + 0x30);
      }
      else {
        uVar14 = (uint)piVar8[0xf] >> 2;
        uVar3 = *(uint *)(iVar11 + 0x30);
        *(uint *)(iVar11 + 0x24) = uVar14;
        if (uVar3 == 0xffffffff) {
          iVar13 = 0;
          iVar2 = aiStack_2c[0] + -1;
        }
        else {
          uVar6 = uVar3 * (((aiStack_2c[0] - uVar1) - ((uint)piVar8[5] >> 1)) / uVar3);
          iVar2 = uVar6 + uVar1;
          iVar13 = *(int *)(iVar11 + 0x3c) + (uint)CARRY4(uVar6,uVar1);
        }
        *(int *)(iVar11 + 0x38) = iVar2;
        *(int *)(iVar11 + 0x3c) = iVar13;
      }
      uVar6 = piVar8[2];
      uVar10 = ((uint)piVar8[0xe] >> 2) - uVar14;
      uVar7 = (uint)piVar8[0xe] >> 2;
      uStack_3c = uVar6 * uVar10;
      if (param_3 < uStack_3c) {
        uVar10 = param_3 / uVar6;
        uStack_3c = uVar10 * uVar6;
      }
      if (uVar3 == 0xffffffff) {
        uVar1 = uStack_3c;
        if (param_2 != 0) {
          uVar1 = FUN_0c1263ec(piVar4,uVar14 * uVar6,param_2,uStack_3c);
          uVar14 = *(uint *)(iVar11 + 0x24);
        }
        *(uint *)(iVar11 + 0x24) = uVar10 + uVar14;
        FUN_0c1263ec(piVar5,(uVar10 + uVar14 + -1) * 4,iVar11 + 0x38,4);
        goto LAB_0c0e8ef8;
      }
      iVar13 = uVar14 * 4;
      FUN_0c1263ec(piVar5,iVar13,&iStack_30,4);
      if (uVar7 == uVar14) {
        uVar1 = 0;
        uVar3 = *(uint *)(iVar11 + 0x38);
        iVar2 = *(int *)(iVar11 + 0x3c);
      }
      else if (param_2 == 0) {
        uVar1 = 0;
        do {
          iVar13 = iVar13 + 4;
          uVar6 = uVar14 + 1;
          if (piVar8[0xe] == iVar13) {
            aiStack_2c[0] = piVar8[5] + piVar8[8];
          }
          else {
            FUN_0c1263ec(piVar5,iVar13,aiStack_2c,4);
          }
          uVar3 = *(uint *)(iVar11 + 0x38);
          uVar10 = *(uint *)(iVar11 + 0x30);
          iVar2 = *(int *)(iVar11 + 0x3c);
          if (-1 < (int)(iStack_30 + (uVar10 + uVar3) * -2 + aiStack_2c[0])) {
            bVar15 = CARRY4(uVar10,uVar3);
            uVar3 = uVar10 + uVar3;
            uVar1 = uVar1 + piVar8[2];
            iVar2 = iVar2 + (uint)bVar15;
            *(uint *)(iVar11 + 0x38) = uVar3;
            *(int *)(iVar11 + 0x3c) = iVar2;
            *(uint *)(iVar11 + 0x24) = uVar6;
            if (uStack_3c <= uVar1) goto LAB_0c0e91ce;
          }
          uVar14 = uVar6;
          iStack_30 = aiStack_2c[0];
        } while (uVar7 != uVar6);
      }
      else {
        uVar1 = 0;
        do {
          uVar6 = uVar14 + 1;
          if (piVar8[0xe] == uVar6 * 4) {
            aiStack_2c[0] = piVar8[8] + piVar8[5];
          }
          else {
            FUN_0c1263ec(piVar5,uVar6 * 4,aiStack_2c,4);
          }
          uVar3 = *(uint *)(iVar11 + 0x38);
          iVar2 = *(int *)(iVar11 + 0x3c);
          if (-1 < (int)(iStack_30 + (*(int *)(iVar11 + 0x30) + uVar3) * -2 + aiStack_2c[0])) {
            iVar13 = FUN_0c1263ec(piVar4,piVar8[2] * uVar14,param_2 + uVar1);
            uVar1 = uVar1 + iVar13;
            uVar3 = *(uint *)(iVar11 + 0x30) + *(uint *)(iVar11 + 0x38);
            *(uint *)(iVar11 + 0x24) = uVar6;
            iVar2 = *(int *)(iVar11 + 0x3c) +
                    (uint)CARRY4(*(uint *)(iVar11 + 0x30),*(uint *)(iVar11 + 0x38));
            *(uint *)(iVar11 + 0x38) = uVar3;
            *(int *)(iVar11 + 0x3c) = iVar2;
            if (uStack_3c <= uVar1) goto LAB_0c0e91ce;
          }
          uVar14 = uVar6;
          iStack_30 = aiStack_2c[0];
        } while (uVar7 != uVar6);
      }
      goto LAB_0c0e9180;
    }
    if (*(char *)(iVar13 + 0x20) != '\0') {
      uVar1 = piVar8[2];
      if (param_2 != 0) {
        uVar1 = FUN_0c1263ec(piVar4,uVar1 * (*(int *)(iVar11 + 0x24) + -1),param_2);
      }
      goto LAB_0c0e8ef8;
    }
  }
  uVar1 = 0xffffffc3;
LAB_0c0e8ef8:
  FUN_0c126ba0(piVar12);
  return uVar1;
LAB_0c0e91ce:
  if (uVar7 != uVar14) goto LAB_0c0e8ef8;
LAB_0c0e9180:
  uVar14 = piVar8[8] - uVar3;
  if (0 < (int)uVar14) {
    uVar6 = *(uint *)(iVar11 + 0x30);
    if ((uVar6 == 0xffffffff) || (uVar6 - ((uint)piVar8[5] >> 1) <= uVar14)) {
      uVar6 = uVar6 * ((uVar14 + ((uint)piVar8[5] >> 1)) / uVar6);
      *(uint *)(iVar11 + 0x38) = uVar6 + uVar3;
      *(uint *)(iVar11 + 0x3c) = iVar2 + (uint)CARRY4(uVar6,uVar3);
    }
  }
  goto LAB_0c0e8ef8;
}


