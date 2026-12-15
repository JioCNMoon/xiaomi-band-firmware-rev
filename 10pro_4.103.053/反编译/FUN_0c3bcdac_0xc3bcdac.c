// FUN_0c3bcdac @ 0xc3bcdac  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c3bcdac(int param_1,code *param_2,code *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  code *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  code *pcVar16;
  ushort *puVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined2 *puVar20;
  code *pcVar21;
  code *pcVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  code *pcVar26;
  code *unaff_r6;
  code cVar27;
  int unaff_r8;
  code *pcVar28;
  ushort *puVar29;
  uint *puVar30;
  undefined2 *puVar31;
  code *pcVar32;
  ushort *puVar33;
  int iVar34;
  uint uVar35;
  uint *puVar36;
  undefined1 *puVar37;
  code *pcVar38;
  code *pcVar39;
  undefined1 *puVar40;
  uint *puVar41;
  undefined1 *puVar42;
  undefined2 *puVar43;
  undefined8 uVar44;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  code *pcStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  code *pcStack_30;
  undefined4 uStack_20;
  
  if (param_2 == param_3) {
    return param_2;
  }
  if (*param_2 != (code)0x5c) {
    return param_2;
  }
  pcVar32 = param_2 + 1;
  pcVar21 = (code *)0x5c;
  pcVar16 = param_3;
  uStack_20 = param_4;
  if (param_3 == pcVar32) {
LAB_0c3bce58:
    uVar4 = FUN_0ca47fd4();
    uVar44 = CONCAT44(pcVar21 + (int)unaff_r6,uVar4);
    pcVar12 = pcVar16 + -(int)(pcVar21 + (int)unaff_r6);
    pcStack_44 = param_2;
    pcStack_40 = param_3;
    pcStack_3c = unaff_r6;
    puStack_38 = &uStack_20;
    iStack_34 = unaff_r8;
    pcStack_30 = pcVar32;
    if (1 < (int)pcVar12) goto LAB_0c3bce74;
LAB_0c3bce70:
    uVar44 = FUN_0ca47fd4();
LAB_0c3bce74:
    pcVar22 = (code *)((ulonglong)uVar44 >> 0x20);
    pcVar12 = pcVar12 + -1 + (int)pcVar22;
    pcVar32 = pcVar22;
    while ((pcVar39 = pcVar32 + 1, *pcVar32 != (code)0x3d || (pcVar32[1] != (code)0x5d))) {
      pcVar32 = pcVar39;
      if (pcVar12 == pcVar39) goto LAB_0c3bce70;
    }
    if (pcVar16 == pcVar32) goto LAB_0c3bce70;
    pcVar12 = pcVar32;
    FUN_0c3b8b4c(&uStack_6c,(int)uVar44);
    pcVar16 = pcVar22;
    if ((uStack_6c & 1) == 0) {
      pcVar22 = (code *)(uStack_6c >> 1 & 0x7f);
      if (pcVar22 == (code *)0x0) goto LAB_0c3bce70;
      pcVar16 = (code *)((int)&uStack_6c + 1);
      pcVar12 = pcVar16 + (int)pcVar22;
    }
    else {
      if ((pcStack_68 == (code *)0x0) || ((code *)0xffffffef < pcStack_68)) goto LAB_0c3bce70;
      pcVar12 = pcStack_64 + (int)pcStack_68;
      pcVar16 = pcStack_64;
      pcVar22 = pcStack_68;
    }
    if (pcVar22 < (code *)0xb) {
      uStack_54 = CONCAT31(uStack_54._1_3_,(char)((int)pcVar22 << 1));
      pcVar39 = (code *)((int)&uStack_54 + 1);
    }
    else {
      pcVar39 = (code *)FUN_0c9c1e5c((uint)(pcVar22 + 0x10) & 0xfffffff0);
      pcStack_50 = pcVar22;
      uStack_54 = (uint)(pcVar22 + 0x10) & 0xfffffff0 | 1;
      pcStack_4c = pcVar39;
    }
    pcVar22 = pcVar39;
    if (pcVar16 != pcVar12) {
      uVar11 = (int)pcVar12 - (int)pcVar16;
      if ((uVar11 - 1 < 6) || ((uint)((int)pcVar39 - (int)(pcVar16 + 1)) < 3)) {
        pcVar16 = pcVar16 + -1;
        pcVar22 = pcVar39 + uVar11;
        do {
          pcVar16 = pcVar16 + 1;
          pcVar12 = pcVar39 + 1;
          *pcVar39 = *pcVar16;
          pcVar39 = pcVar12;
        } while (pcVar22 != pcVar12);
      }
      else {
        uVar35 = uVar11 & 0xfffffffc;
        pcVar38 = pcVar39 + uVar35;
        pcVar22 = pcVar16;
        pcVar9 = pcVar39;
        do {
          pcVar5 = pcVar9 + 4;
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar22;
          pcVar22 = pcVar22 + 4;
          pcVar9 = pcVar5;
        } while (pcVar38 != pcVar5);
        if (uVar35 == uVar11) {
          pcVar22 = pcVar39 + uVar35;
        }
        else {
          pcVar39[(uVar11 >> 2) * 4] = pcVar16[(uVar11 >> 2) * 4];
          if ((pcVar12 == pcVar16 + uVar35 + 1) ||
             (pcVar38[1] = pcVar16[uVar35 + 1], pcVar12 == pcVar16 + uVar35 + 2)) {
            pcVar22 = pcVar39 + uVar11;
          }
          else {
            pcVar22 = pcVar39 + uVar11;
            pcVar38[2] = pcVar16[uVar35 + 2];
          }
        }
      }
    }
    *pcVar22 = (code)0x0;
    (**(code **)(**(int **)((int)uVar44 + 8) + 0x10))(&uStack_60);
    if ((uStack_60 & 1) == 0) {
      if ((byte)uStack_60 >> 1 != 1) {
        if ((byte)uStack_60 >> 1 == 0xc) {
          puVar40 = (undefined1 *)((int)&uStack_60 + 1);
          goto LAB_0c3bd156;
        }
        uStack_60 = CONCAT22(uStack_60._2_2_,(ushort)(byte)uStack_60) & 0xffff0001;
      }
    }
    else if (uStack_5c != 1) {
      puVar40 = puStack_58;
      if (uStack_5c == 0xc) {
LAB_0c3bd156:
        puVar40[0xb] = puVar40[3];
      }
      else {
        *puStack_58 = 0;
        uStack_5c = 0;
      }
    }
    if ((int)(uStack_54 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_4c,uStack_54 & 0xfffffffe);
    }
    puVar40 = puStack_58;
    uVar11 = uStack_5c;
    pcVar16 = (code *)(uStack_60 & 1);
    uVar35 = uStack_5c;
    if ((uStack_60 & 1) == 0) {
      uVar35 = (uStack_60 & 0xff) >> 1;
    }
    if (uVar35 == 0) {
      if (-1 < (int)(uStack_6c << 0x1f)) {
        pcVar12 = (code *)(uStack_6c >> 1 & 0x7f);
        if (pcVar12 == (code *)0x1) {
          cVar27 = uStack_6c._1_1_;
          if (pcVar21[0x55] == (code)0x0) goto LAB_0c3bd0cc;
LAB_0c3bcfd6:
          pcVar12 = *(code **)(**(int **)(pcVar21 + 0xc) + 0x14);
          uVar2 = (*pcVar12)(*(int **)(pcVar21 + 0xc),cVar27);
          puVar40 = *(undefined1 **)(pcVar21 + 0x18);
          puVar10 = *(undefined1 **)(pcVar21 + 0x1c);
          if (puVar40 < puVar10) {
            if (puVar40 != (undefined1 *)0x0) {
              *puVar40 = uVar2;
            }
            *(undefined1 **)(pcVar21 + 0x18) = puVar40 + 1;
            pcVar16 = (code *)(uStack_60 & 1);
            goto LAB_0c3bcfa4;
          }
          puVar14 = *(undefined1 **)(pcVar21 + 0x14);
          puVar37 = puVar40 + (1 - (int)puVar14);
          if (-1 < (int)puVar37) {
            uVar11 = (int)puVar10 - (int)puVar14;
            if (uVar11 < 0x3fffffff) {
              puVar19 = (undefined1 *)(uVar11 * 2);
              if (((undefined1 *)(uVar11 * 2) < puVar37) ||
                 (puVar15 = puVar14, puVar37 = puVar19, puVar42 = puVar40,
                 puVar19 != (undefined1 *)0x0)) goto LAB_0c3bd5e0;
            }
            else {
              puVar37 = (undefined1 *)0x7fffffff;
LAB_0c3bd5e0:
              puVar19 = (undefined1 *)FUN_0c9c1e5c(puVar37);
              puVar15 = *(undefined1 **)(pcVar21 + 0x14);
              puVar42 = *(undefined1 **)(pcVar21 + 0x18);
              puVar10 = *(undefined1 **)(pcVar21 + 0x1c);
              puVar37 = puVar37 + (int)puVar19;
            }
            puVar8 = puVar40 + ((int)puVar19 - (int)puVar14);
            if (puVar8 != (undefined1 *)0x0) {
              puVar40[(int)puVar19 - (int)puVar14] = uVar2;
            }
            puVar19 = puVar8 + 1;
            puVar14 = puVar8;
            puVar40 = puVar42;
            if (puVar42 != puVar15) {
              do {
                puVar40 = puVar40 + -1;
                puVar14[-1] = *puVar40;
                puVar14 = puVar14 + -1;
              } while (puVar15 != puVar40);
              puVar8 = puVar8 + ((int)puVar15 - (int)puVar42);
            }
            *(undefined1 **)(pcVar21 + 0x14) = puVar8;
            *(undefined1 **)(pcVar21 + 0x18) = puVar19;
            *(undefined1 **)(pcVar21 + 0x1c) = puVar37;
            if (puVar15 != (undefined1 *)0x0) {
              FUN_0c9c1eac(puVar15,(int)puVar10 - (int)puVar15);
              pcVar16 = (code *)(uStack_60 & 1);
              goto LAB_0c3bcfa4;
            }
            goto LAB_0c3bd5be;
          }
        }
        else if (pcVar12 == (code *)0x2) {
          pcVar22 = (code *)((int)&uStack_6c + 1);
LAB_0c3bd16c:
          uVar1 = *(ushort *)pcVar22;
          if (pcVar21[0x55] == (code)0x0) {
            pcVar39 = *(code **)(pcVar21 + 0x3c);
            pcVar22 = *(code **)(pcVar21 + 0x40);
            if (pcVar21[0x56] == (code)0x0) {
              if (pcVar39 < pcVar22) goto LAB_0c3bd218;
              pcVar9 = *(code **)(pcVar21 + 0x38);
              iVar34 = (int)pcVar39 - (int)pcVar9;
              pcVar12 = (code *)(iVar34 >> 1);
              pcVar16 = pcVar12 + 1;
              if (-1 < (int)pcVar16) {
                pcVar12 = pcVar22 + -(int)pcVar9;
                if (pcVar12 < (code *)0x7ffffffd) {
                  if (pcVar12 < pcVar16) {
                    iVar7 = iVar34 + 2;
                    goto LAB_0c3bd566;
                  }
                  if (pcVar12 != (code *)0x0) {
                    iVar7 = (int)pcVar12 * 2;
                    goto LAB_0c3bd566;
                  }
                  iVar6 = 0;
                  uVar11 = 0;
                }
                else {
                  iVar7 = -2;
LAB_0c3bd566:
                  iVar6 = FUN_0c9c1e5c(iVar7);
                  pcVar9 = *(code **)(pcVar21 + 0x38);
                  pcVar39 = *(code **)(pcVar21 + 0x3c);
                  pcVar22 = *(code **)(pcVar21 + 0x40);
                  uVar11 = iVar7 + iVar6;
                }
                uVar35 = iVar6 + iVar34;
                if (uVar35 != 0) {
                  *(ushort *)(iVar6 + iVar34) = uVar1;
                }
                uVar18 = uVar35 + 2;
                uVar13 = uVar35;
                pcVar16 = pcVar39;
                if (pcVar39 != pcVar9) {
                  do {
                    pcVar12 = pcVar16;
                    *(ushort *)(uVar13 - 2) = *(ushort *)(pcVar12 + 0xfffffffe);
                    uVar13 = uVar13 - 2;
                    pcVar16 = pcVar12 + 0xfffffffe;
                  } while (pcVar9 != pcVar12 + 0xfffffffe);
                  uVar35 = uVar35 + ~((int)pcVar39 - (int)pcVar12 & 0xfffffffeU ^ 1);
                }
                *(uint *)(pcVar21 + 0x38) = uVar35;
                *(uint *)(pcVar21 + 0x3c) = uVar18;
                *(uint *)(pcVar21 + 0x40) = uVar11;
                goto joined_r0x0c3bd204;
              }
            }
            else {
              if (pcVar39 < pcVar22) {
LAB_0c3bd218:
                if (pcVar39 != (code *)0x0) {
                  *(ushort *)pcVar39 = uVar1;
                }
                pcVar16 = (code *)(uStack_60 & 1);
                *(code **)(pcVar21 + 0x3c) = pcVar39 + 2;
                goto LAB_0c3bcfa4;
              }
              pcVar9 = *(code **)(pcVar21 + 0x38);
              iVar34 = (int)pcVar39 - (int)pcVar9;
              pcVar12 = (code *)(iVar34 >> 1);
              pcVar16 = pcVar12 + 1;
              if (-1 < (int)pcVar16) {
                pcVar12 = pcVar22 + -(int)pcVar9;
                if (pcVar12 < (code *)0x7ffffffd) {
                  if (pcVar12 < pcVar16) {
                    iVar7 = iVar34 + 2;
                    goto LAB_0c3bd1b0;
                  }
                  if (pcVar12 != (code *)0x0) {
                    iVar7 = (int)pcVar12 * 2;
                    goto LAB_0c3bd1b0;
                  }
                  iVar6 = 0;
                  uVar11 = 0;
                }
                else {
                  iVar7 = -2;
LAB_0c3bd1b0:
                  iVar6 = FUN_0c9c1e5c(iVar7);
                  pcVar9 = *(code **)(pcVar21 + 0x38);
                  pcVar39 = *(code **)(pcVar21 + 0x3c);
                  pcVar22 = *(code **)(pcVar21 + 0x40);
                  uVar11 = iVar6 + iVar7;
                }
                puVar29 = (ushort *)(iVar6 + iVar34);
                if (puVar29 != (ushort *)0x0) {
                  *(ushort *)(iVar6 + iVar34) = uVar1;
                }
                puVar33 = puVar29 + 1;
                puVar17 = puVar29;
                pcVar16 = pcVar39;
                if (pcVar39 != pcVar9) {
                  do {
                    pcVar12 = pcVar16;
                    puVar17[-1] = *(ushort *)(pcVar12 + 0xfffffffe);
                    puVar17 = puVar17 + -1;
                    pcVar16 = pcVar12 + 0xfffffffe;
                  } while (pcVar9 != pcVar12 + 0xfffffffe);
                  puVar29 = (ushort *)
                            ((int)puVar29 + ~((int)pcVar39 - (int)pcVar12 & 0xfffffffeU ^ 1));
                }
                *(ushort **)(pcVar21 + 0x38) = puVar29;
                *(ushort **)(pcVar21 + 0x3c) = puVar33;
                *(uint *)(pcVar21 + 0x40) = uVar11;
                goto joined_r0x0c3bd204;
              }
            }
          }
          else {
            uVar2 = (**(code **)(**(int **)(pcVar21 + 0xc) + 0x14))
                              (*(int **)(pcVar21 + 0xc),(char)uVar1);
            uVar3 = (**(code **)(**(int **)(pcVar21 + 0xc) + 0x14))
                              (*(int **)(pcVar21 + 0xc),uVar1 >> 8);
            puVar40 = *(undefined1 **)(pcVar21 + 0x3c);
            puVar10 = *(undefined1 **)(pcVar21 + 0x40);
            if (puVar40 < puVar10) {
              if (puVar40 != (undefined1 *)0x0) {
                *puVar40 = uVar2;
                puVar40[1] = uVar3;
              }
              *(undefined1 **)(pcVar21 + 0x3c) = puVar40 + 2;
              pcVar16 = (code *)(uStack_60 & 1);
              goto LAB_0c3bcfa4;
            }
            puVar37 = *(undefined1 **)(pcVar21 + 0x38);
            iVar34 = (int)puVar40 - (int)puVar37;
            pcVar12 = (code *)((iVar34 >> 1) + 1);
            if (-1 < (int)pcVar12) {
              pcVar16 = (code *)(puVar10 + -(int)puVar37);
              if (pcVar16 < (code *)0x7ffffffd) {
                if (pcVar16 < pcVar12) {
                  iVar7 = iVar34 + 2;
                  goto LAB_0c3bd434;
                }
                if (pcVar16 != (code *)0x0) {
                  iVar7 = (int)pcVar16 * 2;
                  goto LAB_0c3bd434;
                }
                uVar11 = 0;
                iVar6 = 0;
              }
              else {
                iVar7 = -2;
LAB_0c3bd434:
                iVar6 = FUN_0c9c1e5c(iVar7);
                puVar37 = *(undefined1 **)(pcVar21 + 0x38);
                puVar40 = *(undefined1 **)(pcVar21 + 0x3c);
                puVar10 = *(undefined1 **)(pcVar21 + 0x40);
                uVar11 = iVar6 + iVar7;
              }
              puVar43 = (undefined2 *)(iVar6 + iVar34);
              if (puVar43 != (undefined2 *)0x0) {
                *(undefined1 *)(iVar6 + iVar34) = uVar2;
                *(undefined1 *)((int)puVar43 + 1) = uVar3;
              }
              puVar31 = puVar43 + 1;
              puVar20 = puVar43;
              puVar14 = puVar40;
              if (puVar40 != puVar37) {
                do {
                  puVar19 = puVar14;
                  puVar20[-1] = *(undefined2 *)(puVar19 + -2);
                  puVar20 = puVar20 + -1;
                  puVar14 = puVar19 + -2;
                } while (puVar37 != puVar19 + -2);
                puVar43 = (undefined2 *)
                          ((int)puVar43 + ~((int)puVar40 - (int)puVar19 & 0xfffffffeU ^ 1));
              }
              *(undefined2 **)(pcVar21 + 0x38) = puVar43;
              *(undefined2 **)(pcVar21 + 0x3c) = puVar31;
              *(uint *)(pcVar21 + 0x40) = uVar11;
              if (puVar37 != (undefined1 *)0x0) {
                FUN_0c9c1eac(puVar37,(int)puVar10 - (int)puVar37);
                pcVar16 = (code *)(uStack_60 & 1);
                goto LAB_0c3bcfa4;
              }
              goto LAB_0c3bd5be;
            }
          }
        }
        goto LAB_0c3bce70;
      }
      if (pcStack_68 != (code *)0x1) {
        pcVar22 = pcStack_64;
        pcVar12 = pcStack_68;
        if (pcStack_68 == (code *)0x2) goto LAB_0c3bd16c;
        goto LAB_0c3bce70;
      }
      cVar27 = *pcStack_64;
      if (pcVar21[0x55] != (code)0x0) goto LAB_0c3bcfd6;
LAB_0c3bd0cc:
      pcVar39 = *(code **)(pcVar21 + 0x18);
      pcVar22 = *(code **)(pcVar21 + 0x1c);
      pcVar12 = (code *)(uint)(byte)pcVar21[0x56];
      if (pcVar12 == (code *)0x0) {
        if (pcVar39 != pcVar22) goto LAB_0c3bd324;
        pcVar9 = *(code **)(pcVar21 + 0x14);
        uVar11 = (int)pcVar39 - (int)pcVar9;
        pcVar38 = (code *)(uVar11 + 1);
        if (-1 < (int)pcVar38) {
          if (uVar11 < 0x3fffffff) {
            pcVar16 = (code *)(uVar11 * 2);
            if (((code *)(uVar11 * 2) < pcVar38) || (pcVar38 = pcVar16, pcVar16 != (code *)0x0))
            goto LAB_0c3bd636;
          }
          else {
            pcVar38 = (code *)0x7fffffff;
LAB_0c3bd636:
            pcVar16 = (code *)FUN_0c9c1e5c(pcVar38);
            pcVar9 = *(code **)(pcVar21 + 0x14);
            pcVar39 = *(code **)(pcVar21 + 0x18);
            pcVar22 = *(code **)(pcVar21 + 0x1c);
            pcVar38 = pcVar38 + (int)pcVar16;
          }
          pcVar12 = pcVar16 + uVar11;
          if (pcVar12 != (code *)0x0) {
            pcVar16[uVar11] = cVar27;
          }
          pcVar28 = pcVar12 + 1;
          pcVar5 = pcVar12;
          pcVar16 = pcVar39;
          if (pcVar39 != pcVar9) {
            do {
              pcVar16 = pcVar16 + -1;
              pcVar5[-1] = *pcVar16;
              pcVar5 = pcVar5 + -1;
            } while (pcVar9 != pcVar16);
            goto LAB_0c3bd132;
          }
          goto LAB_0c3bd136;
        }
        goto LAB_0c3bce70;
      }
      if (pcVar39 < pcVar22) {
LAB_0c3bd324:
        if (pcVar39 != (code *)0x0) {
          *pcVar39 = cVar27;
        }
        pcVar16 = (code *)(uStack_60 & 1);
        *(code **)(pcVar21 + 0x18) = pcVar39 + 1;
        goto LAB_0c3bcfa4;
      }
      pcVar5 = *(code **)(pcVar21 + 0x14);
      pcVar38 = pcVar39 + (1 - (int)pcVar5);
      if ((int)pcVar38 < 0) goto LAB_0c3bce70;
      uVar11 = (int)pcVar22 - (int)pcVar5;
      if (uVar11 < 0x3fffffff) {
        pcVar16 = (code *)(uVar11 * 2);
        if (((code *)(uVar11 * 2) < pcVar38) ||
           (pcVar9 = pcVar5, pcVar26 = pcVar39, pcVar38 = pcVar16, pcVar16 != (code *)0x0))
        goto LAB_0c3bd5ca;
      }
      else {
        pcVar38 = (code *)0x7fffffff;
LAB_0c3bd5ca:
        pcVar16 = (code *)FUN_0c9c1e5c(pcVar38);
        pcVar9 = *(code **)(pcVar21 + 0x14);
        pcVar26 = *(code **)(pcVar21 + 0x18);
        pcVar22 = *(code **)(pcVar21 + 0x1c);
        pcVar38 = pcVar38 + (int)pcVar16;
      }
      pcVar12 = pcVar39 + ((int)pcVar16 - (int)pcVar5);
      if (pcVar12 != (code *)0x0) {
        pcVar39[(int)pcVar16 - (int)pcVar5] = cVar27;
      }
      pcVar28 = pcVar12 + 1;
      pcVar5 = pcVar12;
      pcVar16 = pcVar26;
      if (pcVar26 != pcVar9) {
        do {
          pcVar16 = pcVar16 + -1;
          pcVar5[-1] = *pcVar16;
          pcVar5 = pcVar5 + -1;
          pcVar39 = pcVar26;
        } while (pcVar16 != pcVar9);
LAB_0c3bd132:
        pcVar12 = pcVar12 + ((int)pcVar9 - (int)pcVar39);
      }
LAB_0c3bd136:
      *(code **)(pcVar21 + 0x14) = pcVar12;
      *(code **)(pcVar21 + 0x18) = pcVar28;
      *(code **)(pcVar21 + 0x1c) = pcVar38;
joined_r0x0c3bd204:
      if (pcVar9 != (code *)0x0) {
        FUN_0c9c1eac(pcVar9,(int)pcVar22 - (int)pcVar9);
        pcVar16 = (code *)(uStack_60 & 1);
        goto LAB_0c3bcfa4;
      }
LAB_0c3bd5be:
      pcVar16 = (code *)(uStack_60 & 1);
    }
    else {
      pcVar12 = *(code **)(pcVar21 + 0x48);
      if (pcVar12 != *(code **)(pcVar21 + 0x4c)) {
        if (pcVar12 == (code *)0x0) goto LAB_0c3bcfa0;
        if ((uStack_60 & 1) != 0) {
          if (10 < uStack_5c) goto LAB_0c3bd4f2;
          pcVar16 = pcVar12 + 1;
          *pcVar12 = SUB41(uStack_5c << 1,0);
          goto LAB_0c3bd352;
        }
        *(uint *)pcVar12 = uStack_60;
        *(uint *)(pcVar12 + 4) = uStack_5c;
        *(undefined1 **)(pcVar12 + 8) = puStack_58;
        pcVar16 = (code *)(uStack_60 & 1);
        goto LAB_0c3bcfa0;
      }
      uVar11 = (int)pcVar12 - *(uint *)(pcVar21 + 0x44);
      iVar34 = (int)uVar11 >> 2;
      pcVar22 = (code *)(iVar34 * -0x55555555) + 1;
      pcVar16 = (code *)0x15555555;
      pcVar12 = (code *)(iVar34 * -0x55555555);
      if ((code *)0x15555555 < pcVar22) goto LAB_0c3bce70;
      pcVar16 = (code *)0x7fffffec;
      if (uVar11 < 0x7fffffed) {
        pcVar16 = (code *)(iVar34 * 0x55555556);
        if ((code *)(iVar34 * 0x55555556) < pcVar22) {
          iVar34 = uVar11 + 0xc;
          goto LAB_0c3bd25c;
        }
        if (pcVar16 != (code *)0x0) {
          iVar34 = iVar34 << 3;
          goto LAB_0c3bd25c;
        }
        iVar7 = 0;
        uVar35 = 0;
      }
      else {
        iVar34 = -4;
LAB_0c3bd25c:
        iVar7 = FUN_0c9c1e5c(iVar34);
        uVar35 = iVar34 + iVar7;
      }
      puVar40 = puStack_58;
      uVar13 = uStack_5c;
      puVar30 = (uint *)(iVar7 + uVar11);
      if (puVar30 != (uint *)0x0) {
        if ((int)(uStack_60 << 0x1f) < 0) {
          if (uStack_5c < 0xb) {
            puVar10 = (undefined1 *)((int)puVar30 + 1);
            *(char *)puVar30 = (char)(uStack_5c << 1);
          }
          else {
            pcVar12 = (code *)(uStack_60 << 0x1f);
            if (0xffffffef < uStack_5c) goto LAB_0c3bce70;
            uVar11 = uStack_5c + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar11);
            *puVar30 = uVar11 | 1;
            puVar30[1] = uVar13;
            puVar30[2] = (uint)puVar10;
          }
          func_0x0c595c58(puVar10,puVar40,uVar13 + 1);
        }
        else {
          *puVar30 = uStack_60;
          puVar30[1] = uStack_5c;
          puVar30[2] = (uint)puStack_58;
        }
      }
      puVar36 = *(uint **)(pcVar21 + 0x44);
      puVar24 = *(uint **)(pcVar21 + 0x48);
      puVar25 = puVar30;
      puVar41 = puVar24;
      if (puVar24 == puVar36) {
        *(uint **)(pcVar21 + 0x44) = puVar30;
        uVar11 = *(uint *)(pcVar21 + 0x4c);
        *(uint **)(pcVar21 + 0x48) = puVar30 + 3;
        *(uint *)(pcVar21 + 0x4c) = uVar35;
LAB_0c3bd62a:
        if (puVar36 == (uint *)0x0) goto LAB_0c3bd5be;
        goto LAB_0c3bd2fa;
      }
      do {
        puVar23 = puVar41 + -3;
        uVar11 = *puVar23;
        uVar13 = puVar41[-2];
        uVar18 = puVar41[-1];
        puVar41[-3] = 0;
        puVar25[-3] = uVar11;
        puVar25[-2] = uVar13;
        puVar25[-1] = uVar18;
        puVar41[-2] = 0;
        puVar41[-1] = 0;
        puVar25 = puVar25 + -3;
        puVar41 = puVar23;
      } while (puVar36 != puVar23);
      iVar34 = -0xc - (int)puVar36;
      puVar36 = *(uint **)(pcVar21 + 0x44);
      puVar25 = *(uint **)(pcVar21 + 0x48);
      uVar11 = *(uint *)(pcVar21 + 0x4c);
      *(uint **)(pcVar21 + 0x44) =
           puVar30 + ((((uint)((int)puVar24 + iVar34) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
      *(uint *)(pcVar21 + 0x4c) = uVar35;
      *(uint **)(pcVar21 + 0x48) = puVar30 + 3;
      if (puVar36 == puVar25) goto LAB_0c3bd62a;
      do {
        while (puVar30 = puVar25 + -3, (int)((uint)(byte)*puVar30 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar25[-1],*puVar30 & 0xfffffffe);
          puVar25 = puVar30;
          if (puVar30 == puVar36) goto LAB_0c3bd2fa;
        }
        puVar25 = puVar30;
      } while (puVar30 != puVar36);
LAB_0c3bd2fa:
      FUN_0c9c1eac(puVar36,uVar11 - (int)puVar36);
      pcVar16 = (code *)(uStack_60 & 1);
    }
LAB_0c3bcfa4:
    if (pcVar16 != (code *)0x0) {
      FUN_0c9c1eac(puStack_58,uStack_60 & 0xfffffffe);
    }
    if (-1 < (int)(uStack_6c << 0x1f)) {
      return pcVar32 + 2;
    }
    FUN_0c9c1eac(pcStack_64,uStack_6c & 0xfffffffe);
    return pcVar32 + 2;
  }
  uVar11 = (uint)(byte)param_2[1];
  if (uVar11 == 0x30) {
    FUN_0c3bc9c0(param_1,0);
    unaff_r6 = param_2 + 2;
  }
  else {
    if (8 < uVar11 - 0x31) goto LAB_0c3bce2a;
    unaff_r6 = param_2 + 2;
    pcVar12 = (code *)(uVar11 - 0x30);
    unaff_r8 = param_1;
    if (param_3 != unaff_r6) {
      do {
        pcVar21 = unaff_r6 + 1;
        pcVar16 = (code *)(uint)(byte)*unaff_r6;
        if ((code *)0x9 < pcVar16 + -0x30) break;
        if ((code *)0x19999998 < pcVar12) goto LAB_0c3bce58;
        pcVar16 = pcVar16 + (int)pcVar12 * 10;
        pcVar12 = pcVar16 + -0x30;
        unaff_r6 = pcVar21;
      } while (param_3 != pcVar21);
      if (pcVar12 == (code *)0x0) goto LAB_0c3bce58;
    }
    pcVar21 = *(code **)(param_1 + 0x10);
    if (pcVar21 < pcVar12) goto LAB_0c3bce58;
    FUN_0c3bcd2c(param_1);
  }
  if (pcVar32 != unaff_r6) {
    return unaff_r6;
  }
LAB_0c3bce2a:
  pcVar21 = (code *)FUN_0c3bc600(param_1,pcVar32,param_3);
  if (pcVar32 != pcVar21) {
    return pcVar21;
  }
  pcVar16 = (code *)FUN_0c3bca60(param_1,pcVar21,param_3,0);
  if (pcVar21 == pcVar16) {
    return param_2;
  }
  return pcVar16;
LAB_0c3bd4f2:
  if (uStack_5c < 0xfffffff0) {
    uVar35 = uStack_5c + 0x10 & 0xfffffff0;
    pcVar16 = (code *)FUN_0c9c1e5c(uVar35);
    *(uint *)pcVar12 = uVar35 | 1;
    *(uint *)(pcVar12 + 4) = uVar11;
    *(code **)(pcVar12 + 8) = pcVar16;
LAB_0c3bd352:
    func_0x0c595c58(pcVar16,puVar40,uVar11 + 1);
    pcVar16 = (code *)(uStack_60 & 1);
LAB_0c3bcfa0:
    *(code **)(pcVar21 + 0x48) = pcVar12 + 0xc;
    goto LAB_0c3bcfa4;
  }
  goto LAB_0c3bce70;
}


