// FUN_0c2d77aa @ 0xc2d77aa  (thumb)

int FUN_0c2d77aa(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined1 *param_6,int param_7)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  int *piVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  int *piVar18;
  undefined1 *puVar19;
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  
  puVar12 = *(undefined4 **)(param_1 + 0x20);
  piVar15 = (int *)*puVar12;
  iVar2 = FUN_0c2d7518(piVar15,&piStack_34);
  piVar18 = piStack_34;
  if ((iVar2 == 0) && (iVar2 = (**(code **)(*piVar15 + 0x14))(piStack_34), iVar2 == 0)) {
    uVar4 = piVar18[2];
    uVar8 = piVar18[3];
    *(uint *)(param_1 + 0x18) = uVar4;
    *(uint *)(param_1 + 0x1c) = uVar8;
    iVar5 = *(int *)puVar12[1];
    iVar3 = *(ushort *)(param_1 + 0x24) + 0x12;
    *(uint *)(iVar5 + iVar3) =
         uVar8 >> 0x18 | (uVar8 >> 0x10 & 0xff) << 8 | (uVar8 >> 8 & 0xff) << 0x10 | uVar8 << 0x18;
    *(uint *)(iVar5 + iVar3 + 4) =
         uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
    puVar17 = param_2 + param_5;
    puVar12 = (undefined4 *)*piVar18;
    *puVar12 = 0;
    puVar12[1] = 0;
    piStack_30 = piVar18;
    puVar19 = (undefined1 *)(*piVar18 + piVar15[0x20]);
    puVar13 = (undefined1 *)(*piVar18 + 0x12);
    puVar16 = puVar13;
    if (param_2 < puVar17) {
      do {
        if (puVar16 < puVar19) {
          puVar13 = puVar19 + -(int)puVar16;
          if (puVar17 + -(int)param_2 <= puVar19 + -(int)puVar16) {
            puVar13 = puVar17 + -(int)param_2;
          }
          puVar6 = puVar13;
          if (param_2 == (undefined1 *)0x0) {
LAB_0c2d7af4:
            param_2 = puVar6;
            puVar13 = puVar16 + (int)param_2;
          }
          else {
            if (puVar16 != (undefined1 *)0x0) goto LAB_0c2d7864;
            param_2 = param_2 + (int)puVar13;
          }
        }
        else {
          iVar3 = FUN_0c2d7518(piVar15,&piStack_30);
          piVar14 = piStack_30;
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = (**(code **)(*piVar15 + 0x14))(piStack_30);
          if (iVar3 != 0) {
            return iVar3;
          }
          uVar8 = piVar14[2];
          uVar4 = piVar14[3];
          puVar7 = (uint *)*piStack_34;
          puVar7[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18;
          *puVar7 = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                    uVar4 << 0x18;
          (**(code **)(*piVar15 + 0x28))();
          puVar12 = (undefined4 *)*piVar14;
          *puVar12 = 0;
          puVar12[1] = 0;
          piStack_34 = piVar14;
          puVar19 = (undefined1 *)(*piVar14 + piVar15[0x20]);
          puVar13 = (undefined1 *)(piVar15[0x20] + -8);
          puVar6 = puVar17 + -(int)param_2;
          if (puVar13 <= puVar17 + -(int)param_2) {
            puVar6 = puVar13;
          }
          puVar16 = (undefined1 *)(*piVar14 + 8);
          if (param_2 == (undefined1 *)0x0) goto LAB_0c2d7af4;
LAB_0c2d7864:
          puVar13 = puVar16;
          if (puVar13 == param_2) {
            puVar13 = puVar13 + (int)puVar6;
            param_2 = puVar13;
          }
          else if (puVar6 != (undefined1 *)0x0) {
            *puVar13 = *param_2;
            if (puVar6 == (undefined1 *)0x1) {
              puVar13 = puVar13 + 1;
              param_2 = param_2 + 1;
            }
            else {
              puVar13[1] = param_2[1];
              if (puVar6 == (undefined1 *)0x2) {
                puVar13 = puVar13 + 2;
                param_2 = param_2 + 2;
              }
              else {
                puVar13[2] = param_2[2];
                puVar16 = param_2;
                puVar9 = puVar13;
                puVar10 = puVar6;
                if (puVar6 == (undefined1 *)0x3) {
                  puVar13 = puVar13 + 3;
                  param_2 = param_2 + 3;
                }
                else {
                  do {
                    puVar10 = puVar10 + -4;
                    puVar9[3] = puVar16[3];
                    if (((puVar10 == (undefined1 *)0x0) ||
                        (puVar9[4] = puVar16[4], puVar10 == (undefined1 *)0x1)) ||
                       (puVar9[5] = puVar16[5], puVar10 == (undefined1 *)0x2)) break;
                    puVar9[6] = puVar16[6];
                    puVar16 = puVar16 + 4;
                    puVar9 = puVar9 + 4;
                  } while (puVar10 != (undefined1 *)0x3);
                  puVar13 = puVar13 + (int)puVar6;
                  param_2 = param_2 + (int)puVar6;
                }
              }
            }
          }
        }
        puVar16 = puVar13;
      } while (param_2 < puVar17);
    }
    uVar4 = piStack_30[2];
    uVar8 = piStack_30[3];
    *(uint *)(param_1 + 0x28) = uVar4;
    *(uint *)(param_1 + 0x2c) = uVar8;
    *(short *)(param_1 + 0x30) = (short)puVar13 - (short)*piStack_30;
    iVar3 = *piVar18;
    *(uint *)(iVar3 + 8) =
         uVar8 >> 0x18 | (uVar8 >> 0x10 & 0xff) << 8 | (uVar8 >> 8 & 0xff) << 0x10 | uVar8 << 0x18;
    *(uint *)(iVar3 + 0xc) =
         uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
    uVar1 = *(undefined2 *)(param_1 + 0x30);
    iVar3 = *piVar18;
    *(char *)(iVar3 + 0x11) = (char)uVar1;
    *(char *)(iVar3 + 0x10) = (char)((ushort)uVar1 >> 8);
    puVar12 = (undefined4 *)&stack0x00000010;
    puStack_2c = puVar12;
    if (param_6 != (undefined1 *)0x0) {
      do {
        puVar16 = param_6 + param_7;
        puStack_2c = puVar12;
LAB_0c2d792e:
        if (param_6 < puVar16) {
          do {
            if (puVar13 < puVar19) {
              puVar17 = puVar19 + -(int)puVar13;
              if (puVar16 + -(int)param_6 <= puVar19 + -(int)puVar13) {
                puVar17 = puVar16 + -(int)param_6;
              }
              if (param_6 == (undefined1 *)0x0) {
LAB_0c2d7a72:
                param_6 = puVar17;
                puVar13 = puVar13 + (int)param_6;
                goto LAB_0c2d792e;
              }
              if (puVar13 == (undefined1 *)0x0) {
                param_6 = param_6 + (int)puVar17;
                puVar13 = puVar17;
                goto LAB_0c2d792e;
              }
            }
            else {
              iVar3 = FUN_0c2d7518(piVar15,&piStack_30);
              piVar18 = piStack_30;
              if (iVar3 != 0) {
                return iVar3;
              }
              iVar3 = (**(code **)(*piVar15 + 0x14))(piStack_30);
              if (iVar3 != 0) {
                return iVar3;
              }
              uVar8 = piVar18[2];
              uVar4 = piVar18[3];
              puVar7 = (uint *)*piStack_34;
              puVar7[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18;
              *puVar7 = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                        uVar4 << 0x18;
              (**(code **)(*piVar15 + 0x28))();
              puVar11 = (undefined4 *)*piVar18;
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar17 = (undefined1 *)(piVar15[0x20] + -8);
              if (puVar16 + -(int)param_6 <= puVar17) {
                puVar17 = puVar16 + -(int)param_6;
              }
              piStack_34 = piVar18;
              puVar13 = (undefined1 *)(*piVar18 + 8);
              puVar19 = (undefined1 *)(*piVar18 + piVar15[0x20]);
              if (param_6 == (undefined1 *)0x0) goto LAB_0c2d7a72;
            }
            if (puVar13 == param_6) {
              param_6 = puVar13 + (int)puVar17;
              puVar13 = param_6;
              goto LAB_0c2d792e;
            }
            if (puVar17 == (undefined1 *)0x0) goto LAB_0c2d792e;
            *puVar13 = *param_6;
            if (puVar17 == (undefined1 *)0x1) {
              param_6 = param_6 + 1;
              puVar13 = puVar13 + 1;
              goto LAB_0c2d792e;
            }
            puVar13[1] = param_6[1];
            if (puVar17 == (undefined1 *)0x2) {
              param_6 = param_6 + 2;
              puVar13 = puVar13 + 2;
              goto LAB_0c2d792e;
            }
            puVar13[2] = param_6[2];
            puVar6 = param_6;
            puVar9 = puVar13;
            puVar10 = puVar17;
            if (puVar17 == (undefined1 *)0x3) goto LAB_0c2d7b26;
            do {
              puVar10 = puVar10 + -4;
              puVar9[3] = puVar6[3];
              if (((puVar10 == (undefined1 *)0x0) ||
                  (puVar9[4] = puVar6[4], puVar10 == (undefined1 *)0x1)) ||
                 (puVar9[5] = puVar6[5], puVar10 == (undefined1 *)0x2)) break;
              puVar9[6] = puVar6[6];
              puVar6 = puVar6 + 4;
              puVar9 = puVar9 + 4;
            } while (puVar10 != (undefined1 *)0x3);
            param_6 = param_6 + (int)puVar17;
            puVar13 = puVar13 + (int)puVar17;
            if (puVar16 <= param_6) break;
          } while( true );
        }
        param_6 = (undefined1 *)*puVar12;
        piVar18 = puVar12 + 2;
        puVar12 = puVar12 + 4;
        param_7 = *piVar18;
        puStack_2c = puVar12;
        if (param_6 == (undefined1 *)0x0) break;
      } while( true );
    }
    (**(code **)(*piVar15 + 0x28))(piStack_34);
  }
  return iVar2;
LAB_0c2d7b26:
  param_6 = param_6 + 3;
  puVar13 = puVar13 + 3;
  goto LAB_0c2d792e;
}


