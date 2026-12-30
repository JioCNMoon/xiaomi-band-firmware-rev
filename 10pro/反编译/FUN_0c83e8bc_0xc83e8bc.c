// FUN_0c83e8bc @ 0xc83e8bc  (thumb)

int * FUN_0c83e8bc(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  byte *pbVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined4 uStack_20;
  int *piStack_1c;
  
  puVar12 = (undefined4 *)param_1[9];
  puVar14 = (undefined4 *)param_1[10];
  if (puVar14 == puVar12) {
    return param_1;
  }
  piVar3 = *(int **)(param_2 + 0x10);
  if (piVar3 == (int *)0x0) {
    puVar2 = puVar12 + 2;
    if (puVar14 != puVar12 + 2) goto LAB_0c83e92e;
    piVar3 = (int *)0x0;
  }
  else {
    uStack_20 = *puVar12;
    piStack_1c = (int *)puVar12[1];
    if (piStack_1c != (int *)0x0) {
      piVar3 = piStack_1c + 1;
      do {
        ExclusiveAccess(piVar3);
        bVar17 = (bool)hasExclusiveAccess(piVar3);
        if (bVar17) {
          *piVar3 = *piVar3 + 1;
        }
        piVar15 = (int *)(uint)!bVar17;
      } while (piVar15 != (int *)0x0);
      piVar3 = *(int **)(param_2 + 0x10);
      if (piVar3 == (int *)0x0) {
        uVar18 = heapcheck();
        pbVar6 = (byte *)((ulonglong)uVar18 >> 0x20);
        iVar8 = (int)uVar18;
        if (piVar15 == (int *)0xffffffff) {
          piVar15 = (int *)((*(int *)(iVar8 + 0x28) - *(int *)(iVar8 + 0x24) >> 3) - 1);
        }
        if ((int)piVar15 < 0) {
          piVar15 = (int *)0xffffffff;
        }
        else {
          bVar1 = *pbVar6;
          iVar8 = *(int *)(iVar8 + 0x24);
          do {
            iVar4 = *(int *)(iVar8 + (int)piVar15 * 8);
            if ((int)((uint)*(byte *)(iVar4 + 0x7c) << 0x1f) < 0) {
              uVar7 = *(uint *)(iVar4 + 0x80);
              if ((bVar1 & 1) == 0) {
                uVar11 = (uint)*pbVar6;
                if (uVar7 == *pbVar6 >> 1) {
                  uVar5 = *(undefined4 *)(iVar4 + 0x84);
                  pbVar16 = pbVar6 + 1;
LAB_0c83ea0a:
                  iVar4 = FUN_0c130b48(uVar5,pbVar16,uVar7,uVar11,puVar12,puVar14);
                  if (iVar4 == 0) {
                    return piVar15;
                  }
                }
              }
              else {
                uVar11 = *(uint *)(pbVar6 + 4);
                if (uVar7 == uVar11) {
                  pbVar16 = *(byte **)(pbVar6 + 8);
                  uVar5 = *(undefined4 *)(iVar4 + 0x84);
                  goto LAB_0c83ea0a;
                }
              }
            }
            else {
              uVar7 = (uint)(*(byte *)(iVar4 + 0x7c) >> 1);
              if ((bVar1 & 1) == 0) {
                pbVar16 = pbVar6 + 1;
                if (uVar7 == *pbVar6 >> 1) {
LAB_0c83ea30:
                  if (uVar7 == 0) {
                    return piVar15;
                  }
                  pbVar9 = (byte *)(iVar4 + 0x7c);
                  pbVar16 = pbVar16 + -1;
                  while( true ) {
                    pbVar9 = pbVar9 + 1;
                    pbVar16 = pbVar16 + 1;
                    if (*pbVar9 != *pbVar16) break;
                    if (iVar4 + (uVar7 - (int)pbVar9) + 0x7c == 0) {
                      return piVar15;
                    }
                  }
                }
              }
              else if (*(uint *)(pbVar6 + 4) == uVar7) {
                pbVar16 = *(byte **)(pbVar6 + 8);
                goto LAB_0c83ea30;
              }
            }
            bVar17 = piVar15 != (int *)0x0;
            piVar15 = (int *)((int)piVar15 - 1);
          } while (bVar17);
        }
        return piVar15;
      }
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,&uStack_20);
    piVar15 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      iVar8 = piStack_1c[1];
      piStack_1c[1] = iVar8 + -1;
      piVar3 = (int *)0x0;
      if (iVar8 == 0) {
        (**(code **)(*piStack_1c + 8))(piStack_1c);
        piVar3 = (int *)FUN_0c15ca60(piVar15);
      }
    }
    puVar12 = (undefined4 *)param_1[9];
    puVar14 = (undefined4 *)param_1[10];
    puVar13 = puVar12;
    puVar2 = puVar12 + 2;
    if (puVar14 != puVar12 + 2) {
LAB_0c83e92e:
      do {
        while( true ) {
          puVar13 = puVar2;
          uVar5 = puVar12[2];
          uVar10 = puVar12[3];
          piVar3 = (int *)puVar12[1];
          puVar12[2] = 0;
          puVar12[3] = 0;
          *puVar12 = uVar5;
          puVar12[1] = uVar10;
          puVar12 = puVar13;
          if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0))
          break;
          puVar2 = puVar13 + 2;
          if (puVar14 == puVar13 + 2) goto LAB_0c83e970;
        }
        (**(code **)(*piVar3 + 8))();
        piVar3 = (int *)FUN_0c15ca60(piVar3);
        puVar2 = puVar13 + 2;
      } while (puVar14 != puVar13 + 2);
LAB_0c83e970:
      puVar14 = (undefined4 *)param_1[10];
    }
    puVar12 = puVar13;
    if (puVar13 == puVar14) goto LAB_0c83e978;
  }
  do {
    piVar15 = (int *)puVar14[-1];
    puVar14 = puVar14 + -2;
    if (piVar15 != (int *)0x0) {
      iVar8 = piVar15[1];
      piVar15[1] = iVar8 + -1;
      piVar3 = (int *)0x0;
      if (iVar8 == 0) {
        (**(code **)(*piVar15 + 8))(piVar15);
        piVar3 = (int *)FUN_0c15ca60(piVar15);
      }
    }
  } while (puVar14 != puVar12);
LAB_0c83e978:
  param_1[10] = (int)puVar12;
  return piVar3;
}


