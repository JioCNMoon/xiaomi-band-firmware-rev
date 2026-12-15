// FUN_0c4d4f00 @ 0xc4d4f00  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c4d4f00(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iStack_4c;
  undefined4 *puStack_40;
  int iStack_3c;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar11 = *(undefined4 **)(param_2 + 0x18);
  if (puVar11 != *(undefined4 **)(param_2 + 0x1c)) {
    do {
      puVar18 = puVar11 + 1;
      piVar15 = (int *)*puVar11;
      iVar1 = (**(code **)(*piVar15 + 8))(piVar15);
      if (((iVar1 == 0xd) || (iVar1 = (**(code **)(*piVar15 + 8))(piVar15), iVar1 == 0xe)) ||
         (iVar1 = (**(code **)(*piVar15 + 8))(piVar15), iVar1 == 0x10)) {
        FUN_0c4d4f00(&puStack_34,piVar15);
        puVar12 = puStack_34;
        iVar1 = iStack_30 - (int)puStack_34;
        puVar11 = (undefined4 *)param_1[1];
        puVar3 = (undefined4 *)*param_1;
        if (iVar1 < 1) {
LAB_0c4d5088:
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c4d4f5a;
        }
        else {
          iStack_3c = param_1[2];
          if (iStack_3c - (int)puVar11 < iVar1) {
            iVar4 = (int)puVar11 - (int)puVar3;
            uVar9 = (iVar1 >> 2) + (iVar4 >> 2);
            if (0x3fffffff < uVar9) goto LAB_0c4d5190;
            uVar17 = iStack_3c - (int)puVar3 >> 2;
            if ((uint)(iStack_3c - (int)puVar3) < 0x7ffffff9) {
              if (uVar17 * 2 < uVar9) {
                iStack_4c = uVar9 * 4;
                goto LAB_0c4d5092;
              }
              if ((uVar17 & 0x7fffffff) != 0) {
                iStack_4c = uVar17 << 3;
                goto LAB_0c4d5092;
              }
              iVar2 = 0;
              iStack_4c = 0;
              puVar10 = puVar11;
            }
            else {
              iStack_4c = -4;
LAB_0c4d5092:
              iVar2 = FUN_0c9c1e5c(iStack_4c);
              iStack_3c = param_1[2];
              puVar3 = (undefined4 *)*param_1;
              puVar10 = (undefined4 *)param_1[1];
              iStack_4c = iVar2 + iStack_4c;
            }
            puStack_40 = (undefined4 *)(iVar2 + iVar4);
            puVar13 = (undefined4 *)((int)puStack_40 + iVar1);
            puVar7 = puStack_40;
            puVar5 = puVar12;
            do {
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = *puVar5;
              }
              puVar7 = puVar7 + 1;
              puVar5 = puVar5 + 1;
            } while (puVar7 != puVar13);
            puVar5 = puStack_40;
            puVar7 = puVar11;
            if (puVar3 != puVar11) {
              do {
                puVar8 = puVar7;
                puVar7 = puVar8 + -1;
                puVar5[-1] = *puVar7;
                puVar5 = puVar5 + -1;
              } while (puVar3 != puVar7);
              puStack_40 = (undefined4 *)
                           ((int)puStack_40 + ~((int)puVar11 - (int)puVar8 & 0xfffffffcU ^ 3));
            }
            if (puVar11 != puVar10) {
              iVar6 = (int)puVar10 - (int)puVar11;
              if ((iVar6 - 4U < 0x19) ||
                 (puVar10 = (undefined4 *)(iVar2 + iVar4 + iVar1), puVar10 == puVar11 + 1)) {
                puVar11 = puVar11 + -1;
                puVar10 = puVar13;
                do {
                  puVar11 = puVar11 + 1;
                  puVar7 = puVar10 + 1;
                  *puVar10 = *puVar11;
                  puVar10 = puVar7;
                } while ((undefined4 *)(iVar6 + (int)puVar13) != puVar7);
              }
              else {
                uVar9 = (iVar6 - 4U >> 2) + 1;
                puVar7 = puVar11;
                do {
                  uVar14 = *puVar7;
                  uVar16 = puVar7[1];
                  puVar7 = puVar7 + 2;
                  *puVar10 = uVar14;
                  puVar10[1] = uVar16;
                  puVar10 = puVar10 + 2;
                } while (puVar7 != puVar11 + (uVar9 & 0xfffffffe));
                if ((uVar9 & 1) != 0) {
                  puVar13[uVar9 & 0xfffffffe] = puVar11[uVar9 & 0xfffffffe];
                }
              }
              puVar13 = (undefined4 *)(iVar6 + (int)puVar13);
            }
            *param_1 = (int)puStack_40;
            param_1[1] = (int)puVar13;
            param_1[2] = iStack_4c;
            if (puVar3 != (undefined4 *)0x0) {
              FUN_0c9c1eac(puVar3,iStack_3c - (int)puVar3);
            }
            goto LAB_0c4d5088;
          }
          func_0x0c595c58(puVar11,puStack_34,iVar1);
          param_1[1] = iVar1 + (int)puVar11;
        }
        FUN_0c9c1eac(puVar12,iStack_2c - (int)puVar12);
      }
      else {
        puVar12 = (undefined4 *)param_1[1];
        puVar11 = (undefined4 *)param_1[2];
        if (puVar12 == puVar11) {
          puVar3 = (undefined4 *)*param_1;
          uVar17 = (int)puVar12 - (int)puVar3;
          uVar9 = (int)uVar17 >> 2;
          if (0x3fffffff < uVar9 + 1) {
LAB_0c4d5190:
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar17 < 0x7ffffff9) {
            if (uVar9 * 2 < uVar9 + 1) {
              iVar1 = uVar17 + 4;
              goto LAB_0c4d5168;
            }
            if ((uVar9 & 0x7fffffff) != 0) {
              iVar1 = uVar9 << 3;
              goto LAB_0c4d5168;
            }
            iVar1 = 0;
            iVar4 = 0;
          }
          else {
            iVar1 = -4;
LAB_0c4d5168:
            iVar4 = FUN_0c9c1e5c(iVar1);
            puVar3 = (undefined4 *)*param_1;
            puVar12 = (undefined4 *)param_1[1];
            puVar11 = (undefined4 *)param_1[2];
            iVar1 = iVar1 + iVar4;
          }
          puVar10 = (undefined4 *)(iVar4 + uVar17);
          if (puVar10 != (undefined4 *)0x0) {
            *(int **)(iVar4 + uVar17) = piVar15;
          }
          puVar13 = puVar10 + 1;
          puVar7 = puVar12;
          puVar5 = puVar10;
          if (puVar3 != puVar12) {
            do {
              puVar7 = puVar7 + -1;
              puVar5[-1] = *puVar7;
              puVar5 = puVar5 + -1;
            } while (puVar7 != puVar3);
            puVar10 = (undefined4 *)
                      ((int)puVar10 + ~((int)puVar12 + (-4 - (int)puVar3) & 0xfffffffcU ^ 3));
          }
          *param_1 = (int)puVar10;
          param_1[1] = (int)puVar13;
          param_1[2] = iVar1;
          if (puVar3 != (undefined4 *)0x0) {
            FUN_0c9c1eac(puVar3,(int)puVar11 - (int)puVar3);
          }
        }
        else {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = piVar15;
          }
          param_1[1] = (int)(puVar12 + 1);
        }
      }
LAB_0c4d4f5a:
      puVar11 = puVar18;
    } while (*(undefined4 **)(param_2 + 0x1c) != puVar18);
  }
  return param_1;
}


