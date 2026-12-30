// FUN_0c7a5794 @ 0xc7a5794  (thumb)

void FUN_0c7a5794(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  puVar16 = (undefined4 *)(param_1 + 0x20);
  fusion_center_page_control_next(puVar16);
  puVar13 = *(undefined4 **)(param_1 + 0x54);
  puVar15 = *(undefined4 **)(param_1 + 0x58);
  uVar18 = (int)puVar15 - (int)puVar13;
  puVar14 = puVar13;
  if (puVar15 == puVar13) {
    uVar1 = *(uint *)(param_1 + 0x60);
    iVar9 = *(int *)(param_1 + 100);
    if (iVar9 + uVar1 != 0) goto LAB_0c7a5802;
LAB_0c7a5824:
    puVar11 = *(undefined4 **)(param_1 + 0x5c);
    if (uVar1 < 0xaa) {
      uVar1 = (int)puVar11 - *(int *)(param_1 + 0x50);
      if (uVar18 < uVar1) {
        if (puVar15 == puVar11) {
          puVar14 = (undefined4 *)FUN_0c689664(0xff0);
          puVar13 = *(undefined4 **)(param_1 + 0x54);
          if (puVar13 == *(undefined4 **)(param_1 + 0x50)) {
            uVar18 = *(uint *)(param_1 + 0x58);
            uVar1 = *(uint *)(param_1 + 0x5c);
            if (uVar18 < uVar1) {
              iVar9 = ((int)(uVar1 - uVar18) >> 2) + 1 >> 1;
              puVar11 = (undefined4 *)(uVar18 - (int)puVar13);
              puVar13 = puVar13 + iVar9;
              if (puVar11 != (undefined4 *)0x0) {
                puVar13 = (undefined4 *)func_0x0c4c7d80(puVar13);
                uVar18 = *(uint *)(param_1 + 0x58);
              }
              *(undefined4 **)(param_1 + 0x54) = puVar13;
              *(uint *)(param_1 + 0x58) = uVar18 + iVar9 * 4;
            }
            else {
              puVar13 = (undefined4 *)((int)(uVar1 - (int)puVar13) >> 2);
              puVar11 = (undefined4 *)((int)puVar13 * 2);
              if (puVar11 == (undefined4 *)0x0) {
                uVar18 = 4;
                iVar9 = 4;
              }
              else {
                if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c7a5d2a;
                iVar9 = (int)puVar13 << 3;
                uVar18 = (int)puVar11 + 3U & 0xfffffffc;
              }
              iVar2 = FUN_0c689664(iVar9);
              puVar15 = *(undefined4 **)(param_1 + 0x54);
              puVar13 = (undefined4 *)(iVar2 + uVar18);
              iVar4 = *(int *)(param_1 + 0x58) - (int)puVar15;
              puVar11 = (undefined4 *)((int)puVar13 + iVar4);
              if (puVar13 != puVar11) {
                uVar18 = iVar4 - 4;
                if ((uVar18 < 0x19) || (puVar13 == puVar15 + 1)) {
                  puVar15 = puVar15 + -1;
                  puVar3 = puVar13;
                  do {
                    puVar15 = puVar15 + 1;
                    puVar17 = puVar3 + 1;
                    *puVar3 = *puVar15;
                    puVar3 = puVar17;
                  } while (puVar11 != puVar17);
                }
                else {
                  uVar18 = (uVar18 >> 2) + 1;
                  puVar3 = puVar13;
                  puVar17 = puVar15;
                  do {
                    uVar6 = puVar17[1];
                    *puVar3 = *puVar17;
                    puVar3[1] = uVar6;
                    puVar3 = puVar3 + 2;
                    puVar17 = puVar17 + 2;
                  } while (puVar3 != puVar13 + (uVar18 & 0xfffffffe));
                  puStack_30 = puVar15;
                  puStack_2c = puVar16;
                  if ((uVar18 & 1) != 0) {
                    puVar13[uVar18 & 0xfffffffe] = puVar15[uVar18 & 0xfffffffe];
                  }
                }
              }
              *(undefined4 **)(param_1 + 0x54) = puVar13;
              *(undefined4 **)(param_1 + 0x58) = puVar11;
              iVar4 = *(int *)(param_1 + 0x50);
              puVar11 = *(undefined4 **)(param_1 + 0x5c);
              *(int *)(param_1 + 0x50) = iVar2;
              *(int *)(param_1 + 0x5c) = iVar2 + iVar9;
              if (iVar4 != 0) {
                FUN_0c688864(iVar4,(int)puVar11 - iVar4);
                puVar13 = *(undefined4 **)(param_1 + 0x54);
              }
            }
          }
          puVar13[-1] = puVar14;
          uVar18 = *(uint *)(param_1 + 0x54);
          puVar15 = *(undefined4 **)(param_1 + 0x58);
          *(uint *)(param_1 + 0x54) = uVar18 - 4;
          puVar14 = *(undefined4 **)(uVar18 - 4);
          *(uint *)(param_1 + 0x54) = uVar18;
          if (puVar15 == *(undefined4 **)(param_1 + 0x5c)) {
            uVar1 = *(uint *)(param_1 + 0x50);
            if (uVar1 < uVar18) goto LAB_0c7a5baa;
            puVar13 = (undefined4 *)((int)((int)puVar15 - uVar1) >> 2);
            uVar18 = (int)puVar13 << 1;
            if (uVar18 == 0) {
              iVar9 = 4;
              uVar18 = 0;
            }
            else {
              if (0x3fffffff < uVar18) goto LAB_0c7a5d2a;
              iVar9 = (int)puVar13 << 3;
              uVar18 = uVar18 & 0xfffffffc;
            }
            iVar2 = FUN_0c689664(iVar9);
            puVar13 = *(undefined4 **)(param_1 + 0x54);
            puVar3 = (undefined4 *)(iVar2 + uVar18);
            puVar15 = (undefined4 *)
                      (((int)*(undefined4 **)(param_1 + 0x58) - (int)puVar13) + (int)puVar3);
            bVar20 = puVar3 != puVar15;
            puVar11 = *(undefined4 **)(param_1 + 0x58);
            if (bVar20) {
              puVar11 = puVar3;
            }
            iVar9 = iVar9 + iVar2;
            while (bVar20) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar13;
              }
              puVar11 = puVar11 + 1;
              bVar20 = puVar15 != puVar11;
              puVar13 = puVar13 + 1;
            }
LAB_0c7a5a12:
            *(undefined4 **)(param_1 + 0x54) = puVar3;
            *(undefined4 **)(param_1 + 0x58) = puVar15;
            iVar4 = *(int *)(param_1 + 0x50);
            iVar7 = *(int *)(param_1 + 0x5c);
            *(int *)(param_1 + 0x50) = iVar2;
            *(int *)(param_1 + 0x5c) = iVar9;
            if (iVar4 == 0) goto LAB_0c7a584c;
            FUN_0c688864(iVar4,iVar7 - iVar4);
            puVar15 = *(undefined4 **)(param_1 + 0x58);
            if (puVar15 != (undefined4 *)0x0) goto LAB_0c7a584e;
            puVar15 = (undefined4 *)0x0;
          }
          else {
LAB_0c7a584c:
            if (puVar15 != (undefined4 *)0x0) goto LAB_0c7a584e;
          }
        }
        else {
          puVar14 = (undefined4 *)FUN_0c689664(0xff0);
          puVar15 = *(undefined4 **)(param_1 + 0x58);
          if (puVar15 != *(undefined4 **)(param_1 + 0x5c)) goto LAB_0c7a584c;
          uVar1 = *(uint *)(param_1 + 0x50);
          uVar18 = *(uint *)(param_1 + 0x54);
          if (uVar18 <= uVar1) {
            puVar13 = (undefined4 *)((int)((int)puVar15 - uVar1) >> 2);
            uVar18 = (int)puVar13 << 1;
            if (uVar18 == 0) {
              iVar9 = 4;
              uVar18 = 0;
            }
            else {
              if (0x3fffffff < uVar18) goto LAB_0c7a5d2a;
              iVar9 = (int)puVar13 << 3;
              uVar18 = uVar18 & 0xfffffffc;
            }
            iVar2 = FUN_0c689664(iVar9);
            puVar13 = *(undefined4 **)(param_1 + 0x54);
            puVar3 = (undefined4 *)(iVar2 + uVar18);
            puVar15 = (undefined4 *)
                      (((int)*(undefined4 **)(param_1 + 0x58) - (int)puVar13) + (int)puVar3);
            bVar20 = puVar3 != puVar15;
            puVar11 = *(undefined4 **)(param_1 + 0x58);
            if (bVar20) {
              puVar11 = puVar3;
            }
            iVar9 = iVar9 + iVar2;
            while (bVar20) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar13;
              }
              puVar11 = puVar11 + 1;
              bVar20 = puVar11 != puVar15;
              puVar13 = puVar13 + 1;
            }
            goto LAB_0c7a5a12;
          }
LAB_0c7a5baa:
          iVar4 = ((int)(uVar18 - uVar1) >> 2) + 1 >> 1;
          iVar7 = (int)puVar15 - uVar18;
          iVar2 = uVar18 + iVar4 * -4;
          iVar9 = iVar2;
          if (iVar7 != 0) {
            iVar9 = func_0x0c4c7d80(iVar2,uVar18,iVar7);
            iVar2 = *(int *)(param_1 + 0x54) + iVar4 * -4;
          }
          puVar15 = (undefined4 *)(iVar7 + iVar9);
          *(int *)(param_1 + 0x54) = iVar2;
          *(undefined4 **)(param_1 + 0x58) = puVar15;
LAB_0c7a584e:
          *puVar15 = puVar14;
          puVar15 = *(undefined4 **)(param_1 + 0x58);
        }
        goto LAB_0c7a586a;
      }
      puVar13 = (undefined4 *)((int)uVar1 >> 2);
      puVar11 = (undefined4 *)((int)puVar13 << 1);
      if (puVar11 == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)0x4;
      }
      else {
        if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c7a5d2a;
        puVar15 = (undefined4 *)((int)puVar13 << 3);
      }
      puStack_30 = (undefined4 *)FUN_0c689664(puVar15);
      puVar14 = (undefined4 *)((int)puStack_30 + uVar18);
      puStack_2c = (undefined4 *)((int)puStack_30 + (int)puVar15);
      uVar6 = FUN_0c689664(0xff0);
      if (puVar14 == puStack_2c) {
        if (puVar14 <= puStack_30) {
          puVar14 = (undefined4 *)((int)puVar15 >> 1);
          puVar13 = (undefined4 *)((int)puVar15 >> 2);
          if ((undefined4 *)0x3fffffff < puVar14) {
LAB_0c7a5d2a:
            uVar6 = 0xc7a5d2f;
            uVar21 = heapcheck();
            iStack_4c = param_1;
            puStack_48 = puVar14;
            puStack_44 = puVar15;
            puStack_40 = (undefined1 *)&puStack_38;
            uStack_3c = uVar6;
            uStack_68 = FUN_0c7a28d4((int)((ulonglong)uVar21 >> 0x20));
            iStack_5c = (int)puVar13 >> 0x1f;
            uStack_58 = 0;
            puStack_64 = puVar11;
            puStack_60 = puVar13;
            FUN_0c7a5794((int)uVar21,&uStack_68);
            return;
          }
          puStack_2c = (undefined4 *)((int)puVar13 << 3);
          puVar13 = (undefined4 *)FUN_0c689664(puStack_2c);
          puStack_2c = (undefined4 *)((int)puStack_2c + (int)puVar13);
          puVar14 = (undefined4 *)(((uint)puVar14 & 0xfffffffc) + (int)puVar13);
          FUN_0c688864(puStack_30,puVar15);
          puStack_30 = puVar13;
          goto LAB_0c7a591a;
        }
        puVar14 = puVar14 + -(((int)uVar18 >> 2) + 1 >> 1);
LAB_0c7a5920:
        puVar15 = puVar14 + 1;
        *puVar14 = uVar6;
      }
      else {
LAB_0c7a591a:
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c7a5920;
        puVar15 = (undefined4 *)0x4;
      }
      puVar19 = *(undefined4 **)(param_1 + 0x54);
      puVar3 = *(undefined4 **)(param_1 + 0x58);
      puVar17 = puStack_30;
      puVar11 = puStack_2c;
      puVar8 = param_2;
      puVar13 = puStack_30;
      if (puVar3 != puVar19) {
        do {
          puStack_34 = puVar16;
          puStack_38 = puVar8;
          puVar16 = puVar14;
          puVar13 = puVar17;
          if (puVar17 == puVar14) {
            if (puVar15 < puVar11) {
              iVar9 = ((int)puVar11 - (int)puVar15 >> 2) + 1 >> 1;
              puStack_2c = (undefined4 *)(iVar9 * 4);
              puVar16 = puVar17 + iVar9;
              if (puVar15 == puVar17) {
                puVar15 = puVar15 + iVar9;
              }
              else {
                func_0x0c4c7d80(puVar16,puVar17);
                puVar15 = (undefined4 *)((int)puVar15 + (int)puStack_2c);
              }
            }
            else {
              puStack_2c = (undefined4 *)((int)puVar11 - (int)puVar17);
              puVar11 = (undefined4 *)((int)puStack_2c >> 2);
              puVar13 = (undefined4 *)((int)puVar11 * 2);
              if (puVar13 == (undefined4 *)0x0) {
                uVar18 = 4;
                iVar9 = 4;
              }
              else {
                if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c7a5d2a;
                iVar9 = (int)puVar11 << 3;
                uVar18 = (int)puVar13 + 3U & 0xfffffffc;
              }
              puVar13 = (undefined4 *)FUN_0c689664(iVar9);
              iVar2 = (int)puVar15 - (int)puVar14;
              puVar16 = (undefined4 *)(uVar18 + (int)puVar13);
              puVar15 = (undefined4 *)((int)puVar16 + iVar2);
              puVar11 = (undefined4 *)(iVar9 + (int)puVar13);
              if (puVar16 != puVar15) {
                uVar18 = iVar2 - 4;
                if ((uVar18 < 0x19) || (puVar16 == puVar14 + 1)) {
                  puVar14 = puVar14 + -1;
                  puVar8 = puVar16;
                  do {
                    puVar14 = puVar14 + 1;
                    puVar19 = puVar8 + 1;
                    *puVar8 = *puVar14;
                    puVar8 = puVar19;
                  } while (puVar15 != puVar19);
                }
                else {
                  uVar18 = (uVar18 >> 2) + 1;
                  puVar8 = puVar14;
                  puVar19 = puVar16;
                  do {
                    uVar6 = puVar8[1];
                    *puVar19 = *puVar8;
                    puVar19[1] = uVar6;
                    puVar19 = puVar19 + 2;
                    puVar8 = puVar8 + 2;
                  } while (puVar19 != puVar16 + (uVar18 & 0xfffffffe));
                  puStack_30 = puVar13;
                  if ((uVar18 & 1) != 0) {
                    puVar16[uVar18 & 0xfffffffe] = puVar14[uVar18 & 0xfffffffe];
                  }
                }
              }
              if (puVar17 == (undefined4 *)0x0) {
                puVar19 = *(undefined4 **)(param_1 + 0x54);
              }
              else {
                puStack_30 = puVar13;
                FUN_0c688864(puVar17,puStack_2c);
                puVar19 = *(undefined4 **)(param_1 + 0x54);
                puVar13 = puStack_30;
              }
            }
          }
          puVar3 = puVar3 + -1;
          puVar14 = puVar16 + -1;
          *puVar14 = *puVar3;
          puVar16 = puStack_34;
          puVar17 = puVar13;
          param_2 = puStack_38;
          puVar8 = puStack_38;
          puStack_2c = puVar11;
        } while (puVar3 != puVar19);
      }
      puStack_30 = puVar13;
      iVar9 = *(int *)(param_1 + 0x50);
      *(undefined4 **)(param_1 + 0x50) = puStack_30;
      iVar2 = *(int *)(param_1 + 0x5c);
      *(undefined4 **)(param_1 + 0x54) = puVar14;
      *(undefined4 **)(param_1 + 0x58) = puVar15;
      *(undefined4 **)(param_1 + 0x5c) = puStack_2c;
      if (iVar9 != 0) {
        FUN_0c688864(iVar9,iVar2 - iVar9);
        puVar14 = *(undefined4 **)(param_1 + 0x54);
        puVar15 = *(undefined4 **)(param_1 + 0x58);
      }
    }
    else {
      *(uint *)(param_1 + 0x60) = uVar1 - 0xaa;
      puVar14 = puVar13 + 1;
      uVar6 = *puVar13;
      *(undefined4 **)(param_1 + 0x54) = puVar14;
      if (puVar15 == puVar11) {
        puVar13 = *(undefined4 **)(param_1 + 0x50);
        if (puVar14 <= puVar13) {
          puVar13 = (undefined4 *)((int)puVar15 - (int)puVar13 >> 2);
          uVar18 = (int)puVar13 << 1;
          if (uVar18 == 0) {
            iVar9 = 4;
            uVar18 = 0;
          }
          else {
            if (0x3fffffff < uVar18) goto LAB_0c7a5d2a;
            iVar9 = (int)puVar13 << 3;
            uVar18 = uVar18 & 0xfffffffc;
          }
          iVar2 = FUN_0c689664(iVar9);
          puVar14 = *(undefined4 **)(param_1 + 0x54);
          puVar11 = (undefined4 *)(iVar2 + uVar18);
          puVar15 = (undefined4 *)((*(int *)(param_1 + 0x58) - (int)puVar14) + (int)puVar11);
          bVar20 = puVar11 != puVar15;
          if (bVar20) {
            puVar13 = puVar11;
          }
          while (bVar20) {
            if (puVar13 != (undefined4 *)0x0) {
              *puVar13 = *puVar14;
            }
            puVar13 = puVar13 + 1;
            bVar20 = puVar13 != puVar15;
            puVar14 = puVar14 + 1;
          }
          *(undefined4 **)(param_1 + 0x54) = puVar11;
          *(undefined4 **)(param_1 + 0x58) = puVar15;
          iVar4 = *(int *)(param_1 + 0x50);
          iVar7 = *(int *)(param_1 + 0x5c);
          *(int *)(param_1 + 0x50) = iVar2;
          *(int *)(param_1 + 0x5c) = iVar9 + iVar2;
          if (iVar4 != 0) {
            FUN_0c688864(iVar4,iVar7 - iVar4);
            puVar15 = *(undefined4 **)(param_1 + 0x58);
          }
          goto LAB_0c7a5862;
        }
        iVar9 = ((int)puVar14 - (int)puVar13 >> 2) + 1 >> 1;
        iVar2 = (int)puVar15 - (int)puVar14;
        puVar13 = puVar14 + -iVar9;
        puVar15 = puVar13;
        if (iVar2 != 0) {
          puVar15 = (undefined4 *)func_0x0c4c7d80(puVar13,puVar14,iVar2);
          puVar13 = (undefined4 *)(*(int *)(param_1 + 0x54) + iVar9 * -4);
        }
        puVar15 = (undefined4 *)(iVar2 + (int)puVar15);
        *(undefined4 **)(param_1 + 0x54) = puVar13;
        *(undefined4 **)(param_1 + 0x58) = puVar15;
      }
      else {
LAB_0c7a5862:
        if (puVar15 == (undefined4 *)0x0) goto LAB_0c7a586a;
      }
      *puVar15 = uVar6;
      puVar15 = *(undefined4 **)(param_1 + 0x58);
LAB_0c7a586a:
      puVar15 = puVar15 + 1;
      puVar14 = *(undefined4 **)(param_1 + 0x54);
      *(undefined4 **)(param_1 + 0x58) = puVar15;
    }
    iVar9 = *(int *)(param_1 + 100);
    if (puVar14 == puVar15) goto LAB_0c7a5802;
    uVar5 = *(int *)(param_1 + 0x60) + iVar9;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x60);
    iVar9 = *(int *)(param_1 + 100);
    uVar5 = uVar1 + iVar9;
    if (((int)uVar18 >> 2) * 0xaa - 1U == uVar5) goto LAB_0c7a5824;
  }
  puVar14 = (undefined4 *)(puVar14[uVar5 / 0xaa] + (uVar5 % 0xaa) * 0x18);
  if (puVar14 != (undefined4 *)0x0) {
    uVar6 = param_2[1];
    uVar10 = param_2[2];
    uVar12 = param_2[3];
    *puVar14 = *param_2;
    puVar14[1] = uVar6;
    puVar14[2] = uVar10;
    puVar14[3] = uVar12;
    uVar6 = param_2[5];
    puVar14[4] = param_2[4];
    puVar14[5] = uVar6;
    iVar9 = *(int *)(param_1 + 100);
  }
LAB_0c7a5802:
  *(int *)(param_1 + 100) = iVar9 + 1;
  FUN_0c21cdc4(puVar16);
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c2215a4();
  }
  return;
}


