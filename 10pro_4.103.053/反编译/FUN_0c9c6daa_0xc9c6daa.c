// FUN_0c9c6daa @ 0xc9c6daa  (thumb)

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0xffffffa0 */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffa0 : 0x0c9c7000 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c9c6daa(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  undefined4 *puVar17;
  char cVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 *puStack_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uStack_80 = 0x2ccf5178;
  puStack_7c = param_2;
  uStack_78 = param_4;
  uStack_74 = param_4;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_4;
    uVar2 = FUN_0c9c4dc0();
    param_2[1] = uVar2;
  }
  iVar7 = *param_1;
  uVar9 = (*(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x14)) - 1;
  bVar1 = *(byte *)(iVar7 + 0x18);
  iVar7 = *(int *)(*(int *)(iVar7 + 4) + (uVar9 / 0x38) * 4) + (uVar9 % 0x38) * 0x48;
  iStack_88 = 0;
  uStack_84 = FUN_0c9c4dc0();
  if ((bVar1 & 1) == 0) {
    switch(*(undefined1 *)(iVar7 + 0x41)) {
    case 0:
      FUN_0c9c77f0(&uStack_70,iVar7 + 0x10,&iStack_88);
      cVar18 = (char)uStack_70;
      goto LAB_0c9c6eee;
    case 1:
    case 3:
    case 4:
      iStack_88 = 0;
      uStack_84 = FUN_0c9c4dc0();
      if (iStack_88 == 0) {
        return 0;
      }
      iStack_88 = 0;
      uStack_84 = FUN_0c9c4dc0();
      break;
    default:
FUN_0c9c6e22:
      if (1 < (byte)(*(char *)(iVar7 + 0x40) + 1U)) {
        iStack_88 = 0;
        uStack_84 = FUN_0c9c4dc0();
        cVar18 = *(char *)(iVar7 + 0x40);
        goto LAB_0c9c6eee;
      }
      uStack_84 = FUN_0c9c4d78();
      cVar18 = *(char *)(iVar7 + 0x40);
      iStack_88 = 2;
      if (cVar18 == '\0') goto LAB_0c9c6e44;
LAB_0c9c6ef6:
      iStack_88 = 0;
      uStack_84 = FUN_0c9c4dc0();
      if (iStack_88 == 0) goto LAB_0c9c6f20;
      goto LAB_0c9c6f04;
    }
joined_r0x0c9c70c8:
    if (iStack_88 == 0) {
      return 0;
    }
  }
  else {
    switch(*(undefined1 *)(iVar7 + 0x41)) {
    case 0:
    case 1:
    case 4:
      FUN_0c9c7904(&uStack_70,iVar7 + 0x10,&iStack_88);
      cVar18 = (char)uStack_70;
      break;
    case 2:
    case 3:
    case 5:
      goto FUN_0c9c6e22;
    default:
      goto LAB_0c9c76d8;
    }
LAB_0c9c6eee:
    if (iStack_88 == 0) {
LAB_0c9c6f20:
      if (cVar18 != '\x02') {
        return 0;
      }
      bVar1 = *(byte *)(*param_1 + 0x18);
      uStack_70 = 0;
      uVar9 = *(byte *)(iVar7 + 0x10) & 1;
      if ((*(byte *)(iVar7 + 0x10) & 1) == 0) {
        uStack_6c = *(uint *)(iVar7 + 0x10);
        uStack_68 = *(uint *)(iVar7 + 0x14);
        iStack_64 = *(int *)(iVar7 + 0x18);
        uStack_30 = CONCAT22(uStack_30._2_2_,(short)uVar9);
        uStack_58 = uVar9;
LAB_0c9c6f72:
        iVar3 = iVar7 + 0x11;
      }
      else {
        uVar9 = *(uint *)(iVar7 + 0x14);
        uVar2 = *(undefined4 *)(iVar7 + 0x18);
        if (uVar9 < 0xb) {
          uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uVar9 << 1));
          iVar3 = (int)&uStack_6c + 1;
        }
        else {
          if (0xffffffef < uVar9) goto LAB_0c9c76d8;
          uVar10 = uVar9 + 0x10 & 0xfffffff0;
          iVar3 = FUN_0c9c1e5c(uVar10);
          uStack_6c = uVar10 | 1;
          uStack_68 = uVar9;
          iStack_64 = iVar3;
        }
        func_0x0cbbb490(iVar3,uVar2,uVar9 + 1);
        uStack_58 = 0;
        uStack_30 = uStack_30 & 0xffff0000;
        if (-1 < (int)((uint)*(byte *)(iVar7 + 0x10) << 0x1f)) goto LAB_0c9c6f72;
        iVar3 = *(int *)(iVar7 + 0x18);
      }
      uStack_40 = 0x8000000000000000;
      uStack_38 = 0xffff0000ffff;
      uStack_48 = 0xffffffffffffffff;
      uStack_50 = 0xffffffffffffffff;
      uStack_60 = uStack_58;
      uStack_5c = uStack_58;
      iVar3 = FUN_0ca3e3b0(iVar3);
      uStack_70 = iVar3;
      if (iVar3 == 0) {
        piVar13 = (int *)FUN_0ca40254();
        iVar15 = *piVar13;
        uStack_84 = FUN_0c9c4d78();
        iStack_88 = iVar15;
        if (((bVar1 & 2) != 0) && (iVar15 == 0xd)) {
          iStack_88 = iVar3;
          uStack_84 = FUN_0c9c4dc0();
        }
      }
      else {
        FUN_0c9c5620(&uStack_70,&iStack_88);
        iVar3 = uStack_70;
        if (uStack_70 != 0) {
          puVar16 = (uint *)*param_1;
          puVar14 = (undefined4 *)puVar16[1];
          puVar17 = (undefined4 *)puVar16[2];
          uVar20 = (int)puVar17 - (int)puVar14;
          uVar21 = puVar16[4];
          uVar10 = puVar16[5];
          uVar9 = uVar21 + uVar10;
          if (puVar17 == puVar14) {
            if (uVar9 != 0) goto LAB_0c9c702e;
LAB_0c9c70f8:
            puVar8 = (undefined4 *)puVar16[3];
            if (uVar21 < 0x38) {
              if (uVar20 < (int)puVar8 - *puVar16) {
                if (puVar17 == puVar8) {
                  uVar2 = FUN_0c9c1e5c(0xfc0);
                  puVar14 = (undefined4 *)puVar16[1];
                  if (puVar14 == (undefined4 *)*puVar16) {
                    puVar17 = (undefined4 *)puVar16[2];
                    puVar8 = (undefined4 *)puVar16[3];
                    if (puVar17 < puVar8) {
                      iVar7 = ((int)puVar8 - (int)puVar17 >> 2) + 1 >> 1;
                      bVar22 = puVar17 != puVar14;
                      puVar14 = puVar14 + iVar7;
                      if (bVar22) {
                        puVar14 = (undefined4 *)func_0x0cbbb490(puVar14);
                        puVar17 = (undefined4 *)puVar16[2];
                      }
                      puVar16[1] = (uint)puVar14;
                      puVar16[2] = (uint)(puVar17 + iVar7);
                    }
                    else {
                      uVar9 = ((int)puVar8 - (int)puVar14 >> 2) * 2;
                      if (uVar9 == 0) {
                        uVar10 = 4;
                        uVar9 = 1;
                      }
                      else {
                        if (0x3fffffff < uVar9) goto LAB_0c9c76d8;
                        uVar10 = uVar9 + 3;
                      }
                      uVar20 = FUN_0c9c1e5c(uVar9 * 4);
                      puVar17 = (undefined4 *)puVar16[1];
                      puVar14 = (undefined4 *)((uVar10 & 0xfffffffc) + uVar20);
                      puVar8 = (undefined4 *)((int)puVar14 + (puVar16[2] - (int)puVar17));
                      if (puVar14 != puVar8) {
                        uVar10 = (puVar16[2] - (int)puVar17) - 4;
                        if ((uVar10 < 0x19) || (puVar14 == puVar17 + 1)) {
                          puVar17 = puVar17 + -1;
                          puVar6 = puVar14;
                          do {
                            puVar17 = puVar17 + 1;
                            puVar4 = puVar6 + 1;
                            *puVar6 = *puVar17;
                            puVar6 = puVar4;
                          } while (puVar8 != puVar4);
                        }
                        else {
                          uVar10 = (uVar10 >> 2) + 1;
                          puVar6 = puVar14;
                          puVar4 = puVar17;
                          do {
                            uVar12 = puVar4[1];
                            *puVar6 = *puVar4;
                            puVar6[1] = uVar12;
                            puVar6 = puVar6 + 2;
                            puVar4 = puVar4 + 2;
                          } while (puVar14 + (uVar10 & 0xfffffffe) != puVar6);
                          if ((int)(uVar10 * -0x80000000) < 0) {
                            puVar14[uVar10 & 0xfffffffe] = puVar17[uVar10 & 0xfffffffe];
                          }
                        }
                      }
                      uVar10 = *puVar16;
                      uVar21 = puVar16[3];
                      puVar16[1] = (uint)puVar14;
                      puVar16[2] = (uint)puVar8;
                      *puVar16 = uVar20;
                      puVar16[3] = uVar20 + uVar9 * 4;
                      if (uVar10 != 0) {
                        FUN_0c9c1eac(uVar10,uVar21 - uVar10);
                        puVar14 = (undefined4 *)puVar16[1];
                      }
                    }
                  }
                  puVar14[-1] = uVar2;
                  uVar9 = puVar16[1];
                  puVar17 = (undefined4 *)puVar16[2];
                  puVar16[1] = uVar9 - 4;
                  uVar2 = *(undefined4 *)(uVar9 - 4);
                  puVar16[1] = uVar9;
                  if (puVar17 == (undefined4 *)puVar16[3]) {
                    uVar10 = *puVar16;
                    if (uVar10 < uVar9) goto LAB_0c9c758e;
                    uVar9 = ((int)((int)puVar17 - uVar10) >> 2) << 1;
                    if (uVar9 == 0) {
                      uVar9 = 1;
                    }
                    else if (0x3fffffff < uVar9) goto LAB_0c9c76d8;
                    uVar10 = FUN_0c9c1e5c(uVar9 * 4);
                    puVar14 = (undefined4 *)puVar16[1];
                    puVar6 = (undefined4 *)(uVar10 + (uVar9 & 0xfffffffc));
                    puVar17 = (undefined4 *)(((int)puVar16[2] - (int)puVar14) + (int)puVar6);
                    bVar22 = puVar6 != puVar17;
                    puVar8 = (undefined4 *)puVar16[2];
                    if (bVar22) {
                      puVar8 = puVar6;
                    }
                    uVar9 = uVar9 * 4 + uVar10;
                    while (bVar22) {
                      if (puVar8 != (undefined4 *)0x0) {
                        *puVar8 = *puVar14;
                      }
                      puVar8 = puVar8 + 1;
                      bVar22 = puVar8 != puVar17;
                      puVar14 = puVar14 + 1;
                    }
LAB_0c9c7360:
                    puVar16[1] = (uint)puVar6;
                    puVar16[2] = (uint)puVar17;
                    uVar20 = *puVar16;
                    uVar21 = puVar16[3];
                    *puVar16 = uVar10;
                    puVar16[3] = uVar9;
                    if (uVar20 != 0) {
                      FUN_0c9c1eac(uVar20,uVar21 - uVar20);
                      puVar17 = (undefined4 *)puVar16[2];
                    }
                  }
LAB_0c9c72bc:
                  if (puVar17 == (undefined4 *)0x0) goto LAB_0c9c711a;
                }
                else {
                  uVar2 = FUN_0c9c1e5c(0xfc0);
                  puVar17 = (undefined4 *)puVar16[2];
                  if (puVar17 != (undefined4 *)puVar16[3]) goto LAB_0c9c72bc;
                  uVar10 = *puVar16;
                  uVar9 = puVar16[1];
                  if (uVar9 <= uVar10) {
                    iVar7 = (int)((int)puVar17 - uVar10) >> 2;
                    uVar9 = iVar7 << 1;
                    if (uVar9 == 0) {
                      iVar7 = 4;
                      uVar9 = 0;
                    }
                    else {
                      if (0x3fffffff < uVar9) goto LAB_0c9c76d8;
                      iVar7 = iVar7 << 3;
                      uVar9 = uVar9 & 0xfffffffc;
                    }
                    uVar10 = FUN_0c9c1e5c(iVar7);
                    puVar14 = (undefined4 *)puVar16[1];
                    puVar6 = (undefined4 *)(uVar10 + uVar9);
                    puVar17 = (undefined4 *)(((int)puVar16[2] - (int)puVar14) + (int)puVar6);
                    bVar22 = puVar6 != puVar17;
                    puVar8 = (undefined4 *)puVar16[2];
                    if (bVar22) {
                      puVar8 = puVar6;
                    }
                    uVar9 = iVar7 + uVar10;
                    while (bVar22) {
                      if (puVar8 != (undefined4 *)0x0) {
                        *puVar8 = *puVar14;
                      }
                      puVar8 = puVar8 + 1;
                      bVar22 = puVar8 != puVar17;
                      puVar14 = puVar14 + 1;
                    }
                    goto LAB_0c9c7360;
                  }
LAB_0c9c758e:
                  iVar7 = ((int)(uVar9 - uVar10) >> 2) + 1 >> 1;
                  iVar15 = (int)puVar17 - uVar9;
                  uVar20 = uVar9 + iVar7 * -4;
                  uVar10 = uVar20;
                  if (iVar15 != 0) {
                    uVar10 = func_0x0cbbb490(uVar20,uVar9,iVar15);
                    uVar20 = puVar16[1] + iVar7 * -4;
                  }
                  puVar17 = (undefined4 *)(iVar15 + uVar10);
                  puVar16[1] = uVar20;
                  puVar16[2] = (uint)puVar17;
                }
                *puVar17 = uVar2;
                puVar17 = (undefined4 *)puVar16[2];
                goto LAB_0c9c711a;
              }
              iVar7 = (int)((int)puVar8 - *puVar16) >> 2;
              uVar9 = iVar7 << 1;
              if (uVar9 == 0) {
                iVar7 = 4;
              }
              else {
                if (0x3fffffff < uVar9) goto LAB_0c9c76d8;
                iVar7 = iVar7 << 3;
              }
              puVar6 = (undefined4 *)FUN_0c9c1e5c(iVar7);
              puStack_90 = (undefined4 *)((int)puVar6 + iVar7);
              uVar2 = FUN_0c9c1e5c(0xfc0);
              puVar14 = (undefined4 *)((int)puVar6 + uVar20);
              puVar8 = puVar6;
              if (puVar14 == puStack_90) {
                if (puVar14 <= puVar6) {
                  if (0x3fffffff < (uint)(iVar7 >> 1)) {
LAB_0c9c76d8:
                    uVar23 = FUN_0ca47fd4();
                    piVar13 = (int *)((ulonglong)uVar23 >> 0x20);
                    iVar7 = (int)uVar23;
                    if (piVar13 != (int *)0x0) {
                      *piVar13 = 0;
                      iVar3 = FUN_0c9c4dc0();
                      piVar13[1] = iVar3;
                    }
                    if ((*(char *)(iVar7 + 8) == '\0') ||
                       ((iVar3 = FUN_0c9c6da8(iVar7,piVar13), iVar3 == 0 &&
                        ((piVar13 == (int *)0x0 || (*piVar13 == 0)))))) {
                      *(undefined1 *)(iVar7 + 8) = 1;
                      FUN_0c9c6b5c(iVar7,piVar13);
                    }
                    return iVar7;
                  }
                  puVar8 = (undefined4 *)FUN_0c9c1e5c((iVar7 >> 2) * 8);
                  puStack_90 = puVar8 + (iVar7 >> 2) * 2;
                  puVar14 = (undefined4 *)((iVar7 >> 1 & 0xfffffffcU) + (int)puVar8);
                  FUN_0c9c1eac(puVar6,iVar7);
                  goto LAB_0c9c723c;
                }
                puVar14 = puVar14 + -(((int)uVar20 >> 2) + 1 >> 1);
LAB_0c9c7242:
                puVar17 = puVar14 + 1;
                *puVar14 = uVar2;
                puVar8 = puVar6;
              }
              else {
LAB_0c9c723c:
                puVar6 = puVar8;
                if (puVar14 != (undefined4 *)0x0) goto LAB_0c9c7242;
                puVar17 = (undefined4 *)0x4;
              }
              puVar6 = (undefined4 *)puVar16[2];
              puVar4 = puVar8;
              if (puVar6 != (undefined4 *)puVar16[1]) {
                do {
                  puVar19 = puVar14;
                  puVar4 = puVar8;
                  if (puVar8 == puVar14) {
                    if (puVar17 < puStack_90) {
                      iVar7 = ((int)puStack_90 - (int)puVar17 >> 2) + 1 >> 1;
                      puVar19 = puVar8 + iVar7;
                      if (puVar17 == puVar8) {
                        puVar17 = puVar17 + iVar7;
                      }
                      else {
                        func_0x0cbbb490(puVar19,puVar8);
                        puVar17 = puVar17 + iVar7;
                      }
                    }
                    else {
                      iVar15 = (int)puStack_90 - (int)puVar8;
                      iVar7 = iVar15 >> 2;
                      uVar9 = iVar7 * 2;
                      if (uVar9 == 0) {
                        uVar9 = 4;
                        puStack_90 = (undefined4 *)0x4;
                      }
                      else {
                        if (0x3fffffff < uVar9) goto LAB_0c9c76d8;
                        puStack_90 = (undefined4 *)(iVar7 << 3);
                        uVar9 = uVar9 + 3 & 0xfffffffc;
                      }
                      puVar4 = (undefined4 *)FUN_0c9c1e5c(puStack_90);
                      iVar7 = (int)puVar17 - (int)puVar14;
                      puVar19 = (undefined4 *)(uVar9 + (int)puVar4);
                      puVar17 = (undefined4 *)((int)puVar19 + iVar7);
                      if (puVar19 != puVar17) {
                        uVar9 = iVar7 - 4;
                        if ((uVar9 < 0x19) || (puVar19 == puVar14 + 1)) {
                          puVar14 = puVar14 + -1;
                          puVar5 = puVar19;
                          do {
                            puVar14 = puVar14 + 1;
                            puVar11 = puVar5 + 1;
                            *puVar5 = *puVar14;
                            puVar5 = puVar11;
                          } while (puVar17 != puVar11);
                        }
                        else {
                          uVar9 = (uVar9 >> 2) + 1;
                          puVar5 = puVar14;
                          puVar11 = puVar19;
                          do {
                            uVar2 = puVar5[1];
                            *puVar11 = *puVar5;
                            puVar11[1] = uVar2;
                            puVar11 = puVar11 + 2;
                            puVar5 = puVar5 + 2;
                          } while (puVar11 != puVar19 + (uVar9 & 0xfffffffe));
                          if ((uVar9 & 1) != 0) {
                            puVar19[uVar9 & 0xfffffffe] = puVar14[uVar9 & 0xfffffffe];
                          }
                        }
                      }
                      if (puVar8 != (undefined4 *)0x0) {
                        FUN_0c9c1eac(puVar8,iVar15);
                      }
                      puStack_90 = (undefined4 *)((int)puStack_90 + (int)puVar4);
                    }
                  }
                  puVar6 = puVar6 + -1;
                  puVar14 = puVar19 + -1;
                  *puVar14 = *puVar6;
                  puVar8 = puVar4;
                } while ((undefined4 *)puVar16[1] != puVar6);
              }
              uVar9 = *puVar16;
              uVar10 = puVar16[3];
              puVar16[1] = (uint)puVar14;
              puVar16[2] = (uint)puVar17;
              *puVar16 = (uint)puVar4;
              puVar16[3] = (uint)puStack_90;
              if (uVar9 != 0) {
                FUN_0c9c1eac(uVar9,uVar10 - uVar9);
                puVar14 = (undefined4 *)puVar16[1];
                puVar17 = (undefined4 *)puVar16[2];
              }
            }
            else {
              puVar16[4] = uVar21 - 0x38;
              puVar6 = puVar14 + 1;
              uVar2 = *puVar14;
              puVar16[1] = (uint)puVar6;
              if (puVar17 == puVar8) {
                puVar14 = (undefined4 *)*puVar16;
                if (puVar14 < puVar6) {
                  iVar7 = ((int)puVar6 - (int)puVar14 >> 2) + 1 >> 1;
                  iVar15 = (int)puVar17 - (int)puVar6;
                  puVar14 = puVar6 + -iVar7;
                  puVar17 = puVar14;
                  if (iVar15 != 0) {
                    puVar17 = (undefined4 *)func_0x0cbbb490(puVar14,puVar6,iVar15);
                    puVar14 = (undefined4 *)(puVar16[1] + iVar7 * -4);
                  }
                  puVar17 = (undefined4 *)(iVar15 + (int)puVar17);
                  puVar16[1] = (uint)puVar14;
                  puVar16[2] = (uint)puVar17;
                  goto LAB_0c9c7114;
                }
                iVar7 = (int)puVar17 - (int)puVar14 >> 2;
                uVar9 = iVar7 << 1;
                if (uVar9 == 0) {
                  iVar7 = 4;
                  uVar9 = 0;
                }
                else {
                  if (0x3fffffff < uVar9) goto LAB_0c9c76d8;
                  iVar7 = iVar7 << 3;
                  uVar9 = uVar9 & 0xfffffffc;
                }
                uVar10 = FUN_0c9c1e5c(iVar7);
                puVar14 = (undefined4 *)puVar16[1];
                puVar6 = (undefined4 *)(uVar10 + uVar9);
                puVar17 = (undefined4 *)(((int)puVar16[2] - (int)puVar14) + (int)puVar6);
                bVar22 = puVar6 != puVar17;
                puVar8 = (undefined4 *)puVar16[2];
                if (bVar22) {
                  puVar8 = puVar6;
                }
                while (bVar22) {
                  if (puVar8 != (undefined4 *)0x0) {
                    *puVar8 = *puVar14;
                  }
                  puVar8 = puVar8 + 1;
                  bVar22 = puVar8 != puVar17;
                  puVar14 = puVar14 + 1;
                }
                puVar16[1] = (uint)puVar6;
                puVar16[2] = (uint)puVar17;
                uVar9 = *puVar16;
                uVar20 = puVar16[3];
                *puVar16 = uVar10;
                puVar16[3] = iVar7 + uVar10;
                if (uVar9 == 0) goto LAB_0c9c7112;
                FUN_0c9c1eac(uVar9,uVar20 - uVar9);
                puVar17 = (undefined4 *)puVar16[2];
                if (puVar17 != (undefined4 *)0x0) goto LAB_0c9c7114;
                puVar17 = (undefined4 *)0x0;
              }
              else {
LAB_0c9c7112:
                if (puVar17 != (undefined4 *)0x0) {
LAB_0c9c7114:
                  *puVar17 = uVar2;
                  puVar17 = (undefined4 *)puVar16[2];
                }
              }
LAB_0c9c711a:
              puVar17 = puVar17 + 1;
              puVar14 = (undefined4 *)puVar16[1];
              puVar16[2] = (uint)puVar17;
            }
            uVar10 = puVar16[5];
            if (puVar14 == puVar17) goto LAB_0c9c702e;
            uVar9 = puVar16[4] + uVar10;
          }
          else if (((int)uVar20 >> 2) * 0x38 - 1U == uVar9) goto LAB_0c9c70f8;
          iVar7 = uVar9 + ((uVar9 >> 3) / 7) * -0x38;
          iVar15 = puVar14[(uVar9 >> 3) / 7] + iVar7 * 0x48;
          if (iVar15 != 0) {
            *(int *)(puVar14[(uVar9 >> 3) / 7] + iVar7 * 0x48) = iVar3;
            *(uint *)(iVar15 + 4) = uStack_6c;
            *(uint *)(iVar15 + 8) = uStack_68;
            *(int *)(iVar15 + 0xc) = iStack_64;
            *(uint *)(iVar15 + 0x10) = uStack_60;
            *(uint *)(iVar15 + 0x14) = uStack_5c;
            *(uint *)(iVar15 + 0x18) = uStack_58;
            *(undefined4 *)(iVar15 + 0x20) = (undefined4)uStack_50;
            *(undefined4 *)(iVar15 + 0x24) = uStack_50._4_4_;
            *(undefined4 *)(iVar15 + 0x28) = (undefined4)uStack_48;
            *(undefined4 *)(iVar15 + 0x2c) = uStack_48._4_4_;
            *(undefined4 *)(iVar15 + 0x30) = (undefined4)uStack_40;
            *(undefined4 *)(iVar15 + 0x34) = uStack_40._4_4_;
            *(undefined4 *)(iVar15 + 0x38) = (undefined4)uStack_38;
            *(undefined4 *)(iVar15 + 0x3c) = uStack_38._4_4_;
            *(uint *)(iVar15 + 0x40) = uStack_30;
            *(undefined4 *)(iVar15 + 0x44) = uStack_2c;
            puVar16[5] = puVar16[5] + 1;
            return 1;
          }
LAB_0c9c702e:
          uVar20 = uStack_60;
          uVar9 = uStack_6c;
          puVar16[5] = uVar10 + 1;
          FUN_0c9c4dc0();
          iVar7 = FUN_0ca3e3ec(iVar3);
          if (iVar7 == -1) {
            FUN_0ca40254();
            FUN_0c9c4d78();
          }
          if ((uVar20 & 1) != 0) {
            FUN_0c9c1eac(uStack_58,uStack_60 & 0xfffffffe);
          }
          if ((uVar9 & 1) != 0) {
            FUN_0c9c1eac(iStack_64,uStack_6c & 0xfffffffe);
          }
          return 1;
        }
        if ((int)(uStack_60 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_58,uStack_60 & 0xfffffffe);
        }
      }
      if ((int)(uStack_6c << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_64,uStack_6c & 0xfffffffe);
      }
      goto joined_r0x0c9c70c8;
    }
    if (cVar18 != '\0') goto LAB_0c9c6ef6;
  }
LAB_0c9c6f04:
  if ((iStack_88 == 0xd) && ((int)((uint)*(byte *)(*param_1 + 0x18) << 0x1e) < 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    *param_2 = 0;
    uVar2 = FUN_0c9c4dc0();
    param_2[1] = uVar2;
    return 0;
  }
LAB_0c9c6e44:
  uStack_70 = *(uint *)(iVar7 + 0x10);
  uStack_6c = *(undefined4 *)(iVar7 + 0x14);
  uStack_68 = *(int *)(iVar7 + 0x18);
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(undefined4 *)(iVar7 + 0x14) = 0;
  *(undefined4 *)(iVar7 + 0x18) = 0;
  piVar13 = (int *)param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((piVar13 != (int *)0x0) && (iVar7 = piVar13[1], piVar13[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)(*piVar13 + 8))(piVar13);
    FUN_0c9c1c5c(piVar13);
  }
  uVar9 = uStack_68;
  if (-1 < (int)(uStack_70 << 0x1f)) {
    uVar9 = (int)&uStack_70 + 1;
  }
  FUN_0c9c5010(&uStack_80,&iStack_88,0x2ccf51a4,uVar9);
  if ((int)(uStack_70 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
  }
  return 0;
}


