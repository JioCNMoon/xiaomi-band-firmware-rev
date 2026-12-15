// FUN_0c3a2270 @ 0xc3a2270  (thumb)

undefined4 FUN_0c3a2270(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined8 uVar23;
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
  
  puVar18 = (undefined4 *)(param_1 + 0x2c);
  FUN_0c2799f4(puVar18);
  puVar15 = *(undefined4 **)(param_1 + 0x60);
  puVar17 = *(undefined4 **)(param_1 + 100);
  uVar20 = (int)puVar17 - (int)puVar15;
  puVar16 = puVar15;
  if (puVar17 == puVar15) {
    uVar1 = *(uint *)(param_1 + 0x6c);
    iVar9 = *(int *)(param_1 + 0x70);
    if (iVar9 + uVar1 != 0) goto LAB_0c3a22de;
LAB_0c3a2300:
    puVar11 = *(undefined4 **)(param_1 + 0x68);
    if (uVar1 < 0xaa) {
      uVar1 = (int)puVar11 - *(int *)(param_1 + 0x5c);
      if (uVar20 < uVar1) {
        if (puVar17 == puVar11) {
          puVar16 = (undefined4 *)FUN_0c9c1e5c(0xff0);
          puVar15 = *(undefined4 **)(param_1 + 0x60);
          if (puVar15 == *(undefined4 **)(param_1 + 0x5c)) {
            uVar20 = *(uint *)(param_1 + 100);
            uVar1 = *(uint *)(param_1 + 0x68);
            if (uVar20 < uVar1) {
              iVar9 = ((int)(uVar1 - uVar20) >> 2) + 1 >> 1;
              puVar11 = (undefined4 *)(uVar20 - (int)puVar15);
              puVar15 = puVar15 + iVar9;
              if (puVar11 != (undefined4 *)0x0) {
                puVar15 = (undefined4 *)func_0x0c595c58(puVar15);
                uVar20 = *(uint *)(param_1 + 100);
              }
              *(undefined4 **)(param_1 + 0x60) = puVar15;
              *(uint *)(param_1 + 100) = uVar20 + iVar9 * 4;
            }
            else {
              puVar15 = (undefined4 *)((int)(uVar1 - (int)puVar15) >> 2);
              puVar11 = (undefined4 *)((int)puVar15 * 2);
              if (puVar11 == (undefined4 *)0x0) {
                uVar20 = 4;
                iVar9 = 4;
              }
              else {
                if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c3a280e;
                iVar9 = (int)puVar15 << 3;
                uVar20 = (int)puVar11 + 3U & 0xfffffffc;
              }
              iVar8 = FUN_0c9c1e5c(iVar9);
              puVar17 = *(undefined4 **)(param_1 + 0x60);
              puVar15 = (undefined4 *)(iVar8 + uVar20);
              iVar3 = *(int *)(param_1 + 100) - (int)puVar17;
              puVar11 = (undefined4 *)((int)puVar15 + iVar3);
              if (puVar15 != puVar11) {
                uVar20 = iVar3 - 4;
                if ((uVar20 < 0x19) || (puVar15 == puVar17 + 1)) {
                  puVar17 = puVar17 + -1;
                  puVar2 = puVar15;
                  do {
                    puVar17 = puVar17 + 1;
                    puVar19 = puVar2 + 1;
                    *puVar2 = *puVar17;
                    puVar2 = puVar19;
                  } while (puVar11 != puVar19);
                }
                else {
                  uVar20 = (uVar20 >> 2) + 1;
                  puVar2 = puVar15;
                  puVar19 = puVar17;
                  do {
                    uVar5 = puVar19[1];
                    *puVar2 = *puVar19;
                    puVar2[1] = uVar5;
                    puVar2 = puVar2 + 2;
                    puVar19 = puVar19 + 2;
                  } while (puVar2 != puVar15 + (uVar20 & 0xfffffffe));
                  puStack_30 = puVar17;
                  puStack_2c = puVar18;
                  if ((uVar20 & 1) != 0) {
                    puVar15[uVar20 & 0xfffffffe] = puVar17[uVar20 & 0xfffffffe];
                  }
                }
              }
              *(undefined4 **)(param_1 + 0x60) = puVar15;
              *(undefined4 **)(param_1 + 100) = puVar11;
              iVar3 = *(int *)(param_1 + 0x5c);
              puVar11 = *(undefined4 **)(param_1 + 0x68);
              *(int *)(param_1 + 0x5c) = iVar8;
              *(int *)(param_1 + 0x68) = iVar8 + iVar9;
              if (iVar3 != 0) {
                FUN_0c9c1eac(iVar3,(int)puVar11 - iVar3);
                puVar15 = *(undefined4 **)(param_1 + 0x60);
              }
            }
          }
          puVar15[-1] = puVar16;
          uVar20 = *(uint *)(param_1 + 0x60);
          puVar17 = *(undefined4 **)(param_1 + 100);
          *(uint *)(param_1 + 0x60) = uVar20 - 4;
          puVar16 = *(undefined4 **)(uVar20 - 4);
          *(uint *)(param_1 + 0x60) = uVar20;
          if (puVar17 == *(undefined4 **)(param_1 + 0x68)) {
            uVar1 = *(uint *)(param_1 + 0x5c);
            if (uVar1 < uVar20) goto LAB_0c3a268e;
            puVar15 = (undefined4 *)((int)((int)puVar17 - uVar1) >> 2);
            uVar20 = (int)puVar15 << 1;
            if (uVar20 == 0) {
              iVar9 = 4;
              uVar20 = 0;
            }
            else {
              if (0x3fffffff < uVar20) goto LAB_0c3a280e;
              iVar9 = (int)puVar15 << 3;
              uVar20 = uVar20 & 0xfffffffc;
            }
            iVar8 = FUN_0c9c1e5c(iVar9);
            puVar15 = *(undefined4 **)(param_1 + 0x60);
            puVar2 = (undefined4 *)(iVar8 + uVar20);
            puVar17 = (undefined4 *)
                      (((int)*(undefined4 **)(param_1 + 100) - (int)puVar15) + (int)puVar2);
            bVar22 = puVar2 != puVar17;
            puVar11 = *(undefined4 **)(param_1 + 100);
            if (bVar22) {
              puVar11 = puVar2;
            }
            iVar9 = iVar9 + iVar8;
            while (bVar22) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar15;
              }
              puVar11 = puVar11 + 1;
              bVar22 = puVar17 != puVar11;
              puVar15 = puVar15 + 1;
            }
LAB_0c3a24f6:
            *(undefined4 **)(param_1 + 0x60) = puVar2;
            *(undefined4 **)(param_1 + 100) = puVar17;
            iVar3 = *(int *)(param_1 + 0x5c);
            iVar6 = *(int *)(param_1 + 0x68);
            *(int *)(param_1 + 0x5c) = iVar8;
            *(int *)(param_1 + 0x68) = iVar9;
            if (iVar3 == 0) goto LAB_0c3a2328;
            FUN_0c9c1eac(iVar3,iVar6 - iVar3);
            puVar17 = *(undefined4 **)(param_1 + 100);
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c3a232a;
            puVar17 = (undefined4 *)0x0;
          }
          else {
LAB_0c3a2328:
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c3a232a;
          }
        }
        else {
          puVar16 = (undefined4 *)FUN_0c9c1e5c(0xff0);
          puVar17 = *(undefined4 **)(param_1 + 100);
          if (puVar17 != *(undefined4 **)(param_1 + 0x68)) goto LAB_0c3a2328;
          uVar1 = *(uint *)(param_1 + 0x5c);
          uVar20 = *(uint *)(param_1 + 0x60);
          if (uVar20 <= uVar1) {
            puVar15 = (undefined4 *)((int)((int)puVar17 - uVar1) >> 2);
            uVar20 = (int)puVar15 << 1;
            if (uVar20 == 0) {
              iVar9 = 4;
              uVar20 = 0;
            }
            else {
              if (0x3fffffff < uVar20) goto LAB_0c3a280e;
              iVar9 = (int)puVar15 << 3;
              uVar20 = uVar20 & 0xfffffffc;
            }
            iVar8 = FUN_0c9c1e5c(iVar9);
            puVar15 = *(undefined4 **)(param_1 + 0x60);
            puVar2 = (undefined4 *)(iVar8 + uVar20);
            puVar17 = (undefined4 *)
                      (((int)*(undefined4 **)(param_1 + 100) - (int)puVar15) + (int)puVar2);
            bVar22 = puVar2 != puVar17;
            puVar11 = *(undefined4 **)(param_1 + 100);
            if (bVar22) {
              puVar11 = puVar2;
            }
            iVar9 = iVar9 + iVar8;
            while (bVar22) {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = *puVar15;
              }
              puVar11 = puVar11 + 1;
              bVar22 = puVar11 != puVar17;
              puVar15 = puVar15 + 1;
            }
            goto LAB_0c3a24f6;
          }
LAB_0c3a268e:
          iVar3 = ((int)(uVar20 - uVar1) >> 2) + 1 >> 1;
          iVar6 = (int)puVar17 - uVar20;
          iVar8 = uVar20 + iVar3 * -4;
          iVar9 = iVar8;
          if (iVar6 != 0) {
            iVar9 = func_0x0c595c58(iVar8,uVar20,iVar6);
            iVar8 = *(int *)(param_1 + 0x60) + iVar3 * -4;
          }
          puVar17 = (undefined4 *)(iVar6 + iVar9);
          *(int *)(param_1 + 0x60) = iVar8;
          *(undefined4 **)(param_1 + 100) = puVar17;
LAB_0c3a232a:
          *puVar17 = puVar16;
          puVar17 = *(undefined4 **)(param_1 + 100);
        }
        goto LAB_0c3a234e;
      }
      puVar15 = (undefined4 *)((int)uVar1 >> 2);
      puVar11 = (undefined4 *)((int)puVar15 << 1);
      if (puVar11 == (undefined4 *)0x0) {
        puVar17 = (undefined4 *)0x4;
      }
      else {
        if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c3a280e;
        puVar17 = (undefined4 *)((int)puVar15 << 3);
      }
      puStack_30 = (undefined4 *)FUN_0c9c1e5c(puVar17);
      puVar16 = (undefined4 *)((int)puStack_30 + uVar20);
      puStack_2c = (undefined4 *)((int)puStack_30 + (int)puVar17);
      uVar5 = FUN_0c9c1e5c(0xff0);
      if (puVar16 == puStack_2c) {
        if (puVar16 <= puStack_30) {
          puVar16 = (undefined4 *)((int)puVar17 >> 1);
          puVar15 = (undefined4 *)((int)puVar17 >> 2);
          if ((undefined4 *)0x3fffffff < puVar16) {
LAB_0c3a280e:
            uVar5 = 0xc3a2813;
            uVar23 = FUN_0ca47fd4();
            iStack_4c = param_1;
            puStack_48 = puVar16;
            puStack_44 = puVar17;
            puStack_40 = (undefined1 *)&puStack_38;
            uStack_3c = uVar5;
            uStack_68 = FUN_0c3a1168((int)((ulonglong)uVar23 >> 0x20));
            iStack_5c = (int)puVar15 >> 0x1f;
            uStack_58 = 0;
            puStack_64 = puVar11;
            puStack_60 = puVar15;
            uVar5 = FUN_0c3a2270((int)uVar23,&uStack_68);
            return uVar5;
          }
          puStack_2c = (undefined4 *)((int)puVar15 << 3);
          puVar15 = (undefined4 *)FUN_0c9c1e5c(puStack_2c);
          puStack_2c = (undefined4 *)((int)puStack_2c + (int)puVar15);
          puVar16 = (undefined4 *)(((uint)puVar16 & 0xfffffffc) + (int)puVar15);
          FUN_0c9c1eac(puStack_30,puVar17);
          puStack_30 = puVar15;
          goto LAB_0c3a23fe;
        }
        puVar16 = puVar16 + -(((int)uVar20 >> 2) + 1 >> 1);
LAB_0c3a2404:
        puVar17 = puVar16 + 1;
        *puVar16 = uVar5;
      }
      else {
LAB_0c3a23fe:
        if (puVar16 != (undefined4 *)0x0) goto LAB_0c3a2404;
        puVar17 = (undefined4 *)0x4;
      }
      puVar21 = *(undefined4 **)(param_1 + 0x60);
      puVar2 = *(undefined4 **)(param_1 + 100);
      puVar19 = puStack_30;
      puVar11 = puStack_2c;
      puVar7 = param_2;
      puVar15 = puStack_30;
      if (puVar2 != puVar21) {
        do {
          puStack_34 = puVar18;
          puStack_38 = puVar7;
          puVar18 = puVar16;
          puVar15 = puVar19;
          if (puVar19 == puVar16) {
            if (puVar17 < puVar11) {
              iVar9 = ((int)puVar11 - (int)puVar17 >> 2) + 1 >> 1;
              puStack_2c = (undefined4 *)(iVar9 * 4);
              puVar18 = puVar19 + iVar9;
              if (puVar17 == puVar19) {
                puVar17 = puVar17 + iVar9;
              }
              else {
                func_0x0c595c58(puVar18,puVar19);
                puVar17 = (undefined4 *)((int)puVar17 + (int)puStack_2c);
              }
            }
            else {
              puStack_2c = (undefined4 *)((int)puVar11 - (int)puVar19);
              puVar11 = (undefined4 *)((int)puStack_2c >> 2);
              puVar15 = (undefined4 *)((int)puVar11 * 2);
              if (puVar15 == (undefined4 *)0x0) {
                uVar20 = 4;
                iVar9 = 4;
              }
              else {
                if ((undefined4 *)0x3fffffff < puVar15) goto LAB_0c3a280e;
                iVar9 = (int)puVar11 << 3;
                uVar20 = (int)puVar15 + 3U & 0xfffffffc;
              }
              puVar15 = (undefined4 *)FUN_0c9c1e5c(iVar9);
              iVar8 = (int)puVar17 - (int)puVar16;
              puVar18 = (undefined4 *)(uVar20 + (int)puVar15);
              puVar17 = (undefined4 *)((int)puVar18 + iVar8);
              puVar11 = (undefined4 *)(iVar9 + (int)puVar15);
              if (puVar18 != puVar17) {
                uVar20 = iVar8 - 4;
                if ((uVar20 < 0x19) || (puVar18 == puVar16 + 1)) {
                  puVar16 = puVar16 + -1;
                  puVar7 = puVar18;
                  do {
                    puVar16 = puVar16 + 1;
                    puVar21 = puVar7 + 1;
                    *puVar7 = *puVar16;
                    puVar7 = puVar21;
                  } while (puVar17 != puVar21);
                }
                else {
                  uVar20 = (uVar20 >> 2) + 1;
                  puVar7 = puVar16;
                  puVar21 = puVar18;
                  do {
                    uVar5 = puVar7[1];
                    *puVar21 = *puVar7;
                    puVar21[1] = uVar5;
                    puVar21 = puVar21 + 2;
                    puVar7 = puVar7 + 2;
                  } while (puVar21 != puVar18 + (uVar20 & 0xfffffffe));
                  puStack_30 = puVar15;
                  if ((uVar20 & 1) != 0) {
                    puVar18[uVar20 & 0xfffffffe] = puVar16[uVar20 & 0xfffffffe];
                  }
                }
              }
              if (puVar19 == (undefined4 *)0x0) {
                puVar21 = *(undefined4 **)(param_1 + 0x60);
              }
              else {
                puStack_30 = puVar15;
                FUN_0c9c1eac(puVar19,puStack_2c);
                puVar21 = *(undefined4 **)(param_1 + 0x60);
                puVar15 = puStack_30;
              }
            }
          }
          puVar2 = puVar2 + -1;
          puVar16 = puVar18 + -1;
          *puVar16 = *puVar2;
          puVar18 = puStack_34;
          puVar19 = puVar15;
          param_2 = puStack_38;
          puVar7 = puStack_38;
          puStack_2c = puVar11;
        } while (puVar2 != puVar21);
      }
      puStack_30 = puVar15;
      iVar9 = *(int *)(param_1 + 0x5c);
      *(undefined4 **)(param_1 + 0x5c) = puStack_30;
      iVar8 = *(int *)(param_1 + 0x68);
      *(undefined4 **)(param_1 + 0x60) = puVar16;
      *(undefined4 **)(param_1 + 100) = puVar17;
      *(undefined4 **)(param_1 + 0x68) = puStack_2c;
      if (iVar9 != 0) {
        FUN_0c9c1eac(iVar9,iVar8 - iVar9);
        puVar16 = *(undefined4 **)(param_1 + 0x60);
        puVar17 = *(undefined4 **)(param_1 + 100);
      }
    }
    else {
      *(uint *)(param_1 + 0x6c) = uVar1 - 0xaa;
      puVar16 = puVar15 + 1;
      uVar5 = *puVar15;
      *(undefined4 **)(param_1 + 0x60) = puVar16;
      if (puVar17 == puVar11) {
        puVar15 = *(undefined4 **)(param_1 + 0x5c);
        if (puVar16 <= puVar15) {
          puVar15 = (undefined4 *)((int)puVar17 - (int)puVar15 >> 2);
          uVar20 = (int)puVar15 << 1;
          if (uVar20 == 0) {
            iVar9 = 4;
            uVar20 = 0;
          }
          else {
            if (0x3fffffff < uVar20) goto LAB_0c3a280e;
            iVar9 = (int)puVar15 << 3;
            uVar20 = uVar20 & 0xfffffffc;
          }
          iVar8 = FUN_0c9c1e5c(iVar9);
          puVar16 = *(undefined4 **)(param_1 + 0x60);
          puVar11 = (undefined4 *)(iVar8 + uVar20);
          puVar17 = (undefined4 *)((*(int *)(param_1 + 100) - (int)puVar16) + (int)puVar11);
          bVar22 = puVar11 != puVar17;
          if (bVar22) {
            puVar15 = puVar11;
          }
          while (bVar22) {
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = *puVar16;
            }
            puVar15 = puVar15 + 1;
            bVar22 = puVar15 != puVar17;
            puVar16 = puVar16 + 1;
          }
          *(undefined4 **)(param_1 + 0x60) = puVar11;
          *(undefined4 **)(param_1 + 100) = puVar17;
          iVar3 = *(int *)(param_1 + 0x5c);
          iVar6 = *(int *)(param_1 + 0x68);
          *(int *)(param_1 + 0x5c) = iVar8;
          *(int *)(param_1 + 0x68) = iVar9 + iVar8;
          if (iVar3 != 0) {
            FUN_0c9c1eac(iVar3,iVar6 - iVar3);
            puVar17 = *(undefined4 **)(param_1 + 100);
          }
          goto LAB_0c3a2346;
        }
        iVar9 = ((int)puVar16 - (int)puVar15 >> 2) + 1 >> 1;
        iVar8 = (int)puVar17 - (int)puVar16;
        puVar15 = puVar16 + -iVar9;
        puVar17 = puVar15;
        if (iVar8 != 0) {
          puVar17 = (undefined4 *)func_0x0c595c58(puVar15,puVar16,iVar8);
          puVar15 = (undefined4 *)(*(int *)(param_1 + 0x60) + iVar9 * -4);
        }
        puVar17 = (undefined4 *)(iVar8 + (int)puVar17);
        *(undefined4 **)(param_1 + 0x60) = puVar15;
        *(undefined4 **)(param_1 + 100) = puVar17;
      }
      else {
LAB_0c3a2346:
        if (puVar17 == (undefined4 *)0x0) goto LAB_0c3a234e;
      }
      *puVar17 = uVar5;
      puVar17 = *(undefined4 **)(param_1 + 100);
LAB_0c3a234e:
      puVar17 = puVar17 + 1;
      puVar16 = *(undefined4 **)(param_1 + 0x60);
      *(undefined4 **)(param_1 + 100) = puVar17;
    }
    iVar9 = *(int *)(param_1 + 0x70);
    if (puVar16 == puVar17) goto LAB_0c3a22de;
    uVar4 = *(int *)(param_1 + 0x6c) + iVar9;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6c);
    iVar9 = *(int *)(param_1 + 0x70);
    uVar4 = uVar1 + iVar9;
    if (((int)uVar20 >> 2) * 0xaa - 1U == uVar4) goto LAB_0c3a2300;
  }
  puVar16 = (undefined4 *)(puVar16[uVar4 / 0xaa] + (uVar4 % 0xaa) * 0x18);
  if (puVar16 != (undefined4 *)0x0) {
    uVar5 = param_2[1];
    uVar10 = param_2[2];
    uVar13 = param_2[3];
    *puVar16 = *param_2;
    puVar16[1] = uVar5;
    puVar16[2] = uVar10;
    puVar16[3] = uVar13;
    uVar5 = param_2[5];
    puVar16[4] = param_2[4];
    puVar16[5] = uVar5;
    iVar9 = *(int *)(param_1 + 0x70);
  }
LAB_0c3a22de:
  *(int *)(param_1 + 0x70) = iVar9 + 1;
  FUN_0c279a10(puVar18);
  iVar9 = *(int *)(param_1 + 0x48);
  if (iVar9 == 0) {
    return 0;
  }
  piVar12 = (int *)(iVar9 + 0x40);
  if (*piVar12 != 0) {
    return 0;
  }
  piVar14 = (int *)(iVar9 + 0x18);
  *piVar14 = *piVar14 + 1;
  iVar8 = *piVar12;
  *piVar12 = 1;
  if (iVar8 == 0) {
    uVar5 = *(undefined4 *)(*(int *)(iVar9 + 4) + 0x144);
    do {
      iVar9 = FUN_0ca2a76c(uVar5,0x2ccef414,1);
      if (iVar9 != -1) {
        if (iVar9 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar12 = (int *)FUN_0ca40254();
    } while (*piVar12 == 4);
    while ((piVar12 = (int *)FUN_0ca40254(), *piVar12 != 0xb &&
           (piVar12 = (int *)FUN_0ca40254(), *piVar12 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar14 = *piVar14 + -1;
  return 0;
}


