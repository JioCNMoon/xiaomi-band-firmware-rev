// FUN_0c9ebc78 @ 0xc9ebc78  (thumb)

uint FUN_0c9ebc78(uint param_1,int param_2,uint *param_3)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  
  piVar14 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  puVar12 = (uint *)(piVar14 + 1);
  bVar16 = *puVar12 == 0x7fffffff;
  iVar6 = param_2;
  if (bVar16) {
    bVar3 = (bool)hasExclusiveAccess(puVar12);
    iVar6 = 1;
    if (bVar3) {
      iVar6 = 0;
      *puVar12 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  uVar5 = param_1;
  if (bVar16) {
    bVar16 = iVar6 == 0;
  }
  while (((!bVar16 && (uVar5 = FUN_0ca67ca8(puVar12), (int)uVar5 < 0)) &&
         ((uVar5 == 0xfffffffc || (uVar5 == 0xffffff83))))) {
    uVar5 = *puVar12;
    bVar16 = uVar5 == 0x7fffffff;
    if ((bVar16) && (bVar16 = (bool)hasExclusiveAccess(puVar12), bVar16)) {
      *puVar12 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  switch(param_2) {
  case 0x3f00:
    iVar6 = *piVar14;
    uVar5 = *(uint *)(iVar6 + 0x28);
    uVar15 = *(uint *)(iVar6 + 0x2c);
    uVar8 = *(uint *)(iVar6 + 0x30);
    uVar10 = *(uint *)(iVar6 + 0x34);
    *param_3 = uVar5;
    param_3[1] = uVar15;
    param_3[2] = uVar8;
    param_3[3] = uVar10;
    goto LAB_0c9ebd26;
  case 0x3f01:
    uVar2 = (ushort)*param_3;
    uVar5 = (uint)uVar2;
    puVar4 = (undefined4 *)*piVar14;
    if (7 < uVar5) goto LAB_0c9ebdaa;
    if (uVar5 == 1) {
      if ((5 < (ushort)param_3[4] - 8) ||
         (-1 < (int)(((uint)puVar4[10] >> ((ushort)param_3[4] & 0xff)) << 0x1f))) goto LAB_0c9ebdaa;
    }
    else if ((-1 < (int)(((uint)puVar4[10] >> (uVar5 & 0xff)) << 0x1f)) && (uVar5 == 0)) {
      if (-1 < (int)(puVar4[10] << 0x1e)) goto LAB_0c9ebdaa;
      param_3[6] = 0;
      param_3[7] = 0;
      *(ushort *)((int)param_3 + 0x16) = uVar2;
      *(ushort *)(param_3 + 8) = uVar2;
      *(ushort *)param_3 = 1;
      *(ushort *)(param_3 + 5) = *(ushort *)((int)param_3 + 0x12) / 6 + (ushort)param_3[4] / 3;
      param_3[4] = 0x32000a;
    }
    iVar6 = (int)(short)*(ushort *)((int)param_3 + 2);
    if (iVar6 == -1) {
      iVar7 = piVar14[5];
      if (0 < iVar7) {
        iVar6 = 0;
        iVar9 = piVar14[6];
        do {
          piVar1 = (int *)(iVar9 + 0x2c);
          iVar9 = iVar9 + 0x30;
          if (*piVar1 == 0) {
            if (iVar6 < iVar7) {
              *(ushort *)((int)param_3 + 2) = (ushort)iVar6;
              goto LAB_0c9ebeb2;
            }
            break;
          }
          iVar6 = iVar6 + 1;
        } while (iVar7 != iVar6);
      }
      FUN_0c9ef2d8(0x1104,0,0x3947df42,0x2ce253c0,iVar7);
      uVar15 = 0xffffffe4;
      goto LAB_0c9ebcdc;
    }
    if ((iVar6 < 0) || (piVar14[5] <= iVar6)) {
LAB_0c9ebf16:
      uVar15 = 0xffffffea;
    }
    else {
      iVar7 = piVar14[6] + iVar6 * 0x30;
      uVar5 = *(uint *)(iVar7 + 0x2c);
      if (uVar5 == 0) goto LAB_0c9ebf16;
      if (param_1 == uVar5) {
        uVar2 = (ushort)*param_3;
        if ((*(ushort *)(piVar14[6] + iVar6 * 0x30) != uVar2) ||
           ((uVar2 == 1 && ((ushort)param_3[4] != *(ushort *)(iVar7 + 0x10))))) {
          FUN_0c9ef2d8(0x1104,0,0x3947df44,0x2ce25394,iVar6,uVar2);
          goto LAB_0c9ebdaa;
        }
LAB_0c9ebeb2:
        uVar15 = (*(code *)*puVar4)(puVar4,param_3);
        if (-1 < (int)uVar15) {
          uVar5 = param_3[1];
          uVar8 = param_3[2];
          uVar10 = param_3[3];
          puVar13 = (uint *)(piVar14[6] + iVar6 * 0x30);
          *puVar13 = *param_3;
          puVar13[1] = uVar5;
          puVar13[2] = uVar8;
          puVar13[3] = uVar10;
          uVar5 = param_3[5];
          uVar8 = param_3[6];
          uVar10 = param_3[7];
          puVar13[4] = param_3[4];
          puVar13[5] = uVar5;
          puVar13[6] = uVar8;
          puVar13[7] = uVar10;
          uVar5 = param_3[8];
          uVar8 = param_3[9];
          uVar10 = param_3[10];
          puVar13[8] = uVar5;
          puVar13[9] = uVar8;
          puVar13[10] = uVar10;
          *(uint *)(piVar14[6] + iVar6 * 0x30 + 0x2c) = param_1;
          goto LAB_0c9ebcee;
        }
        FUN_0c9ef2d8(0x1103,0,0x3947df41,0x2ce25374,(int)(short)*(ushort *)((int)param_3 + 2),
                     (ushort)*param_3,uVar15);
        goto LAB_0c9ebcdc;
      }
      uVar15 = 0xfffffff3;
    }
    FUN_0c9ef2d8(0x1104,0,0x3947df43,0x2ce253a8,iVar6,uVar15);
    goto LAB_0c9ebcdc;
  case 0x3f02:
    if ((-1 < (int)param_3) && ((int)param_3 < piVar14[5])) {
      uVar5 = *(uint *)(piVar14[6] + (int)param_3 * 0x30 + 0x2c);
      if (uVar5 != 0) {
        iVar6 = *piVar14;
        if (param_1 == uVar5) {
          uVar5 = (**(code **)(iVar6 + 8))(iVar6,param_3,0);
          *(undefined4 *)(piVar14[6] + (int)param_3 * 0x30 + 0x2c) = 0;
          if (*(code **)(iVar6 + 4) == (code *)0x0) goto LAB_0c9ebd26;
          uVar5 = (**(code **)(iVar6 + 4))(iVar6,param_3);
          uVar15 = uVar5;
          if (-1 < (int)uVar5) goto LAB_0c9ebcee;
          *(uint *)(piVar14[6] + (int)param_3 * 0x30 + 0x2c) = param_1;
        }
        else {
          uVar15 = 0xfffffff3;
        }
        goto LAB_0c9ebcdc;
      }
    }
LAB_0c9ebdaa:
    uVar15 = 0xffffffea;
    goto LAB_0c9ebcdc;
  case 0x3f03:
    *param_3 = piVar14[5];
LAB_0c9ebd26:
    uVar15 = 0;
    goto LAB_0c9ebcee;
  case 0x3f04:
    iVar6 = *piVar14;
    pcVar11 = *(code **)(iVar6 + 0x18);
    break;
  case 0x3f05:
    iVar6 = *piVar14;
    pcVar11 = *(code **)(iVar6 + 0x20);
    break;
  case 0x3f06:
    iVar6 = *piVar14;
    pcVar11 = *(code **)(iVar6 + 0x1c);
    break;
  default:
    pcVar11 = *(code **)(*piVar14 + 0x24);
    if (pcVar11 == (code *)0x0) {
      uVar15 = 0xffffffe7;
      goto LAB_0c9ebcdc;
    }
    uVar5 = (*pcVar11)(*piVar14,param_2,param_3);
    goto LAB_0c9ebcd6;
  }
  if (pcVar11 == (code *)0x0) {
    uVar15 = 0xffffff76;
  }
  else {
    uVar5 = (*pcVar11)(iVar6,param_3);
LAB_0c9ebcd6:
    uVar15 = uVar5;
    if (-1 < (int)uVar5) goto LAB_0c9ebcee;
  }
LAB_0c9ebcdc:
  uVar5 = FUN_0c9ef2d8(0x1104,0,0x3947df46,0x2ce253d0,param_2,uVar15);
LAB_0c9ebcee:
  ExclusiveAccess(puVar12);
  bVar16 = *puVar12 != (*puVar12 & 0x7fffffff);
  if (!bVar16) {
    *puVar12 = 0x7fffffff;
    uVar5 = 0;
  }
  if (bVar16 || uVar5 != 0) {
    FUN_0ca67ffc(puVar12);
  }
  return uVar15;
}


