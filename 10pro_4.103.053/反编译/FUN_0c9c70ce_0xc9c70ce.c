// FUN_0c9c70ce @ 0xc9c70ce  (thumb)

int FUN_0c9c70ce(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *unaff_r4;
  uint *puVar16;
  int *unaff_r5;
  undefined4 *puVar17;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  
  FUN_0c9c7904(unaff_r7 + 10,unaff_r6 + 0x10,unaff_r7 + 4);
  uVar6 = unaff_r7[10];
  uVar9 = unaff_r7[4];
  if (uVar9 != 0) {
    if ((char)uVar6 == '\0') goto LAB_0c9c6f04;
    unaff_r7[4] = 0;
    uVar3 = FUN_0c9c4dc0();
    uVar9 = unaff_r7[4];
    unaff_r7[5] = uVar3;
    if (uVar9 != 0) goto LAB_0c9c6f04;
  }
  if ((char)uVar6 != '\x02') {
    return 0;
  }
  bVar2 = *(byte *)(*unaff_r5 + 0x18);
  unaff_r7[10] = 0;
  uVar6 = *(byte *)(unaff_r6 + 0x10) & 1;
  if ((*(byte *)(unaff_r6 + 0x10) & 1) == 0) {
    uVar9 = *(uint *)(unaff_r6 + 0x14);
    uVar3 = *(uint *)(unaff_r6 + 0x18);
    unaff_r7[0xb] = *(uint *)(unaff_r6 + 0x10);
    unaff_r7[0xc] = uVar9;
    unaff_r7[0xd] = uVar3;
    unaff_r7[0xe] = uVar6;
    unaff_r7[0xf] = uVar6;
    unaff_r7[0x10] = uVar6;
    unaff_r7[0x16] = 0;
    unaff_r7[0x17] = 0x80000000;
    unaff_r7[0x18] = 0xffff;
    unaff_r7[0x19] = 0xffff;
    unaff_r7[0x12] = 0xffffffff;
    unaff_r7[0x13] = 0xffffffff;
    unaff_r7[0x14] = 0xffffffff;
    unaff_r7[0x15] = 0xffffffff;
    *(short *)(unaff_r7 + 0x1a) = (short)uVar6;
LAB_0c9c6f72:
    iVar8 = unaff_r6 + 0x11;
  }
  else {
    uVar6 = *(uint *)(unaff_r6 + 0x14);
    uVar4 = *(undefined4 *)(unaff_r6 + 0x18);
    if (uVar6 < 0xb) {
      *(char *)(unaff_r7 + 0xb) = (char)(uVar6 << 1);
      uVar9 = (int)unaff_r7 + 0x2d;
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c9c76d8;
      uVar3 = uVar6 + 0x10 & 0xfffffff0;
      uVar9 = FUN_0c9c1e5c(uVar3);
      unaff_r7[0xb] = uVar3 | 1;
      unaff_r7[0xc] = uVar6;
      unaff_r7[0xd] = uVar9;
    }
    func_0x0cbbb490(uVar9,uVar4,uVar6 + 1);
    bVar1 = *(byte *)(unaff_r6 + 0x10);
    unaff_r7[0x12] = 0xffffffff;
    unaff_r7[0x13] = 0xffffffff;
    unaff_r7[0x14] = 0xffffffff;
    unaff_r7[0x15] = 0xffffffff;
    unaff_r7[0x16] = 0;
    unaff_r7[0x17] = 0x80000000;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    unaff_r7[0x10] = 0;
    *(undefined2 *)(unaff_r7 + 0x1a) = 0;
    unaff_r7[0x18] = 0xffff;
    unaff_r7[0x19] = 0xffff;
    if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c9c6f72;
    iVar8 = *(int *)(unaff_r6 + 0x18);
  }
  puVar20 = unaff_r7 + 0xe;
  uVar6 = FUN_0ca3e3b0(iVar8);
  unaff_r7[10] = uVar6;
  if (uVar6 == 0) {
    unaff_r7[3] = 0;
    puVar20 = (uint *)FUN_0ca40254();
    uVar9 = *puVar20;
    uVar6 = FUN_0c9c4d78();
    unaff_r7[4] = uVar9;
    unaff_r7[5] = uVar6;
    if (((bVar2 & 2) != 0) && (uVar9 == 0xd)) {
      unaff_r7[4] = unaff_r7[3];
      uVar6 = FUN_0c9c4dc0();
      unaff_r7[5] = uVar6;
    }
  }
  else {
    FUN_0c9c5620(unaff_r7 + 10,unaff_r7 + 4);
    unaff_r7[3] = unaff_r7[10];
    if (unaff_r7[10] != 0) {
      puVar16 = (uint *)*unaff_r5;
      puVar14 = (undefined4 *)puVar16[1];
      puVar17 = (undefined4 *)puVar16[2];
      uVar3 = (int)puVar17 - (int)puVar14;
      uVar22 = puVar16[4];
      uVar9 = puVar16[5];
      uVar6 = uVar22 + uVar9;
      if (puVar17 == puVar14) {
        if (uVar6 != 0) goto LAB_0c9c702e;
LAB_0c9c70f8:
        puVar7 = (undefined4 *)puVar16[3];
        if (uVar22 < 0x38) {
          if (uVar3 < (int)puVar7 - *puVar16) {
            if (puVar17 == puVar7) {
              uVar4 = FUN_0c9c1e5c(0xfc0);
              puVar14 = (undefined4 *)puVar16[1];
              if (puVar14 == (undefined4 *)*puVar16) {
                puVar17 = (undefined4 *)puVar16[2];
                puVar7 = (undefined4 *)puVar16[3];
                if (puVar17 < puVar7) {
                  iVar8 = ((int)puVar7 - (int)puVar17 >> 2) + 1 >> 1;
                  bVar23 = puVar17 != puVar14;
                  puVar14 = puVar14 + iVar8;
                  if (bVar23) {
                    puVar14 = (undefined4 *)func_0x0cbbb490(puVar14);
                    puVar17 = (undefined4 *)puVar16[2];
                  }
                  puVar16[1] = (uint)puVar14;
                  puVar16[2] = (uint)(puVar17 + iVar8);
                }
                else {
                  uVar6 = ((int)puVar7 - (int)puVar14 >> 2) * 2;
                  if (uVar6 == 0) {
                    uVar9 = 4;
                    uVar6 = 1;
                  }
                  else {
                    if (0x3fffffff < uVar6) goto LAB_0c9c76d8;
                    uVar9 = uVar6 + 3;
                  }
                  uVar3 = FUN_0c9c1e5c(uVar6 * 4);
                  puVar17 = (undefined4 *)puVar16[1];
                  puVar14 = (undefined4 *)((uVar9 & 0xfffffffc) + uVar3);
                  puVar7 = (undefined4 *)((int)puVar14 + (puVar16[2] - (int)puVar17));
                  if (puVar14 != puVar7) {
                    uVar9 = (puVar16[2] - (int)puVar17) - 4;
                    if ((uVar9 < 0x19) || (puVar14 == puVar17 + 1)) {
                      puVar17 = puVar17 + -1;
                      puVar5 = puVar14;
                      do {
                        puVar17 = puVar17 + 1;
                        puVar21 = puVar5 + 1;
                        *puVar5 = *puVar17;
                        puVar5 = puVar21;
                      } while (puVar7 != puVar21);
                    }
                    else {
                      uVar9 = (uVar9 >> 2) + 1;
                      puVar21 = puVar14 + (uVar9 & 0xfffffffe);
                      unaff_r7[2] = (uint)puVar14;
                      puVar5 = puVar17;
                      do {
                        uVar12 = puVar5[1];
                        *puVar14 = *puVar5;
                        puVar14[1] = uVar12;
                        puVar14 = puVar14 + 2;
                        puVar5 = puVar5 + 2;
                      } while (puVar21 != puVar14);
                      puVar14 = (undefined4 *)unaff_r7[2];
                      if ((int)(uVar9 * -0x80000000) < 0) {
                        puVar14[uVar9 & 0xfffffffe] = puVar17[uVar9 & 0xfffffffe];
                      }
                    }
                  }
                  uVar9 = *puVar16;
                  uVar22 = puVar16[3];
                  puVar16[1] = (uint)puVar14;
                  puVar16[2] = (uint)puVar7;
                  *puVar16 = uVar3;
                  puVar16[3] = uVar3 + uVar6 * 4;
                  if (uVar9 != 0) {
                    FUN_0c9c1eac(uVar9,uVar22 - uVar9);
                    puVar14 = (undefined4 *)puVar16[1];
                  }
                }
              }
              puVar14[-1] = uVar4;
              uVar6 = puVar16[1];
              puVar17 = (undefined4 *)puVar16[2];
              puVar16[1] = uVar6 - 4;
              uVar4 = *(undefined4 *)(uVar6 - 4);
              puVar16[1] = uVar6;
              if (puVar17 == (undefined4 *)puVar16[3]) {
                uVar9 = *puVar16;
                if (uVar9 < uVar6) goto LAB_0c9c758e;
                uVar6 = ((int)((int)puVar17 - uVar9) >> 2) << 1;
                if (uVar6 == 0) {
                  uVar6 = 1;
                }
                else if (0x3fffffff < uVar6) goto LAB_0c9c76d8;
                uVar9 = FUN_0c9c1e5c(uVar6 * 4);
                puVar14 = (undefined4 *)puVar16[1];
                puVar5 = (undefined4 *)(uVar9 + (uVar6 & 0xfffffffc));
                puVar17 = (undefined4 *)(((int)puVar16[2] - (int)puVar14) + (int)puVar5);
                bVar23 = puVar5 != puVar17;
                puVar7 = (undefined4 *)puVar16[2];
                if (bVar23) {
                  puVar7 = puVar5;
                }
                uVar6 = uVar6 * 4 + uVar9;
                while (bVar23) {
                  if (puVar7 != (undefined4 *)0x0) {
                    *puVar7 = *puVar14;
                  }
                  puVar7 = puVar7 + 1;
                  bVar23 = puVar7 != puVar17;
                  puVar14 = puVar14 + 1;
                }
LAB_0c9c7360:
                puVar16[1] = (uint)puVar5;
                puVar16[2] = (uint)puVar17;
                uVar3 = *puVar16;
                uVar22 = puVar16[3];
                *puVar16 = uVar9;
                puVar16[3] = uVar6;
                if (uVar3 != 0) {
                  FUN_0c9c1eac(uVar3,uVar22 - uVar3);
                  puVar17 = (undefined4 *)puVar16[2];
                }
              }
LAB_0c9c72bc:
              if (puVar17 == (undefined4 *)0x0) goto LAB_0c9c711a;
            }
            else {
              uVar4 = FUN_0c9c1e5c(0xfc0);
              puVar17 = (undefined4 *)puVar16[2];
              if (puVar17 != (undefined4 *)puVar16[3]) goto LAB_0c9c72bc;
              uVar9 = *puVar16;
              uVar6 = puVar16[1];
              if (uVar6 <= uVar9) {
                iVar8 = (int)((int)puVar17 - uVar9) >> 2;
                uVar6 = iVar8 << 1;
                if (uVar6 == 0) {
                  iVar8 = 4;
                  uVar6 = 0;
                }
                else {
                  if (0x3fffffff < uVar6) goto LAB_0c9c76d8;
                  iVar8 = iVar8 << 3;
                  uVar6 = uVar6 & 0xfffffffc;
                }
                uVar9 = FUN_0c9c1e5c(iVar8);
                puVar14 = (undefined4 *)puVar16[1];
                puVar5 = (undefined4 *)(uVar9 + uVar6);
                puVar17 = (undefined4 *)(((int)puVar16[2] - (int)puVar14) + (int)puVar5);
                bVar23 = puVar5 != puVar17;
                puVar7 = (undefined4 *)puVar16[2];
                if (bVar23) {
                  puVar7 = puVar5;
                }
                uVar6 = iVar8 + uVar9;
                while (bVar23) {
                  if (puVar7 != (undefined4 *)0x0) {
                    *puVar7 = *puVar14;
                  }
                  puVar7 = puVar7 + 1;
                  bVar23 = puVar7 != puVar17;
                  puVar14 = puVar14 + 1;
                }
                goto LAB_0c9c7360;
              }
LAB_0c9c758e:
              iVar8 = ((int)(uVar6 - uVar9) >> 2) + 1 >> 1;
              iVar15 = (int)puVar17 - uVar6;
              uVar3 = uVar6 + iVar8 * -4;
              uVar9 = uVar3;
              if (iVar15 != 0) {
                uVar9 = func_0x0cbbb490(uVar3,uVar6,iVar15);
                uVar3 = puVar16[1] + iVar8 * -4;
              }
              puVar17 = (undefined4 *)(iVar15 + uVar9);
              puVar16[1] = uVar3;
              puVar16[2] = (uint)puVar17;
            }
            *puVar17 = uVar4;
            puVar17 = (undefined4 *)puVar16[2];
            goto LAB_0c9c711a;
          }
          iVar8 = (int)((int)puVar7 - *puVar16) >> 2;
          uVar6 = iVar8 << 1;
          if (uVar6 == 0) {
            iVar8 = 4;
          }
          else {
            if (0x3fffffff < uVar6) goto LAB_0c9c76d8;
            iVar8 = iVar8 << 3;
          }
          unaff_r7[1] = (int)uVar3 >> 2;
          puVar7 = (undefined4 *)FUN_0c9c1e5c(iVar8);
          unaff_r7[2] = (int)puVar7 + iVar8;
          uVar4 = FUN_0c9c1e5c(0xfc0);
          puVar14 = (undefined4 *)((int)puVar7 + uVar3);
          if (puVar14 == (undefined4 *)unaff_r7[2]) {
            if (puVar14 <= puVar7) {
              if (0x3fffffff < (uint)(iVar8 >> 1)) {
LAB_0c9c76d8:
                uVar24 = FUN_0ca47fd4();
                piVar13 = (int *)((ulonglong)uVar24 >> 0x20);
                iVar8 = (int)uVar24;
                if (piVar13 != (int *)0x0) {
                  *piVar13 = 0;
                  iVar15 = FUN_0c9c4dc0();
                  piVar13[1] = iVar15;
                }
                if ((*(char *)(iVar8 + 8) == '\0') ||
                   ((iVar15 = FUN_0c9c6da8(iVar8,piVar13), iVar15 == 0 &&
                    ((piVar13 == (int *)0x0 || (*piVar13 == 0)))))) {
                  *(undefined1 *)(iVar8 + 8) = 1;
                  FUN_0c9c6b5c(iVar8,piVar13);
                }
                return iVar8;
              }
              iVar15 = (iVar8 >> 2) * 8;
              uVar6 = FUN_0c9c1e5c(iVar15);
              puVar14 = (undefined4 *)((iVar8 >> 1 & 0xfffffffcU) + uVar6);
              unaff_r7[1] = uVar6;
              unaff_r7[2] = uVar6 + iVar15;
              FUN_0c9c1eac(puVar7,iVar8);
              puVar7 = (undefined4 *)unaff_r7[1];
              goto LAB_0c9c723c;
            }
            puVar14 = puVar14 + -((int)(unaff_r7[1] + 1) >> 1);
LAB_0c9c7242:
            puVar17 = puVar14 + 1;
            *puVar14 = uVar4;
          }
          else {
LAB_0c9c723c:
            if (puVar14 != (undefined4 *)0x0) goto LAB_0c9c7242;
            puVar17 = (undefined4 *)0x4;
          }
          puVar5 = (undefined4 *)puVar16[2];
          if (puVar5 != (undefined4 *)puVar16[1]) {
            puVar18 = (undefined4 *)unaff_r7[2];
            unaff_r7[1] = (uint)puVar20;
            puVar21 = puVar7;
            do {
              puVar19 = puVar14;
              puVar7 = puVar21;
              if (puVar21 == puVar14) {
                if (puVar17 < puVar18) {
                  iVar8 = ((int)puVar18 - (int)puVar17 >> 2) + 1 >> 1;
                  puVar19 = puVar21 + iVar8;
                  if (puVar17 == puVar21) {
                    puVar17 = puVar17 + iVar8;
                  }
                  else {
                    func_0x0cbbb490(puVar19,puVar21);
                    puVar17 = puVar17 + iVar8;
                  }
                }
                else {
                  iVar8 = (int)puVar18 - (int)puVar21 >> 2;
                  uVar6 = iVar8 * 2;
                  if (uVar6 == 0) {
                    uVar6 = 4;
                    uVar9 = 4;
                    unaff_r7[2] = 4;
                  }
                  else {
                    if (0x3fffffff < uVar6) goto LAB_0c9c76d8;
                    uVar9 = iVar8 << 3;
                    unaff_r7[2] = uVar9;
                    uVar6 = uVar6 + 3 & 0xfffffffc;
                  }
                  puVar7 = (undefined4 *)FUN_0c9c1e5c(uVar9);
                  iVar8 = (int)puVar17 - (int)puVar14;
                  puVar19 = (undefined4 *)(uVar6 + (int)puVar7);
                  puVar17 = (undefined4 *)((int)puVar19 + iVar8);
                  if (puVar19 != puVar17) {
                    uVar6 = iVar8 - 4;
                    if ((uVar6 < 0x19) || (puVar19 == puVar14 + 1)) {
                      puVar14 = puVar14 + -1;
                      puVar11 = puVar19;
                      do {
                        puVar14 = puVar14 + 1;
                        puVar10 = puVar11 + 1;
                        *puVar11 = *puVar14;
                        puVar11 = puVar10;
                      } while (puVar17 != puVar10);
                    }
                    else {
                      uVar6 = (uVar6 >> 2) + 1;
                      *unaff_r7 = (uint)puVar7;
                      puVar7 = puVar14;
                      puVar11 = puVar19;
                      do {
                        uVar4 = puVar7[1];
                        *puVar11 = *puVar7;
                        puVar11[1] = uVar4;
                        puVar11 = puVar11 + 2;
                        puVar7 = puVar7 + 2;
                      } while (puVar11 != puVar19 + (uVar6 & 0xfffffffe));
                      puVar7 = (undefined4 *)*unaff_r7;
                      if ((uVar6 & 1) != 0) {
                        puVar19[uVar6 & 0xfffffffe] = puVar14[uVar6 & 0xfffffffe];
                      }
                    }
                  }
                  if (puVar21 != (undefined4 *)0x0) {
                    *unaff_r7 = (uint)puVar7;
                    FUN_0c9c1eac(puVar21,(int)puVar18 - (int)puVar21);
                    puVar7 = (undefined4 *)*unaff_r7;
                  }
                  puVar18 = (undefined4 *)(unaff_r7[2] + (int)puVar7);
                }
              }
              puVar5 = puVar5 + -1;
              puVar14 = puVar19 + -1;
              *puVar14 = *puVar5;
              puVar21 = puVar7;
            } while ((undefined4 *)puVar16[1] != puVar5);
            puVar20 = (uint *)unaff_r7[1];
            unaff_r7[2] = (uint)puVar18;
          }
          uVar6 = *puVar16;
          uVar3 = unaff_r7[2];
          uVar9 = puVar16[3];
          puVar16[1] = (uint)puVar14;
          puVar16[2] = (uint)puVar17;
          *puVar16 = (uint)puVar7;
          puVar16[3] = uVar3;
          if (uVar6 != 0) {
            FUN_0c9c1eac(uVar6,uVar9 - uVar6);
            puVar14 = (undefined4 *)puVar16[1];
            puVar17 = (undefined4 *)puVar16[2];
          }
        }
        else {
          puVar16[4] = uVar22 - 0x38;
          puVar5 = puVar14 + 1;
          uVar4 = *puVar14;
          puVar16[1] = (uint)puVar5;
          if (puVar17 == puVar7) {
            puVar14 = (undefined4 *)*puVar16;
            if (puVar14 < puVar5) {
              iVar8 = ((int)puVar5 - (int)puVar14 >> 2) + 1 >> 1;
              iVar15 = (int)puVar17 - (int)puVar5;
              puVar14 = puVar5 + -iVar8;
              puVar17 = puVar14;
              if (iVar15 != 0) {
                puVar17 = (undefined4 *)func_0x0cbbb490(puVar14,puVar5,iVar15);
                puVar14 = (undefined4 *)(puVar16[1] + iVar8 * -4);
              }
              puVar17 = (undefined4 *)(iVar15 + (int)puVar17);
              puVar16[1] = (uint)puVar14;
              puVar16[2] = (uint)puVar17;
              goto LAB_0c9c7114;
            }
            iVar8 = (int)puVar17 - (int)puVar14 >> 2;
            uVar6 = iVar8 << 1;
            if (uVar6 == 0) {
              iVar8 = 4;
              uVar6 = 0;
            }
            else {
              if (0x3fffffff < uVar6) goto LAB_0c9c76d8;
              iVar8 = iVar8 << 3;
              uVar6 = uVar6 & 0xfffffffc;
            }
            uVar9 = FUN_0c9c1e5c(iVar8);
            puVar14 = (undefined4 *)puVar16[1];
            puVar5 = (undefined4 *)(uVar9 + uVar6);
            puVar17 = (undefined4 *)(((int)puVar16[2] - (int)puVar14) + (int)puVar5);
            bVar23 = puVar5 != puVar17;
            puVar7 = (undefined4 *)puVar16[2];
            if (bVar23) {
              puVar7 = puVar5;
            }
            while (bVar23) {
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = *puVar14;
              }
              puVar7 = puVar7 + 1;
              bVar23 = puVar7 != puVar17;
              puVar14 = puVar14 + 1;
            }
            puVar16[1] = (uint)puVar5;
            puVar16[2] = (uint)puVar17;
            uVar6 = *puVar16;
            uVar3 = puVar16[3];
            *puVar16 = uVar9;
            puVar16[3] = iVar8 + uVar9;
            if (uVar6 == 0) goto LAB_0c9c7112;
            FUN_0c9c1eac(uVar6,uVar3 - uVar6);
            puVar17 = (undefined4 *)puVar16[2];
            if (puVar17 != (undefined4 *)0x0) goto LAB_0c9c7114;
            puVar17 = (undefined4 *)0x0;
          }
          else {
LAB_0c9c7112:
            if (puVar17 != (undefined4 *)0x0) {
LAB_0c9c7114:
              *puVar17 = uVar4;
              puVar17 = (undefined4 *)puVar16[2];
            }
          }
LAB_0c9c711a:
          puVar17 = puVar17 + 1;
          puVar14 = (undefined4 *)puVar16[1];
          puVar16[2] = (uint)puVar17;
        }
        uVar9 = puVar16[5];
        if (puVar14 == puVar17) goto LAB_0c9c702e;
        uVar6 = puVar16[4] + uVar9;
      }
      else if (((int)uVar3 >> 2) * 0x38 - 1U == uVar6) goto LAB_0c9c70f8;
      iVar8 = uVar6 + ((uVar6 >> 3) / 7) * -0x38;
      iVar15 = puVar14[(uVar6 >> 3) / 7] + iVar8 * 0x48;
      if (iVar15 != 0) {
        *(uint *)(puVar14[(uVar6 >> 3) / 7] + iVar8 * 0x48) = unaff_r7[3];
        uVar6 = unaff_r7[0xc];
        uVar9 = unaff_r7[0xd];
        *(uint *)(iVar15 + 4) = unaff_r7[0xb];
        *(uint *)(iVar15 + 8) = uVar6;
        *(uint *)(iVar15 + 0xc) = uVar9;
        uVar6 = puVar20[1];
        uVar9 = puVar20[2];
        *(uint *)(iVar15 + 0x10) = *puVar20;
        *(uint *)(iVar15 + 0x14) = uVar6;
        *(uint *)(iVar15 + 0x18) = uVar9;
        uVar6 = unaff_r7[0x13];
        uVar9 = unaff_r7[0x14];
        uVar3 = unaff_r7[0x15];
        *(uint *)(iVar15 + 0x20) = unaff_r7[0x12];
        *(uint *)(iVar15 + 0x24) = uVar6;
        *(uint *)(iVar15 + 0x28) = uVar9;
        *(uint *)(iVar15 + 0x2c) = uVar3;
        uVar6 = unaff_r7[0x17];
        uVar9 = unaff_r7[0x18];
        uVar3 = unaff_r7[0x19];
        *(uint *)(iVar15 + 0x30) = unaff_r7[0x16];
        *(uint *)(iVar15 + 0x34) = uVar6;
        *(uint *)(iVar15 + 0x38) = uVar9;
        *(uint *)(iVar15 + 0x3c) = uVar3;
        uVar6 = unaff_r7[0x1b];
        *(uint *)(iVar15 + 0x40) = unaff_r7[0x1a];
        *(uint *)(iVar15 + 0x44) = uVar6;
        puVar16[5] = puVar16[5] + 1;
        return 1;
      }
LAB_0c9c702e:
      uVar6 = unaff_r7[0xb];
      uVar3 = unaff_r7[0xe];
      puVar16[5] = uVar9 + 1;
      FUN_0c9c4dc0();
      iVar8 = FUN_0ca3e3ec(unaff_r7[3]);
      if (iVar8 == -1) {
        FUN_0ca40254();
        FUN_0c9c4d78();
      }
      if ((uVar3 & 1) != 0) {
        FUN_0c9c1eac(unaff_r7[0x10],unaff_r7[0xe] & 0xfffffffe);
      }
      if ((uVar6 & 1) != 0) {
        FUN_0c9c1eac(unaff_r7[0xd],unaff_r7[0xb] & 0xfffffffe);
      }
      return 1;
    }
    if ((int)((uint)(byte)unaff_r7[0xe] << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r7[0x10],unaff_r7[0xe] & 0xfffffffe);
    }
  }
  if ((int)((uint)(byte)unaff_r7[0xb] << 0x1f) < 0) {
    FUN_0c9c1eac(unaff_r7[0xd],unaff_r7[0xb] & 0xfffffffe);
  }
  uVar9 = unaff_r7[4];
  if (uVar9 == 0) {
    return 0;
  }
LAB_0c9c6f04:
  if ((uVar9 == 0xd) && ((int)((uint)*(byte *)(*unaff_r5 + 0x18) << 0x1e) < 0)) {
    if (unaff_r4 != (undefined4 *)0x0) {
      *unaff_r4 = 0;
      uVar4 = FUN_0c9c4dc0();
      unaff_r4[1] = uVar4;
    }
  }
  else {
    uVar6 = *(uint *)(unaff_r6 + 0x14);
    uVar9 = *(uint *)(unaff_r6 + 0x18);
    unaff_r7[10] = *(uint *)(unaff_r6 + 0x10);
    unaff_r7[0xb] = uVar6;
    unaff_r7[0xc] = uVar9;
    *(undefined4 *)(unaff_r6 + 0x10) = 0;
    *(undefined4 *)(unaff_r6 + 0x14) = 0;
    *(undefined4 *)(unaff_r6 + 0x18) = 0;
    piVar13 = (int *)unaff_r5[1];
    *unaff_r5 = 0;
    unaff_r5[1] = 0;
    if ((piVar13 != (int *)0x0) && (iVar8 = piVar13[1], piVar13[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar13 + 8))(piVar13);
      FUN_0c9c1c5c(piVar13);
    }
    if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
      uVar6 = unaff_r7[0xc];
    }
    else {
      uVar6 = (int)unaff_r7 + 0x29;
    }
    FUN_0c9c5010(unaff_r7 + 6,unaff_r7 + 4,0x2ccf51a4,uVar6);
    if ((int)((uint)(byte)unaff_r7[10] << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    }
  }
  return 0;
}


