// FUN_0c821f00 @ 0xc821f00  (thumb)

void FUN_0c821f00(undefined4 *param_1,byte *param_2)

{
  code *pcVar1;
  uint *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int *piVar16;
  int *piVar17;
  ushort *puVar18;
  int *piVar19;
  uint *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar4 = param_1[1];
  param_1[1] = 0;
  if (iVar4 != 0) {
    FUN_0c688868();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  iVar4 = FUN_0c110a98(param_2,1,0);
  FUN_0c85475c(1,0x2cc9e240,0x2cb5a41c,0x1d,iVar4);
  if (iVar4 < 0) {
    return;
  }
  iVar5 = FUN_0c11129c(iVar4,&iStack_40,0x18);
  if (((iVar5 < 0x18) || (iStack_40 != 0x4e494251)) || (iStack_3c != 1)) goto LAB_0c821fa6;
  if (iStack_38 + uStack_30 < 0x1fffffff) {
    iVar5 = (iStack_38 + uStack_30) * 4;
  }
  else {
    iVar5 = -1;
  }
  iVar5 = FUN_0c6896b4(iVar5);
  uVar6 = FUN_0c6896b4(iStack_34);
  iVar7 = param_1[1];
  param_1[1] = uVar6;
  if (iVar7 != 0) {
    FUN_0c688868();
    uVar6 = param_1[1];
  }
  iVar7 = FUN_0c11129c(iVar4,uVar6,iStack_34);
  if (iStack_34 <= iVar7) {
    piVar8 = (int *)FUN_0c6896b4(iStack_2c);
    iVar7 = FUN_0c11129c(iVar4,piVar8,iStack_2c);
    if (iStack_2c <= iVar7) {
      piVar13 = (int *)param_1[1];
      if (iStack_38 == 0) {
        if (uStack_30 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc8221b8);
          (*pcVar1)();
        }
        piVar9 = (int *)0x0;
        piVar19 = (int *)0x0;
LAB_0c822092:
        uVar11 = 0;
        piVar13 = (int *)0x0;
        puVar10 = (undefined4 *)(iVar5 + (iStack_38 + 0x3fffffff) * 4);
        piVar14 = piVar8;
        piVar16 = (int *)0x0;
        do {
          iVar7 = piVar14[1];
          puVar10 = puVar10 + 1;
          *puVar10 = piVar14;
          piVar17 = piVar14;
          if ((iVar7 != 3) && (piVar17 = piVar16, iVar7 == 4)) {
            piVar13 = piVar14;
          }
          uVar11 = uVar11 + 1;
          piVar14 = (int *)((int)piVar14 + *piVar14);
          piVar16 = piVar17;
        } while (uVar11 < uStack_30);
      }
      else {
        piVar9 = (int *)0x0;
        puVar10 = (undefined4 *)(iVar5 + -4);
        piVar14 = (int *)0x0;
        do {
          iVar7 = piVar13[1];
          puVar10 = puVar10 + 1;
          *puVar10 = piVar13;
          piVar19 = piVar13;
          if ((iVar7 != 1) && (piVar19 = piVar14, iVar7 == 2)) {
            piVar9 = piVar13;
          }
          piVar13 = (int *)((int)piVar13 + *piVar13);
          piVar14 = piVar19;
        } while (puVar10 != (undefined4 *)(iVar5 + iStack_38 * 4 + -4));
        if (uStack_30 != 0) goto LAB_0c822092;
        piVar17 = (int *)0x0;
        piVar13 = (int *)0x0;
      }
      if (piVar19 != (int *)0x0) {
        iVar7 = piVar19[2];
        if (iVar7 != 0) {
          iVar7 = (int)piVar19 + iVar7 + 8;
        }
        param_1[2] = iVar7;
      }
      if (piVar9 != (int *)0x0) {
        iVar7 = piVar9[2];
        if (iVar7 != 0) {
          iVar7 = (int)piVar9 + iVar7 + 8;
        }
        param_1[3] = iVar7;
      }
      puVar15 = (uint *)piVar13[2];
      if (puVar15 != (uint *)0x0) {
        puVar15 = (uint *)((int)puVar15 + (int)(piVar13 + 2));
      }
      if (piVar13[3] == 0) {
        puStack_44 = (uint *)0x0;
      }
      else {
        puStack_44 = (uint *)((int)piVar13 + piVar13[3] + 0xc);
      }
      if (*puVar15 != 0) {
        uVar11 = 0;
        puVar2 = puVar15;
        do {
          uVar11 = uVar11 + 1;
          uVar12 = puVar2[1] & 0xffffff;
          if (uVar12 == 0xffffff) {
            puVar18 = (ushort *)0x0;
          }
          else {
            puVar18 = (ushort *)(*(int *)(iVar5 + (uint)*(byte *)((int)puVar2 + 7) * 4) + uVar12);
          }
          if ((piVar17[*puVar18 + 2] & 0xffffffU) == 0xffffff) {
            iVar7 = 0;
            puVar10 = (undefined4 *)*param_1;
          }
          else {
            puVar10 = (undefined4 *)*param_1;
            iVar7 = (piVar17[*puVar18 + 2] & 0xffffffU) +
                    *(int *)(iVar5 + (uint)*(byte *)((int)piVar17 + (*puVar18 + 2) * 4 + 3) * 4);
          }
          uVar3 = (**(code **)*puVar10)(puVar10,iVar7);
          *puVar18 = uVar3;
          puVar2 = puVar2 + 1;
        } while (uVar11 < *puVar15);
      }
      if (*puStack_44 != 0) {
        uVar11 = 0;
        puVar15 = puStack_44 + 1;
        do {
          while( true ) {
            uVar11 = uVar11 + 1;
            if ((*puVar15 & 0xffffff) == 0xffffff) {
              puVar18 = (ushort *)0x0;
            }
            else {
              puVar18 = (ushort *)
                        (*(int *)(iVar5 + (uint)*(byte *)((int)puVar15 + 3) * 4) +
                        (*puVar15 & 0xffffff));
            }
            if ((piVar17[*puVar18 + 2] & 0xffffffU) == 0xffffff) break;
            puVar15 = puVar15 + 1;
            uVar3 = (**(code **)(*(int *)*param_1 + 4))
                              ((int *)*param_1,
                               (piVar17[*puVar18 + 2] & 0xffffffU) +
                               *(int *)(iVar5 + (uint)*(byte *)((int)piVar17 +
                                                               (*puVar18 + 2) * 4 + 3) * 4));
            *puVar18 = uVar3;
            if (*puStack_44 <= uVar11) goto LAB_0c82207e;
          }
          puVar15 = puVar15 + 1;
          uVar3 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,0);
          *puVar18 = uVar3;
        } while (uVar11 < *puStack_44);
      }
    }
LAB_0c82207e:
    if (piVar8 != (int *)0x0) {
      FUN_0c688868(piVar8);
    }
  }
  if (iVar5 != 0) {
    FUN_0c688868(iVar5);
  }
LAB_0c821fa6:
  FUN_0c0f9e48(iVar4);
  return;
}


