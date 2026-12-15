// FUN_0cb2d840 @ 0xcb2d840  (thumb)

void FUN_0cb2d840(int param_1,byte *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  
  if (param_3 == 0 && param_4 == 0) {
    return;
  }
  uVar7 = *(uint *)(param_1 + 0x28) + param_3 * 8;
  if ((uint)(*(uint *)(param_1 + 0x28) <= uVar7) <= (uint)-*(int *)(param_1 + 0x2c)) {
    uVar3 = *(uint *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x30) = uVar3 + 1;
    *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (uint)(0xfffffffe < uVar3);
  }
  uVar4 = *(uint *)(param_1 + 0x30);
  uVar3 = param_3 >> 0x1d | param_4 << 3;
  *(uint *)(param_1 + 0x30) = uVar4 + uVar3;
  *(uint *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + (param_4 >> 0x1d) + (uint)CARRY4(uVar4,uVar3);
  *(uint *)(param_1 + 0x28) = uVar7;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uVar3 = *(uint *)(param_1 + 0xb8);
  uVar7 = param_4;
  if (uVar3 != 0) {
    iVar1 = param_1 + 0x38;
    iVar8 = (int)uVar3 >> 2;
    uVar7 = uVar3 & 3;
    uVar4 = param_4 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_3);
    if (uVar4 == 0 && (0x3f < uVar3 + param_3) <= uVar4) {
      uVar3 = uVar3 + param_3;
      *(uint *)(param_1 + 0xb8) = uVar3;
      uVar4 = param_4 + CARRY4(uVar7,param_3);
      if (uVar4 == 0 && (3 < uVar7 + param_3) <= uVar4) {
        iVar10 = iVar1 + iVar8 * 8;
        uVar3 = *(uint *)(iVar1 + iVar8 * 8);
        uVar11 = *(undefined4 *)(iVar10 + 4);
        pbVar6 = param_2;
        if (uVar7 == 1) {
LAB_0cb2d998:
          param_2 = pbVar6 + 1;
          uVar3 = uVar3 | (uint)*pbVar6 << 0x10;
          if (param_3 == 1 && param_4 == 0) goto LAB_0cb2d9ac;
        }
        else if (uVar7 != 2) {
          if (uVar7 != 0) goto LAB_0cb2d9ac;
          pbVar6 = param_2 + 1;
          uVar11 = 0;
          uVar3 = (uint)*param_2 << 0x18;
          bVar12 = param_3 != 0;
          param_3 = param_3 - 1;
          param_4 = (param_4 - 1) + (uint)bVar12;
          if (param_3 == 0 && param_4 == 0) goto LAB_0cb2d9ac;
          goto LAB_0cb2d998;
        }
        uVar3 = uVar3 | (uint)*param_2 << 8;
LAB_0cb2d9ac:
        *(uint *)(iVar1 + iVar8 * 8) = uVar3;
        *(undefined4 *)(iVar10 + 4) = uVar11;
        return;
      }
      uVar4 = uVar3 & 3;
      iVar10 = iVar1 + iVar8 * 8;
      uVar5 = *(uint *)(iVar1 + iVar8 * 8);
      uVar11 = *(undefined4 *)(iVar10 + 4);
      pbVar6 = param_2;
      switch(uVar7) {
      case 0:
        pbVar6 = param_2 + 1;
        uVar11 = 0;
        uVar5 = (uint)*param_2 << 0x18;
      case 1:
        param_2 = pbVar6 + 1;
        uVar5 = uVar5 | (uint)*pbVar6 << 0x10;
      case 2:
        pbVar6 = param_2 + 1;
        uVar5 = uVar5 | (uint)*param_2 << 8;
      case 3:
        param_2 = pbVar6 + 1;
        uVar5 = uVar5 | *pbVar6;
      }
      *(uint *)(iVar1 + iVar8 * 8) = uVar5;
      *(undefined4 *)(iVar10 + 4) = uVar11;
      while (iVar8 = iVar8 + 1, iVar8 < (int)uVar3 >> 2) {
        *(uint *)(iVar1 + iVar8 * 8) =
             (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[2] << 8 |
             (uint)param_2[3];
        *(undefined4 *)(iVar1 + iVar8 * 8 + 4) = 0;
        param_2 = param_2 + 4;
      }
      if (uVar4 == 0) {
        return;
      }
      param_2 = param_2 + uVar4;
      if (uVar4 == 2) {
        uVar7 = 0;
LAB_0cb2da4c:
        uVar7 = uVar7 | (uint)param_2[-1] << 0x10;
        param_2 = param_2 + -1;
      }
      else {
        if (uVar4 == 3) {
          uVar7 = (uint)param_2[-1] << 8;
          param_2 = param_2 + -1;
          goto LAB_0cb2da4c;
        }
        if (uVar4 != 1) {
          uVar7 = 0;
          goto LAB_0cb2da5e;
        }
        uVar7 = 0;
      }
      uVar7 = uVar7 | (uint)param_2[-1] << 0x18;
LAB_0cb2da5e:
      *(uint *)(iVar1 + iVar8 * 8) = uVar7;
      *(undefined4 *)(iVar1 + iVar8 * 8 + 4) = 0;
      return;
    }
    iVar10 = iVar1 + iVar8 * 8;
    uVar3 = *(uint *)(iVar1 + iVar8 * 8);
    uVar11 = *(undefined4 *)(iVar10 + 4);
    pbVar6 = param_2;
    switch(uVar7) {
    case 0:
      pbVar6 = param_2 + 1;
      uVar11 = 0;
      uVar3 = (uint)*param_2 << 0x18;
    case 1:
      param_2 = pbVar6 + 1;
      uVar3 = uVar3 | (uint)*pbVar6 << 0x10;
    case 2:
      pbVar6 = param_2 + 1;
      uVar3 = uVar3 | (uint)*param_2 << 8;
    case 3:
      param_2 = pbVar6 + 1;
      uVar3 = uVar3 | *pbVar6;
    default:
      *(uint *)(iVar1 + iVar8 * 8) = uVar3;
      *(undefined4 *)(iVar10 + 4) = uVar11;
      while (iVar8 = iVar8 + 1, iVar8 < 0x10) {
        *(uint *)(iVar1 + iVar8 * 8) =
             (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[2] << 8 |
             (uint)param_2[3];
        *(undefined4 *)(iVar1 + iVar8 * 8 + 4) = 0;
        param_2 = param_2 + 4;
      }
      uVar3 = 0x40 - *(int *)(param_1 + 0xb8);
      bVar12 = param_3 < uVar3;
      param_3 = param_3 - uVar3;
      uVar7 = (param_4 - ((int)uVar3 >> 0x1f)) - (uint)bVar12;
      FUN_0cb2be38(param_1,iVar1,0x40,uVar3,param_4);
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
  }
  puVar9 = (uint *)(param_1 + 0x38);
  for (; iVar8 = uVar7 - (0x3f >= param_3), uVar7 != 0 || uVar7 < (0x3f < param_3);
      uVar7 = (uVar7 - 1) + (uint)bVar12) {
    puVar2 = puVar9;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[2] << 8 |
                (uint)param_2[3];
      puVar2[1] = 0;
      puVar2[2] = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[6] << 8 |
                  (uint)param_2[7];
      puVar2[3] = 0;
      puVar2[4] = (uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18 | (uint)param_2[10] << 8 |
                  (uint)param_2[0xb];
      puVar2[5] = 0;
      puVar2[6] = (uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18 | (uint)param_2[0xe] << 8
                  | (uint)param_2[0xf];
      iVar8 = 0;
      puVar2[7] = 0;
      puVar2 = puVar2 + 8;
      param_2 = param_2 + 0x10;
    }
    FUN_0cb2be38(param_1,puVar9,0x40,iVar8,param_4);
    bVar12 = 0x3f < param_3;
    param_3 = param_3 - 0x40;
  }
  *(uint *)(param_1 + 0xb8) = param_3;
  uVar7 = param_3 & 3;
  for (iVar8 = 0; iVar8 < (int)param_3 >> 2; iVar8 = iVar8 + 1) {
    puVar9[iVar8 * 2] =
         (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[2] << 8 |
         (uint)param_2[3];
    puVar9[iVar8 * 2 + 1] = 0;
    param_2 = param_2 + 4;
  }
  param_2 = param_2 + uVar7;
  if (uVar7 == 2) {
    uVar7 = 0;
LAB_0cb2db5a:
    uVar7 = uVar7 | (uint)param_2[-1] << 0x10;
    param_2 = param_2 + -1;
  }
  else {
    if (uVar7 == 3) {
      uVar7 = (uint)param_2[-1] << 8;
      param_2 = param_2 + -1;
      goto LAB_0cb2db5a;
    }
    if (uVar7 != 1) {
      uVar7 = 0;
      goto LAB_0cb2db6c;
    }
    uVar7 = 0;
  }
  uVar7 = uVar7 | (uint)param_2[-1] << 0x18;
LAB_0cb2db6c:
  puVar9[iVar8 * 2] = uVar7;
  puVar9[iVar8 * 2 + 1] = 0;
  return;
}


