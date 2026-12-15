// FUN_0c500008 @ 0xc500008  (thumb)

int * FUN_0c500008(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 *puStack_30;
  
  *param_1 = 0x2cdb9a58;
  param_1[1] = 0;
  param_1[2] = param_3;
  iVar1 = FUN_0c4c476c(param_2);
  param_1[1] = iVar1;
  FUN_0c4da590();
  iVar14 = param_1[2];
  puVar13 = *(undefined4 **)(iVar14 + 0x178);
  puVar17 = *(undefined4 **)(iVar14 + 0x17c);
  uVar18 = (int)puVar17 - (int)puVar13;
  uVar8 = *(uint *)(iVar14 + 0x184);
  iVar1 = *(int *)(iVar14 + 0x188);
  if (puVar17 == puVar13) {
    if (iVar1 + uVar8 != 0) goto LAB_0c500064;
LAB_0c500078:
    puVar11 = *(undefined4 **)(iVar14 + 0x180);
    if (uVar8 < 0x1000) {
      uVar8 = (int)puVar11 - *(int *)(iVar14 + 0x174);
      if (uVar18 < uVar8) {
        if (puVar17 == puVar11) {
          uVar2 = FUN_0c9c1e5c(0x1000);
          puVar13 = *(undefined4 **)(iVar14 + 0x178);
          puVar17 = puVar13;
          if (puVar13 == *(undefined4 **)(iVar14 + 0x174)) {
            puVar11 = *(undefined4 **)(iVar14 + 0x17c);
            puVar17 = *(undefined4 **)(iVar14 + 0x180);
            if (puVar11 < puVar17) {
              iVar1 = ((int)puVar17 - (int)puVar11 >> 2) + 1 >> 1;
              puVar17 = puVar13 + iVar1;
              if (puVar11 != puVar13) {
                func_0x0c595c58(puVar17,puVar13);
                puVar11 = *(undefined4 **)(iVar14 + 0x17c);
              }
              *(undefined4 **)(iVar14 + 0x178) = puVar17;
              *(undefined4 **)(iVar14 + 0x17c) = puVar11 + iVar1;
            }
            else {
              iVar1 = (int)puVar17 - (int)puVar13 >> 2;
              puVar11 = (undefined4 *)(iVar1 * 2);
              if (puVar11 == (undefined4 *)0x0) {
                uVar8 = 4;
                iVar1 = 4;
              }
              else {
                if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c5005d8;
                iVar1 = iVar1 << 3;
                uVar8 = (int)puVar11 + 3U & 0xfffffffc;
              }
              iVar4 = FUN_0c9c1e5c(iVar1);
              puVar13 = *(undefined4 **)(iVar14 + 0x178);
              puVar17 = (undefined4 *)(iVar4 + uVar8);
              iVar6 = *(int *)(iVar14 + 0x17c) - (int)puVar13;
              puVar11 = (undefined4 *)((int)puVar17 + iVar6);
              if (puVar17 != puVar11) {
                uVar8 = iVar6 - 4;
                if ((uVar8 < 0x19) || (puVar17 == puVar13 + 1)) {
                  puVar13 = puVar13 + -1;
                  puVar5 = puVar17;
                  do {
                    puVar13 = puVar13 + 1;
                    puVar3 = puVar5 + 1;
                    *puVar5 = *puVar13;
                    puVar5 = puVar3;
                  } while (puVar11 != puVar3);
                }
                else {
                  uVar8 = (uVar8 >> 2) + 1;
                  puVar5 = puVar17;
                  puVar3 = puVar13;
                  do {
                    uVar16 = puVar3[1];
                    *puVar5 = *puVar3;
                    puVar5[1] = uVar16;
                    puVar5 = puVar5 + 2;
                    puVar3 = puVar3 + 2;
                  } while (puVar5 != puVar17 + (uVar8 & 0xfffffffe));
                  if ((uVar8 & 1) != 0) {
                    puVar17[uVar8 & 0xfffffffe] = puVar13[uVar8 & 0xfffffffe];
                  }
                }
              }
              *(undefined4 **)(iVar14 + 0x178) = puVar17;
              *(undefined4 **)(iVar14 + 0x17c) = puVar11;
              iVar6 = *(int *)(iVar14 + 0x174);
              iVar9 = *(int *)(iVar14 + 0x180);
              *(int *)(iVar14 + 0x174) = iVar4;
              *(int *)(iVar14 + 0x180) = iVar4 + iVar1;
              if (iVar6 != 0) {
                FUN_0c9c1eac(iVar6,iVar9 - iVar6);
                puVar17 = *(undefined4 **)(iVar14 + 0x178);
              }
            }
          }
          puVar17[-1] = uVar2;
          puVar13 = *(undefined4 **)(iVar14 + 0x178);
          puVar17 = *(undefined4 **)(iVar14 + 0x17c);
          *(undefined4 **)(iVar14 + 0x178) = puVar13 + -1;
          uVar2 = puVar13[-1];
          *(undefined4 **)(iVar14 + 0x178) = puVar13;
          if (puVar17 == *(undefined4 **)(iVar14 + 0x180)) {
            puVar11 = *(undefined4 **)(iVar14 + 0x174);
            if (puVar11 < puVar13) goto LAB_0c500440;
            iVar1 = (int)puVar17 - (int)puVar11 >> 2;
            uVar8 = iVar1 << 1;
            if (uVar8 == 0) {
              iVar1 = 4;
              uVar8 = 0;
            }
            else {
              if (0x3fffffff < uVar8) goto LAB_0c5005d8;
              iVar1 = iVar1 << 3;
              uVar8 = uVar8 & 0xfffffffc;
            }
            iVar4 = FUN_0c9c1e5c(iVar1);
            puVar13 = *(undefined4 **)(iVar14 + 0x178);
            puVar5 = (undefined4 *)(iVar4 + uVar8);
            puVar17 = (undefined4 *)((*(int *)(iVar14 + 0x17c) - (int)puVar13) + (int)puVar5);
            bVar20 = puVar5 != puVar17;
            if (bVar20) {
              puVar11 = puVar5;
            }
            iVar1 = iVar1 + iVar4;
            while (bVar20) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar13;
              }
              puVar11 = puVar11 + 1;
              bVar20 = puVar17 != puVar11;
              puVar13 = puVar13 + 1;
            }
LAB_0c500296:
            *(undefined4 **)(iVar14 + 0x178) = puVar5;
            *(undefined4 **)(iVar14 + 0x17c) = puVar17;
            iVar6 = *(int *)(iVar14 + 0x174);
            iVar9 = *(int *)(iVar14 + 0x180);
            *(int *)(iVar14 + 0x174) = iVar4;
            *(int *)(iVar14 + 0x180) = iVar1;
            if (iVar6 == 0) goto LAB_0c5000a6;
            FUN_0c9c1eac(iVar6,iVar9 - iVar6);
            puVar17 = *(undefined4 **)(iVar14 + 0x17c);
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c5000a8;
            puVar17 = (undefined4 *)0x0;
          }
          else {
LAB_0c5000a6:
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c5000a8;
          }
        }
        else {
          uVar2 = FUN_0c9c1e5c(0x1000);
          puVar17 = *(undefined4 **)(iVar14 + 0x17c);
          if (puVar17 != *(undefined4 **)(iVar14 + 0x180)) goto LAB_0c5000a6;
          puVar11 = *(undefined4 **)(iVar14 + 0x174);
          puVar13 = *(undefined4 **)(iVar14 + 0x178);
          if (puVar13 <= puVar11) {
            iVar1 = (int)puVar17 - (int)puVar11 >> 2;
            uVar8 = iVar1 << 1;
            if (uVar8 == 0) {
              iVar1 = 4;
              uVar8 = 0;
            }
            else {
              if (0x3fffffff < uVar8) goto LAB_0c5005d8;
              iVar1 = iVar1 << 3;
              uVar8 = uVar8 & 0xfffffffc;
            }
            iVar4 = FUN_0c9c1e5c(iVar1);
            puVar13 = *(undefined4 **)(iVar14 + 0x178);
            puVar5 = (undefined4 *)(iVar4 + uVar8);
            puVar17 = (undefined4 *)((*(int *)(iVar14 + 0x17c) - (int)puVar13) + (int)puVar5);
            bVar20 = puVar5 != puVar17;
            if (bVar20) {
              puVar11 = puVar5;
            }
            iVar1 = iVar1 + iVar4;
            while (bVar20) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar13;
              }
              puVar11 = puVar11 + 1;
              bVar20 = puVar11 != puVar17;
              puVar13 = puVar13 + 1;
            }
            goto LAB_0c500296;
          }
LAB_0c500440:
          iVar1 = ((int)puVar13 - (int)puVar11 >> 2) + 1 >> 1;
          iVar4 = (int)puVar17 - (int)puVar13;
          puVar17 = puVar13 + -iVar1;
          puVar11 = puVar17;
          if (iVar4 != 0) {
            func_0x0c595c58(puVar17,puVar13,iVar4);
            puVar11 = (undefined4 *)(*(int *)(iVar14 + 0x178) + iVar1 * -4);
          }
          puVar17 = (undefined4 *)((int)puVar17 + iVar4);
          *(undefined4 **)(iVar14 + 0x178) = puVar11;
          *(undefined4 **)(iVar14 + 0x17c) = puVar17;
LAB_0c5000a8:
          *puVar17 = uVar2;
          puVar17 = *(undefined4 **)(iVar14 + 0x17c);
        }
        puVar17 = puVar17 + 1;
        puVar13 = *(undefined4 **)(iVar14 + 0x178);
        *(undefined4 **)(iVar14 + 0x17c) = puVar17;
      }
      else {
        iVar1 = (int)uVar8 >> 2;
        puVar11 = (undefined4 *)(iVar1 << 1);
        if (puVar11 == (undefined4 *)0x0) {
          iVar1 = 4;
        }
        else {
          if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c5005d8;
          iVar1 = iVar1 << 3;
        }
        puVar3 = (undefined4 *)FUN_0c9c1e5c(iVar1);
        puStack_30 = (undefined4 *)((int)puVar3 + iVar1);
        uVar2 = FUN_0c9c1e5c(0x1000);
        puVar13 = (undefined4 *)((int)puVar3 + uVar18);
        puVar5 = puVar3;
        if (puVar13 == puStack_30) {
          if (puVar13 <= puVar3) {
            if (0x3fffffff < (uint)(iVar1 >> 1)) {
LAB_0c5005d8:
              uVar21 = FUN_0ca47fd4();
              piVar7 = (int *)uVar21;
              iVar1 = FUN_0c4c476c((int)((ulonglong)uVar21 >> 0x20));
              *piVar7 = iVar1;
              FUN_0c4dad28();
              piVar7[2] = (int)puVar11;
              piVar7[1] = *piVar7 + 0x28;
              return piVar7;
            }
            puVar5 = (undefined4 *)FUN_0c9c1e5c((iVar1 >> 2) * 8);
            puStack_30 = puVar5 + (iVar1 >> 2) * 2;
            FUN_0c9c1eac(puVar3,iVar1);
            puVar13 = (undefined4 *)((iVar1 >> 1 & 0xfffffffcU) + (int)puVar5);
            goto LAB_0c5001a6;
          }
          puVar13 = puVar13 + -(((int)uVar18 >> 2) + 1 >> 1);
LAB_0c5001ac:
          puVar17 = puVar13 + 1;
          *puVar13 = uVar2;
          puVar5 = puVar3;
        }
        else {
LAB_0c5001a6:
          puVar3 = puVar5;
          if (puVar13 != (undefined4 *)0x0) goto LAB_0c5001ac;
          puVar17 = (undefined4 *)0x4;
        }
        puVar19 = *(undefined4 **)(iVar14 + 0x178);
        puVar3 = *(undefined4 **)(iVar14 + 0x17c);
        if (puVar3 != puVar19) {
          do {
            puVar15 = puVar13;
            if (puVar5 == puVar13) {
              if (puVar17 < puStack_30) {
                iVar1 = ((int)puStack_30 - (int)puVar17 >> 2) + 1 >> 1;
                puVar11 = (undefined4 *)((int)puVar17 - (int)puVar5);
                puVar15 = puVar5 + iVar1;
                if (puVar11 == (undefined4 *)0x0) {
                  puVar17 = puVar17 + iVar1;
                }
                else {
                  func_0x0c595c58(puVar15,puVar5);
                  puVar17 = puVar17 + iVar1;
                }
              }
              else {
                iVar4 = (int)puStack_30 - (int)puVar5;
                iVar1 = iVar4 >> 2;
                uVar8 = iVar1 * 2;
                if (uVar8 == 0) {
                  uVar18 = 4;
                  uVar8 = uVar18;
                }
                else {
                  if (0x3fffffff < uVar8) goto LAB_0c5005d8;
                  uVar18 = uVar8 + 3 & 0xfffffffc;
                  uVar8 = iVar1 << 3;
                }
                puVar11 = (undefined4 *)FUN_0c9c1e5c(uVar8);
                iVar1 = (int)puVar17 - (int)puVar13;
                puVar15 = (undefined4 *)(uVar18 + (int)puVar11);
                puVar17 = (undefined4 *)((int)puVar15 + iVar1);
                puStack_30 = (undefined4 *)(uVar8 + (int)puVar11);
                if (puVar15 != puVar17) {
                  uVar8 = iVar1 - 4;
                  if ((uVar8 < 0x19) || (puVar15 == puVar13 + 1)) {
                    puVar13 = puVar13 + -1;
                    puVar19 = puVar15;
                    do {
                      puVar13 = puVar13 + 1;
                      puVar12 = puVar19 + 1;
                      *puVar19 = *puVar13;
                      puVar19 = puVar12;
                    } while (puVar17 != puVar12);
                  }
                  else {
                    uVar8 = (uVar8 >> 2) + 1;
                    puVar19 = puVar13;
                    puVar12 = puVar15;
                    do {
                      uVar2 = puVar19[1];
                      *puVar12 = *puVar19;
                      puVar12[1] = uVar2;
                      puVar12 = puVar12 + 2;
                      puVar19 = puVar19 + 2;
                    } while (puVar12 != puVar15 + (uVar8 & 0xfffffffe));
                    if ((uVar8 & 1) != 0) {
                      puVar15[uVar8 & 0xfffffffe] = puVar13[uVar8 & 0xfffffffe];
                    }
                  }
                }
                if (puVar5 == (undefined4 *)0x0) {
                  puVar19 = *(undefined4 **)(iVar14 + 0x178);
                  puVar5 = puVar11;
                }
                else {
                  FUN_0c9c1eac(puVar5,iVar4);
                  puVar19 = *(undefined4 **)(iVar14 + 0x178);
                  puVar5 = puVar11;
                }
              }
            }
            puVar3 = puVar3 + -1;
            puVar13 = puVar15 + -1;
            *puVar13 = *puVar3;
          } while (puVar3 != puVar19);
        }
        iVar1 = *(int *)(iVar14 + 0x174);
        iVar4 = *(int *)(iVar14 + 0x180);
        *(undefined4 **)(iVar14 + 0x178) = puVar13;
        *(undefined4 **)(iVar14 + 0x17c) = puVar17;
        *(undefined4 **)(iVar14 + 0x174) = puVar5;
        *(undefined4 **)(iVar14 + 0x180) = puStack_30;
        if (iVar1 != 0) {
          FUN_0c9c1eac(iVar1,iVar4 - iVar1);
          puVar13 = *(undefined4 **)(iVar14 + 0x178);
          puVar17 = *(undefined4 **)(iVar14 + 0x17c);
        }
      }
    }
    else {
      *(uint *)(iVar14 + 0x184) = uVar8 - 0x1000;
      puVar5 = puVar13 + 1;
      uVar2 = *puVar13;
      *(undefined4 **)(iVar14 + 0x178) = puVar5;
      if (puVar17 == puVar11) {
        puVar13 = *(undefined4 **)(iVar14 + 0x174);
        if (puVar5 <= puVar13) {
          iVar1 = (int)puVar17 - (int)puVar13 >> 2;
          uVar8 = iVar1 << 1;
          if (uVar8 == 0) {
            iVar1 = 4;
            uVar8 = 0;
          }
          else {
            if (0x3fffffff < uVar8) goto LAB_0c5005d8;
            iVar1 = iVar1 << 3;
            uVar8 = uVar8 & 0xfffffffc;
          }
          iVar4 = FUN_0c9c1e5c(iVar1);
          puVar13 = *(undefined4 **)(iVar14 + 0x178);
          puVar5 = (undefined4 *)(iVar4 + uVar8);
          puVar17 = (undefined4 *)
                    (((int)*(undefined4 **)(iVar14 + 0x17c) - (int)puVar13) + (int)puVar5);
          bVar20 = puVar5 != puVar17;
          puVar11 = *(undefined4 **)(iVar14 + 0x17c);
          if (bVar20) {
            puVar11 = puVar5;
          }
          while (bVar20) {
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = *puVar13;
            }
            puVar11 = puVar11 + 1;
            bVar20 = puVar11 != puVar17;
            puVar13 = puVar13 + 1;
          }
          *(undefined4 **)(iVar14 + 0x178) = puVar5;
          *(undefined4 **)(iVar14 + 0x17c) = puVar17;
          iVar6 = *(int *)(iVar14 + 0x174);
          iVar9 = *(int *)(iVar14 + 0x180);
          *(int *)(iVar14 + 0x174) = iVar4;
          *(int *)(iVar14 + 0x180) = iVar1 + iVar4;
          if (iVar6 != 0) {
            FUN_0c9c1eac(iVar6,iVar9 - iVar6);
            puVar17 = *(undefined4 **)(iVar14 + 0x17c);
          }
          goto LAB_0c5000d0;
        }
        iVar1 = ((int)puVar5 - (int)puVar13 >> 2) + 1 >> 1;
        iVar4 = (int)puVar17 - (int)puVar5;
        puVar13 = puVar5 + -iVar1;
        puVar17 = puVar13;
        if (iVar4 != 0) {
          puVar17 = (undefined4 *)func_0x0c595c58(puVar13,puVar5,iVar4);
          puVar13 = (undefined4 *)(*(int *)(iVar14 + 0x178) + iVar1 * -4);
        }
        puVar17 = (undefined4 *)(iVar4 + (int)puVar17);
        *(undefined4 **)(iVar14 + 0x178) = puVar13;
        *(undefined4 **)(iVar14 + 0x17c) = puVar17;
LAB_0c5000d6:
        *puVar17 = uVar2;
        puVar17 = *(undefined4 **)(iVar14 + 0x17c);
      }
      else {
LAB_0c5000d0:
        if (puVar17 != (undefined4 *)0x0) goto LAB_0c5000d6;
      }
      puVar17 = puVar17 + 1;
      puVar13 = *(undefined4 **)(iVar14 + 0x178);
      *(undefined4 **)(iVar14 + 0x17c) = puVar17;
    }
    iVar1 = *(int *)(iVar14 + 0x188);
    if (puVar13 == puVar17) goto LAB_0c500064;
    uVar10 = *(int *)(iVar14 + 0x184) + iVar1;
  }
  else {
    uVar10 = uVar8 + iVar1;
    if (((int)uVar18 >> 2) * 0x1000 - 1U == uVar10) goto LAB_0c500078;
  }
  if (puVar13[uVar10 >> 0xc] + (uVar10 & 0xfff) != 0) {
    *(undefined1 *)(puVar13[uVar10 >> 0xc] + (uVar10 & 0xfff)) = 1;
    iVar1 = *(int *)(iVar14 + 0x188);
  }
LAB_0c500064:
  *(int *)(iVar14 + 0x188) = iVar1 + 1;
  return param_1;
}


