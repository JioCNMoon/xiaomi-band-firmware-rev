// FUN_0c9c6168 @ 0xc9c6168  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffa0 : 0x0c9c62e8 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_0c9c6168(undefined4 *param_1,uint *param_2,int param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint uVar20;
  bool bVar21;
  undefined4 *puStack_94;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  uint *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uStack_80 = 0x2ccf5124;
  *param_1 = 0;
  param_1[1] = 0;
  uStack_74 = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  piStack_7c = param_4;
  puStack_78 = param_2;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
    iVar3 = FUN_0c9c4dc0();
    param_4[1] = iVar3;
  }
  iStack_88 = 0;
  iStack_84 = FUN_0c9c4dc0();
  iStack_70 = 0;
  uVar9 = (byte)*param_2 & 1;
  if (((byte)*param_2 & 1) != 0) {
    uVar9 = param_2[1];
    uVar12 = param_2[2];
    if (uVar9 < 0xb) {
      uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uVar9 << 1));
      uVar16 = (int)&uStack_6c + 1;
LAB_0c9c63d2:
      func_0x0cbbb490(uVar16,uVar12,uVar9 + 1);
      uStack_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      uStack_50 = 0xffffffff;
      uStack_4c = 0xffffffff;
      uStack_40 = 0;
      uStack_3c = 0x80000000;
      uStack_38 = 0xffff;
      uStack_34 = 0xffff;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_30 = uStack_30 & 0xffff0000;
      uStack_5c = 0;
      if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c9c6200;
      iVar3 = FUN_0ca3e3b0(param_2[2]);
      goto joined_r0x0c9c6426;
    }
    if (uVar9 < 0xfffffff0) {
      uVar20 = uVar9 + 0x10 & 0xfffffff0;
      uVar16 = FUN_0c9c1e5c(uVar20);
      uStack_6c = uVar20 | 1;
      uStack_68 = uVar9;
      uStack_64 = uVar16;
      goto LAB_0c9c63d2;
    }
    goto LAB_0c9c6a50;
  }
  uStack_6c = *param_2;
  uStack_68 = param_2[1];
  uStack_64 = param_2[2];
  uStack_30 = CONCAT22(uStack_30._2_2_,(short)uVar9);
  uStack_58 = uVar9;
LAB_0c9c6200:
  uStack_34 = 0xffff;
  uStack_38 = 0xffff;
  uStack_3c = 0x80000000;
  uStack_40 = 0;
  uStack_44 = 0xffffffff;
  uStack_48 = 0xffffffff;
  uStack_4c = 0xffffffff;
  uStack_50 = 0xffffffff;
  uStack_60 = uStack_58;
  uStack_5c = uStack_58;
  iVar3 = FUN_0ca3e3b0((byte *)((int)param_2 + 1));
joined_r0x0c9c6426:
  iStack_70 = iVar3;
  if (iVar3 == 0) {
    piVar11 = (int *)FUN_0ca40254();
    iVar17 = *piVar11;
    iStack_84 = FUN_0c9c4d78();
    iStack_88 = iVar17;
    if ((-1 < param_3 << 0x1e) || (iVar17 != 0xd)) goto LAB_0c9c621c;
    iStack_88 = iVar3;
    iStack_84 = FUN_0c9c4dc0();
  }
  else {
    FUN_0c9c5620(&iStack_70,&iStack_88);
LAB_0c9c621c:
    iVar3 = iStack_70;
    if (iStack_88 == 0) {
      if (iStack_70 != 0) {
        puVar4 = (undefined4 *)FUN_0c9c1e5c(0x28);
        puVar10 = (uint *)0xc;
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar10 = puVar4 + 3;
          *puVar4 = 0x2ce13980;
          puVar4[9] = 0;
          puVar4[3] = 0;
          puVar4[4] = 0;
          puVar4[5] = 0;
          puVar4[6] = 0;
          puVar4[7] = 0;
          puVar4[8] = 0;
        }
        piVar11 = (int *)param_1[1];
        *param_1 = puVar10;
        param_1[1] = puVar4;
        if (piVar11 != (int *)0x0) {
          iVar3 = piVar11[1];
          piVar11[1] = iVar3 + -1;
          if (iVar3 == 0) {
            (**(code **)(*piVar11 + 8))(piVar11);
            FUN_0c9c1c5c(piVar11);
            puVar10 = (uint *)*param_1;
          }
          else {
            puVar10 = (uint *)*param_1;
          }
        }
        puVar8 = (undefined4 *)puVar10[1];
        puVar4 = (undefined4 *)puVar10[2];
        *(char *)(puVar10 + 6) = (char)param_3;
        uVar16 = (int)puVar4 - (int)puVar8;
        uVar20 = puVar10[4];
        uVar12 = puVar10[5];
        uVar9 = uVar20 + uVar12;
        if (puVar4 == puVar8) {
          if (uVar9 == 0) goto LAB_0c9c647c;
          bVar1 = (byte)uStack_60;
        }
        else {
          if (((int)uVar16 >> 2) * 0x38 - 1U == uVar9) {
LAB_0c9c647c:
            puVar5 = (undefined4 *)puVar10[3];
            if (uVar20 < 0x38) {
              if (uVar16 < (int)puVar5 - *puVar10) {
                if (puVar4 == puVar5) {
                  uVar18 = FUN_0c9c1e5c(0xfc0);
                  puVar4 = (undefined4 *)puVar10[1];
                  if (puVar4 == (undefined4 *)*puVar10) {
                    puVar8 = (undefined4 *)puVar10[2];
                    puVar5 = (undefined4 *)puVar10[3];
                    if (puVar8 < puVar5) {
                      iVar3 = ((int)puVar5 - (int)puVar8 >> 2) + 1 >> 1;
                      bVar21 = puVar8 != puVar4;
                      puVar4 = puVar4 + iVar3;
                      if (bVar21) {
                        puVar4 = (undefined4 *)func_0x0cbbb490(puVar4);
                        puVar8 = (undefined4 *)puVar10[2];
                      }
                      puVar10[1] = (uint)puVar4;
                      puVar10[2] = (uint)(puVar8 + iVar3);
                    }
                    else {
                      uVar9 = ((int)puVar5 - (int)puVar4 >> 2) * 2;
                      if (uVar9 == 0) {
                        uVar12 = 4;
                        uVar9 = 1;
                      }
                      else {
                        if (0x3fffffff < uVar9) goto LAB_0c9c6a50;
                        uVar12 = uVar9 + 3;
                      }
                      uVar16 = FUN_0c9c1e5c(uVar9 * 4);
                      puVar8 = (undefined4 *)puVar10[1];
                      puVar4 = (undefined4 *)((uVar12 & 0xfffffffc) + uVar16);
                      puVar5 = (undefined4 *)((int)puVar4 + (puVar10[2] - (int)puVar8));
                      if (puVar4 != puVar5) {
                        uVar12 = (puVar10[2] - (int)puVar8) - 4;
                        if ((uVar12 < 0x19) || (puVar4 == puVar8 + 1)) {
                          puVar8 = puVar8 + -1;
                          puVar7 = puVar4;
                          do {
                            puVar8 = puVar8 + 1;
                            puVar6 = puVar7 + 1;
                            *puVar7 = *puVar8;
                            puVar7 = puVar6;
                          } while (puVar5 != puVar6);
                        }
                        else {
                          uVar12 = (uVar12 >> 2) + 1;
                          puVar7 = puVar8;
                          puVar6 = puVar4;
                          do {
                            uVar15 = puVar7[1];
                            *puVar6 = *puVar7;
                            puVar6[1] = uVar15;
                            puVar6 = puVar6 + 2;
                            puVar7 = puVar7 + 2;
                          } while (puVar6 != puVar4 + (uVar12 & 0xfffffffe));
                          if ((uVar12 & 1) != 0) {
                            puVar4[uVar12 & 0xfffffffe] = puVar8[uVar12 & 0xfffffffe];
                          }
                        }
                      }
                      uVar12 = *puVar10;
                      uVar20 = puVar10[3];
                      puVar10[1] = (uint)puVar4;
                      puVar10[2] = (uint)puVar5;
                      *puVar10 = uVar16;
                      puVar10[3] = uVar16 + uVar9 * 4;
                      if (uVar12 != 0) {
                        FUN_0c9c1eac(uVar12,uVar20 - uVar12);
                        puVar4 = (undefined4 *)puVar10[1];
                      }
                    }
                  }
                  puVar4[-1] = uVar18;
                  puVar8 = (undefined4 *)puVar10[1];
                  puVar4 = (undefined4 *)puVar10[2];
                  puVar10[1] = (uint)(puVar8 + -1);
                  uVar18 = puVar8[-1];
                  puVar10[1] = (uint)puVar8;
                  if (puVar4 == (undefined4 *)puVar10[3]) {
                    puVar5 = (undefined4 *)*puVar10;
                    if (puVar8 <= puVar5) {
                      uVar9 = ((int)puVar4 - (int)puVar5 >> 2) << 1;
                      if (uVar9 == 0) {
                        uVar9 = 1;
                      }
                      else if (0x3fffffff < uVar9) goto LAB_0c9c6a50;
                      uVar12 = FUN_0c9c1e5c(uVar9 * 4);
                      puVar8 = (undefined4 *)puVar10[1];
                      puVar7 = (undefined4 *)((uVar9 & 0xfffffffc) + uVar12);
                      puVar4 = (undefined4 *)((puVar10[2] - (int)puVar8) + (int)puVar7);
                      bVar21 = puVar7 != puVar4;
                      if (bVar21) {
                        puVar5 = puVar7;
                      }
                      while (bVar21) {
                        if (puVar5 != (undefined4 *)0x0) {
                          *puVar5 = *puVar8;
                        }
                        puVar5 = puVar5 + 1;
                        bVar21 = puVar5 != puVar4;
                        puVar8 = puVar8 + 1;
                      }
                      uVar16 = *puVar10;
                      uVar20 = puVar10[3];
                      puVar10[1] = (uint)puVar7;
                      puVar10[2] = (uint)puVar4;
                      *puVar10 = uVar12;
                      puVar10[3] = uVar9 * 4 + uVar12;
                      if (uVar16 != 0) {
                        FUN_0c9c1eac(uVar16,uVar20 - uVar16);
                        puVar4 = (undefined4 *)puVar10[2];
                      }
                      goto LAB_0c9c67e0;
                    }
                    iVar3 = ((int)puVar8 - (int)puVar5 >> 2) + 1 >> 1;
                    iVar17 = (int)puVar4 - (int)puVar8;
                    puVar4 = puVar8 + -iVar3;
                    puVar5 = puVar4;
                    if (iVar17 != 0) {
                      func_0x0cbbb490(puVar4,puVar8,iVar17);
                      puVar5 = (undefined4 *)(puVar10[1] + iVar3 * -4);
                    }
                    puVar4 = (undefined4 *)((int)puVar4 + iVar17);
                    puVar10[1] = (uint)puVar5;
                    puVar10[2] = (uint)puVar4;
LAB_0c9c67e6:
                    *puVar4 = uVar18;
                    puVar4 = (undefined4 *)puVar10[2];
                  }
                  else {
LAB_0c9c67e0:
                    if (puVar4 != (undefined4 *)0x0) goto LAB_0c9c67e6;
                  }
                }
                else {
                  uVar18 = FUN_0c9c1e5c(0xfc0);
                  puVar4 = (undefined4 *)puVar10[2];
                  puVar8 = (undefined4 *)puVar10[3];
                  if (puVar4 == puVar8) {
                    uVar12 = *puVar10;
                    uVar9 = puVar10[1];
                    if (uVar9 <= uVar12) {
                      iVar3 = (int)((int)puVar4 - uVar12) >> 2;
                      uVar9 = iVar3 << 1;
                      if (uVar9 == 0) {
                        iVar3 = 4;
                        uVar9 = 0;
                      }
                      else {
                        if (0x3fffffff < uVar9) goto LAB_0c9c6a50;
                        iVar3 = iVar3 << 3;
                        uVar9 = uVar9 & 0xfffffffc;
                      }
                      uVar12 = FUN_0c9c1e5c(iVar3);
                      puVar5 = (undefined4 *)puVar10[1];
                      puVar7 = (undefined4 *)(uVar12 + uVar9);
                      puVar4 = (undefined4 *)((puVar10[2] - (int)puVar5) + (int)puVar7);
                      bVar21 = puVar7 != puVar4;
                      if (bVar21) {
                        puVar8 = puVar7;
                      }
                      while (bVar21) {
                        if (puVar8 != (undefined4 *)0x0) {
                          *puVar8 = *puVar5;
                        }
                        puVar8 = puVar8 + 1;
                        bVar21 = puVar8 != puVar4;
                        puVar5 = puVar5 + 1;
                      }
                      puVar10[1] = (uint)puVar7;
                      puVar10[2] = (uint)puVar4;
                      uVar9 = *puVar10;
                      uVar16 = puVar10[3];
                      *puVar10 = uVar12;
                      puVar10[3] = uVar12 + iVar3;
                      if (uVar9 != 0) {
                        FUN_0c9c1eac(uVar9,uVar16 - uVar9);
                        puVar4 = (undefined4 *)puVar10[2];
                      }
                      goto LAB_0c9c65c0;
                    }
                    iVar3 = ((int)(uVar9 - uVar12) >> 2) + 1 >> 1;
                    iVar17 = (int)puVar4 - uVar9;
                    uVar16 = uVar9 + iVar3 * -4;
                    uVar12 = uVar16;
                    if (iVar17 != 0) {
                      func_0x0cbbb490(uVar16,uVar9,iVar17);
                      uVar12 = puVar10[1] + iVar3 * -4;
                    }
                    puVar4 = (undefined4 *)(uVar16 + iVar17);
                    puVar10[1] = uVar12;
                    puVar10[2] = (uint)puVar4;
                  }
                  else {
LAB_0c9c65c0:
                    if (puVar4 == (undefined4 *)0x0) goto LAB_0c9c65c8;
                  }
                  *puVar4 = uVar18;
                  puVar4 = (undefined4 *)puVar10[2];
                }
LAB_0c9c65c8:
                puVar4 = puVar4 + 1;
                puVar8 = (undefined4 *)puVar10[1];
                puVar10[2] = (uint)puVar4;
              }
              else {
                iVar3 = (int)((int)puVar5 - *puVar10) >> 2;
                uVar9 = iVar3 << 1;
                if (uVar9 != 0) {
                  if (uVar9 < 0x40000000) {
                    iVar3 = iVar3 << 3;
                    goto LAB_0c9c6514;
                  }
LAB_0c9c6a50:
                  FUN_0ca47fd4();
LAB_0c9c6a54:
                  FUN_0c9c1e5c(0x20);
                  piVar11 = (int *)FUN_0c9c5618(&uStack_80);
                  iVar3 = *piVar11;
                  uVar9 = (*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0x14)) - 1;
                  return (undefined4 *)
                         (*(int *)(*(int *)(iVar3 + 4) + (uVar9 / 0x38) * 4) + (uVar9 % 0x38) * 0x48
                         + 0x10);
                }
                iVar3 = 4;
LAB_0c9c6514:
                puVar7 = (undefined4 *)FUN_0c9c1e5c(iVar3);
                puStack_94 = (undefined4 *)((int)puVar7 + iVar3);
                uVar18 = FUN_0c9c1e5c(0xfc0);
                puVar8 = (undefined4 *)(uVar16 + (int)puVar7);
                puVar5 = puVar7;
                if (puVar8 == puStack_94) {
                  if (puVar8 <= puVar7) {
                    if (0x3fffffff < (uint)(iVar3 >> 1)) goto LAB_0c9c6a50;
                    puVar5 = (undefined4 *)FUN_0c9c1e5c((iVar3 >> 2) * 8);
                    puStack_94 = puVar5 + (iVar3 >> 2) * 2;
                    FUN_0c9c1eac(puVar7,iVar3);
                    puVar8 = (undefined4 *)((iVar3 >> 1 & 0xfffffffcU) + (int)puVar5);
                    goto LAB_0c9c6534;
                  }
                  puVar8 = puVar8 + -(((int)uVar16 >> 2) + 1 >> 1);
LAB_0c9c653a:
                  puVar4 = puVar8 + 1;
                  *puVar8 = uVar18;
                  puVar5 = puVar7;
                }
                else {
LAB_0c9c6534:
                  puVar7 = puVar5;
                  if (puVar8 != (undefined4 *)0x0) goto LAB_0c9c653a;
                  puVar4 = (undefined4 *)0x4;
                }
                puVar19 = (undefined4 *)puVar10[1];
                puVar7 = (undefined4 *)puVar10[2];
                puVar6 = puVar5;
                if (puVar7 != puVar19) {
                  do {
                    puVar14 = puVar8;
                    puVar6 = puVar5;
                    if (puVar5 == puVar8) {
                      if (puVar4 < puStack_94) {
                        iVar3 = ((int)puStack_94 - (int)puVar4 >> 2) + 1 >> 1;
                        puVar14 = puVar5 + iVar3;
                        if (puVar4 == puVar5) {
                          puVar4 = puVar4 + iVar3;
                        }
                        else {
                          func_0x0cbbb490(puVar14,puVar5);
                          puVar4 = puVar4 + iVar3;
                        }
                      }
                      else {
                        iVar17 = (int)puStack_94 - (int)puVar5;
                        iVar3 = iVar17 >> 2;
                        uVar9 = iVar3 * 2;
                        if (uVar9 == 0) {
                          uVar12 = 4;
                          uVar9 = uVar12;
                        }
                        else {
                          if (0x3fffffff < uVar9) goto LAB_0c9c6a50;
                          uVar12 = uVar9 + 3 & 0xfffffffc;
                          uVar9 = iVar3 << 3;
                        }
                        puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar9);
                        iVar3 = (int)puVar4 - (int)puVar8;
                        puVar14 = (undefined4 *)(uVar12 + (int)puVar6);
                        puVar4 = (undefined4 *)((int)puVar14 + iVar3);
                        puStack_94 = (undefined4 *)(uVar9 + (int)puVar6);
                        if (puVar14 != puVar4) {
                          uVar9 = iVar3 - 4;
                          if ((uVar9 < 0x19) || (puVar14 == puVar8 + 1)) {
                            puVar8 = puVar8 + -1;
                            puVar19 = puVar14;
                            do {
                              puVar8 = puVar8 + 1;
                              puVar13 = puVar19 + 1;
                              *puVar19 = *puVar8;
                              puVar19 = puVar13;
                            } while (puVar4 != puVar13);
                          }
                          else {
                            uVar9 = (uVar9 >> 2) + 1;
                            puVar19 = puVar8;
                            puVar13 = puVar14;
                            do {
                              uVar18 = puVar19[1];
                              *puVar13 = *puVar19;
                              puVar13[1] = uVar18;
                              puVar13 = puVar13 + 2;
                              puVar19 = puVar19 + 2;
                            } while (puVar13 != puVar14 + (uVar9 & 0xfffffffe));
                            if ((uVar9 & 1) != 0) {
                              puVar14[uVar9 & 0xfffffffe] = puVar8[uVar9 & 0xfffffffe];
                            }
                          }
                        }
                        if (puVar5 == (undefined4 *)0x0) {
                          puVar19 = (undefined4 *)puVar10[1];
                        }
                        else {
                          FUN_0c9c1eac(puVar5,iVar17);
                          puVar19 = (undefined4 *)puVar10[1];
                        }
                      }
                    }
                    puVar7 = puVar7 + -1;
                    puVar8 = puVar14 + -1;
                    *puVar8 = *puVar7;
                    puVar5 = puVar6;
                  } while (puVar19 != puVar7);
                }
                uVar9 = *puVar10;
                uVar12 = puVar10[3];
                puVar10[1] = (uint)puVar8;
                puVar10[2] = (uint)puVar4;
                *puVar10 = (uint)puVar6;
                puVar10[3] = (uint)puStack_94;
                if (uVar9 != 0) {
                  FUN_0c9c1eac(uVar9,uVar12 - uVar9);
                  puVar8 = (undefined4 *)puVar10[1];
                  puVar4 = (undefined4 *)puVar10[2];
                }
              }
            }
            else {
              puVar10[4] = uVar20 - 0x38;
              puVar7 = puVar8 + 1;
              uVar18 = *puVar8;
              puVar10[1] = (uint)puVar7;
              if (puVar4 == puVar5) {
                puVar8 = (undefined4 *)*puVar10;
                if (puVar8 < puVar7) {
                  iVar3 = ((int)puVar7 - (int)puVar8 >> 2) + 1 >> 1;
                  iVar17 = (int)puVar4 - (int)puVar7;
                  puVar8 = puVar7 + -iVar3;
                  puVar4 = puVar8;
                  if (iVar17 != 0) {
                    puVar4 = (undefined4 *)func_0x0cbbb490(puVar8,puVar7,iVar17);
                    puVar8 = (undefined4 *)(puVar10[1] + iVar3 * -4);
                  }
                  puVar4 = (undefined4 *)((int)puVar4 + iVar17);
                  puVar10[1] = (uint)puVar8;
                  puVar10[2] = (uint)puVar4;
                  goto LAB_0c9c6498;
                }
                iVar3 = (int)puVar4 - (int)puVar8 >> 2;
                uVar9 = iVar3 << 1;
                if (uVar9 == 0) {
                  iVar3 = 4;
                  uVar9 = 0;
                }
                else {
                  if (0x3fffffff < uVar9) goto LAB_0c9c6a50;
                  iVar3 = iVar3 << 3;
                  uVar9 = uVar9 & 0xfffffffc;
                }
                uVar12 = FUN_0c9c1e5c(iVar3);
                puVar8 = (undefined4 *)puVar10[1];
                puVar7 = (undefined4 *)(uVar12 + uVar9);
                puVar4 = (undefined4 *)((int)puVar7 + (puVar10[2] - (int)puVar8));
                for (puVar5 = puVar7; puVar5 != puVar4; puVar5 = puVar5 + 1) {
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = *puVar8;
                  }
                  puVar8 = puVar8 + 1;
                }
                puVar10[1] = (uint)puVar7;
                puVar10[2] = (uint)puVar4;
                uVar9 = *puVar10;
                uVar16 = puVar10[3];
                *puVar10 = uVar12;
                puVar10[3] = iVar3 + uVar12;
                if (uVar9 == 0) goto LAB_0c9c6496;
                FUN_0c9c1eac(uVar9,uVar16 - uVar9);
                puVar4 = (undefined4 *)puVar10[2];
                if (puVar4 != (undefined4 *)0x0) goto LAB_0c9c6498;
                puVar4 = (undefined4 *)0x0;
              }
              else {
LAB_0c9c6496:
                if (puVar4 != (undefined4 *)0x0) {
LAB_0c9c6498:
                  *puVar4 = uVar18;
                  puVar4 = (undefined4 *)puVar10[2];
                }
              }
              puVar4 = puVar4 + 1;
              puVar8 = (undefined4 *)puVar10[1];
              puVar10[2] = (uint)puVar4;
            }
            uVar12 = puVar10[5];
            if (puVar8 != puVar4) {
              uVar9 = puVar10[4] + uVar12;
              uVar16 = uVar9 >> 3;
              piVar11 = puVar8 + uVar16 / 7;
              goto LAB_0c9c62ae;
            }
          }
          else {
            uVar16 = uVar9 >> 3;
            piVar11 = puVar8 + uVar16 / 7;
LAB_0c9c62ae:
            iVar3 = uVar9 + (uVar16 / 7) * -0x38;
            iVar17 = *piVar11 + iVar3 * 0x48;
            if (iVar17 != 0) {
              *(int *)(*piVar11 + iVar3 * 0x48) = iStack_70;
              *(uint *)(iVar17 + 4) = uStack_6c;
              *(uint *)(iVar17 + 8) = uStack_68;
              *(uint *)(iVar17 + 0xc) = uStack_64;
              *(uint *)(iVar17 + 0x10) = uStack_60;
              *(uint *)(iVar17 + 0x14) = uStack_5c;
              *(uint *)(iVar17 + 0x18) = uStack_58;
              *(undefined4 *)(iVar17 + 0x20) = uStack_50;
              *(undefined4 *)(iVar17 + 0x24) = uStack_4c;
              *(undefined4 *)(iVar17 + 0x28) = uStack_48;
              *(undefined4 *)(iVar17 + 0x2c) = uStack_44;
              *(undefined4 *)(iVar17 + 0x30) = uStack_40;
              *(undefined4 *)(iVar17 + 0x34) = uStack_3c;
              *(undefined4 *)(iVar17 + 0x38) = uStack_38;
              *(undefined4 *)(iVar17 + 0x3c) = uStack_34;
              *(uint *)(iVar17 + 0x40) = uStack_30;
              *(undefined4 *)(iVar17 + 0x44) = uStack_2c;
              puVar10[5] = puVar10[5] + 1;
              return param_1;
            }
          }
          bVar1 = (byte)uStack_60;
        }
        iVar3 = iStack_70;
        bVar2 = (byte)uStack_6c & 1;
        puVar10[5] = uVar12 + 1;
        if (iStack_70 != 0) {
          FUN_0c9c4dc0();
          iVar3 = FUN_0ca3e3ec(iVar3);
          if (iVar3 == -1) {
            FUN_0ca40254();
            FUN_0c9c4d78();
          }
        }
        if ((bVar1 & 1) != 0) {
          FUN_0c9c1eac(uStack_58,uStack_60 & 0xfffffffe);
        }
        if (bVar2 == 0) {
          return param_1;
        }
        goto LAB_0c9c6392;
      }
    }
    else {
      if (param_4 == (int *)0x0) goto LAB_0c9c6a54;
      *param_4 = iStack_88;
      param_4[1] = iStack_84;
      if (iStack_70 != 0) {
        FUN_0c9c4dc0();
        iVar3 = FUN_0ca3e3ec(iVar3);
        if (iVar3 == -1) {
          FUN_0ca40254();
          FUN_0c9c4d78();
        }
      }
    }
  }
  if ((int)(uStack_60 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_58,uStack_60 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_6c << 0x1f)) {
    return param_1;
  }
LAB_0c9c6392:
  FUN_0c9c1eac(uStack_64,uStack_6c & 0xfffffffe);
  return param_1;
}


