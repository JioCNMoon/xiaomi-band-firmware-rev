// FUN_0c3bce60 @ 0xc3bce60  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c3bce60(undefined4 param_1,int param_2,code *param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  code *pcVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined2 *puVar15;
  code *pcVar16;
  uint uVar17;
  code *pcVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  code *pcVar22;
  code cVar23;
  code *pcVar24;
  ushort *puVar25;
  uint *puVar26;
  undefined2 *puVar27;
  ushort *puVar28;
  int iVar29;
  uint uVar30;
  uint *puVar31;
  undefined1 *puVar32;
  code *pcVar33;
  code *pcVar34;
  code *pcVar35;
  undefined1 *puVar36;
  uint *puVar37;
  undefined1 *puVar38;
  code *pcVar39;
  undefined2 *puVar40;
  int iVar41;
  undefined8 uVar42;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  
  uVar42 = CONCAT44(param_2,param_1);
  pcVar16 = param_3 + -param_2;
  if (1 < (int)pcVar16) goto LAB_0c3bce74;
LAB_0c3bce70:
  uVar42 = FUN_0ca47fd4();
LAB_0c3bce74:
  pcVar18 = (code *)((ulonglong)uVar42 >> 0x20);
  pcVar16 = pcVar16 + -1 + (int)pcVar18;
  pcVar34 = pcVar18;
  while ((pcVar35 = pcVar34 + 1, *pcVar34 != (code)0x3d || (pcVar34[1] != (code)0x5d))) {
    pcVar34 = pcVar35;
    if (pcVar16 == pcVar35) goto LAB_0c3bce70;
  }
  if (param_3 == pcVar34) goto LAB_0c3bce70;
  pcVar16 = pcVar34;
  FUN_0c3b8b4c(&uStack_4c,(int)uVar42);
  param_3 = pcVar18;
  if ((uStack_4c & 1) == 0) {
    pcVar18 = (code *)(uStack_4c >> 1 & 0x7f);
    if (pcVar18 == (code *)0x0) goto LAB_0c3bce70;
    pcVar16 = (code *)((int)&uStack_4c + 1);
    pcVar35 = pcVar16 + (int)pcVar18;
  }
  else {
    if ((pcStack_48 == (code *)0x0) || ((code *)0xffffffef < pcStack_48)) goto LAB_0c3bce70;
    pcVar35 = pcStack_44 + (int)pcStack_48;
    pcVar16 = pcStack_44;
    pcVar18 = pcStack_48;
  }
  if (pcVar18 < (code *)0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)pcVar18 << 1));
    pcVar8 = (code *)((int)&uStack_34 + 1);
  }
  else {
    pcVar8 = (code *)FUN_0c9c1e5c((uint)(pcVar18 + 0x10) & 0xfffffff0);
    pcStack_30 = pcVar18;
    uStack_34 = (uint)(pcVar18 + 0x10) & 0xfffffff0 | 1;
    pcStack_2c = pcVar8;
  }
  pcVar18 = pcVar8;
  if (pcVar16 != pcVar35) {
    uVar17 = (int)pcVar35 - (int)pcVar16;
    if ((uVar17 - 1 < 6) || ((uint)((int)pcVar8 - (int)(pcVar16 + 1)) < 3)) {
      pcVar16 = pcVar16 + -1;
      pcVar18 = pcVar8 + uVar17;
      do {
        pcVar16 = pcVar16 + 1;
        pcVar35 = pcVar8 + 1;
        *pcVar8 = *pcVar16;
        pcVar8 = pcVar35;
      } while (pcVar18 != pcVar35);
    }
    else {
      uVar30 = uVar17 & 0xfffffffc;
      pcVar39 = pcVar8 + uVar30;
      pcVar18 = pcVar16;
      pcVar33 = pcVar8;
      do {
        pcVar4 = pcVar33 + 4;
        *(undefined4 *)pcVar33 = *(undefined4 *)pcVar18;
        pcVar18 = pcVar18 + 4;
        pcVar33 = pcVar4;
      } while (pcVar39 != pcVar4);
      if (uVar30 == uVar17) {
        pcVar18 = pcVar8 + uVar30;
      }
      else {
        pcVar8[(uVar17 >> 2) * 4] = pcVar16[(uVar17 >> 2) * 4];
        if ((pcVar35 == pcVar16 + uVar30 + 1) ||
           (pcVar39[1] = pcVar16[uVar30 + 1], pcVar35 == pcVar16 + uVar30 + 2)) {
          pcVar18 = pcVar8 + uVar17;
        }
        else {
          pcVar18 = pcVar8 + uVar17;
          pcVar39[2] = pcVar16[uVar30 + 2];
        }
      }
    }
  }
  *pcVar18 = (code)0x0;
  (**(code **)(**(int **)((int)uVar42 + 8) + 0x10))(&uStack_40);
  if ((uStack_40 & 1) == 0) {
    if ((byte)uStack_40 >> 1 != 1) {
      if ((byte)uStack_40 >> 1 == 0xc) {
        puVar36 = (undefined1 *)((int)&uStack_40 + 1);
        goto LAB_0c3bd156;
      }
      uStack_40 = CONCAT22(uStack_40._2_2_,(ushort)(byte)uStack_40) & 0xffff0001;
    }
  }
  else if (uStack_3c != 1) {
    puVar36 = puStack_38;
    if (uStack_3c == 0xc) {
LAB_0c3bd156:
      puVar36[0xb] = puVar36[3];
    }
    else {
      *puStack_38 = 0;
      uStack_3c = 0;
    }
  }
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
  }
  puVar36 = puStack_38;
  uVar17 = uStack_3c;
  param_3 = (code *)(uStack_40 & 1);
  uVar30 = uStack_3c;
  if ((uStack_40 & 1) == 0) {
    uVar30 = (uStack_40 & 0xff) >> 1;
  }
  if (uVar30 == 0) {
    if (-1 < (int)(uStack_4c << 0x1f)) {
      pcVar16 = (code *)(uStack_4c >> 1 & 0x7f);
      if (pcVar16 == (code *)0x1) {
        cVar23 = uStack_4c._1_1_;
        if (*(char *)(param_4 + 0x55) == '\0') goto LAB_0c3bd0cc;
LAB_0c3bcfd6:
        pcVar16 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
        uVar2 = (*pcVar16)(*(int **)(param_4 + 0xc),cVar23);
        puVar36 = *(undefined1 **)(param_4 + 0x18);
        puVar9 = *(undefined1 **)(param_4 + 0x1c);
        if (puVar36 < puVar9) {
          if (puVar36 != (undefined1 *)0x0) {
            *puVar36 = uVar2;
          }
          *(undefined1 **)(param_4 + 0x18) = puVar36 + 1;
          param_3 = (code *)(uStack_40 & 1);
          goto LAB_0c3bcfa4;
        }
        puVar10 = *(undefined1 **)(param_4 + 0x14);
        puVar32 = puVar36 + (1 - (int)puVar10);
        if (-1 < (int)puVar32) {
          uVar17 = (int)puVar9 - (int)puVar10;
          if (uVar17 < 0x3fffffff) {
            puVar14 = (undefined1 *)(uVar17 * 2);
            if (((undefined1 *)(uVar17 * 2) < puVar32) ||
               (puVar11 = puVar10, puVar32 = puVar14, puVar38 = puVar36,
               puVar14 != (undefined1 *)0x0)) goto LAB_0c3bd5e0;
          }
          else {
            puVar32 = (undefined1 *)0x7fffffff;
LAB_0c3bd5e0:
            puVar14 = (undefined1 *)FUN_0c9c1e5c(puVar32);
            puVar11 = *(undefined1 **)(param_4 + 0x14);
            puVar38 = *(undefined1 **)(param_4 + 0x18);
            puVar9 = *(undefined1 **)(param_4 + 0x1c);
            puVar32 = puVar32 + (int)puVar14;
          }
          puVar7 = puVar36 + ((int)puVar14 - (int)puVar10);
          if (puVar7 != (undefined1 *)0x0) {
            puVar36[(int)puVar14 - (int)puVar10] = uVar2;
          }
          puVar14 = puVar7 + 1;
          puVar10 = puVar7;
          puVar36 = puVar38;
          if (puVar38 != puVar11) {
            do {
              puVar36 = puVar36 + -1;
              puVar10[-1] = *puVar36;
              puVar10 = puVar10 + -1;
            } while (puVar11 != puVar36);
            puVar7 = puVar7 + ((int)puVar11 - (int)puVar38);
          }
          *(undefined1 **)(param_4 + 0x14) = puVar7;
          *(undefined1 **)(param_4 + 0x18) = puVar14;
          *(undefined1 **)(param_4 + 0x1c) = puVar32;
          if (puVar11 != (undefined1 *)0x0) {
            FUN_0c9c1eac(puVar11,(int)puVar9 - (int)puVar11);
            param_3 = (code *)(uStack_40 & 1);
            goto LAB_0c3bcfa4;
          }
          goto LAB_0c3bd5be;
        }
      }
      else if (pcVar16 == (code *)0x2) {
        pcVar18 = (code *)((int)&uStack_4c + 1);
        goto LAB_0c3bd16c;
      }
      goto LAB_0c3bce70;
    }
    if (pcStack_48 != (code *)0x1) {
      pcVar18 = pcStack_44;
      pcVar16 = pcStack_48;
      if (pcStack_48 == (code *)0x2) {
LAB_0c3bd16c:
        uVar1 = *(ushort *)pcVar18;
        if (*(char *)(param_4 + 0x55) == '\0') {
          pcVar35 = *(code **)(param_4 + 0x3c);
          pcVar18 = *(code **)(param_4 + 0x40);
          if (*(char *)(param_4 + 0x56) == '\0') {
            if (pcVar35 < pcVar18) goto LAB_0c3bd218;
            pcVar8 = *(code **)(param_4 + 0x38);
            iVar29 = (int)pcVar35 - (int)pcVar8;
            pcVar16 = (code *)(iVar29 >> 1);
            param_3 = pcVar16 + 1;
            if (-1 < (int)param_3) {
              pcVar16 = pcVar18 + -(int)pcVar8;
              if (pcVar16 < (code *)0x7ffffffd) {
                if (pcVar16 < param_3) {
                  iVar6 = iVar29 + 2;
                  goto LAB_0c3bd566;
                }
                if (pcVar16 != (code *)0x0) {
                  iVar6 = (int)pcVar16 * 2;
                  goto LAB_0c3bd566;
                }
                iVar5 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c3bd566:
                iVar5 = FUN_0c9c1e5c(iVar6);
                pcVar8 = *(code **)(param_4 + 0x38);
                pcVar35 = *(code **)(param_4 + 0x3c);
                pcVar18 = *(code **)(param_4 + 0x40);
                iVar6 = iVar6 + iVar5;
              }
              iVar41 = iVar5 + iVar29;
              if (iVar41 != 0) {
                *(ushort *)(iVar5 + iVar29) = uVar1;
              }
              iVar5 = iVar41 + 2;
              iVar29 = iVar41;
              pcVar16 = pcVar35;
              if (pcVar35 != pcVar8) {
                do {
                  pcVar33 = pcVar16;
                  *(ushort *)(iVar29 + -2) = *(ushort *)(pcVar33 + 0xfffffffe);
                  iVar29 = iVar29 + -2;
                  pcVar16 = pcVar33 + 0xfffffffe;
                } while (pcVar8 != pcVar33 + 0xfffffffe);
                iVar41 = iVar41 + ~((int)pcVar35 - (int)pcVar33 & 0xfffffffeU ^ 1);
              }
              *(int *)(param_4 + 0x38) = iVar41;
              *(int *)(param_4 + 0x3c) = iVar5;
              *(int *)(param_4 + 0x40) = iVar6;
              goto joined_r0x0c3bd204;
            }
          }
          else {
            if (pcVar35 < pcVar18) {
LAB_0c3bd218:
              if (pcVar35 != (code *)0x0) {
                *(ushort *)pcVar35 = uVar1;
              }
              param_3 = (code *)(uStack_40 & 1);
              *(code **)(param_4 + 0x3c) = pcVar35 + 2;
              goto LAB_0c3bcfa4;
            }
            pcVar8 = *(code **)(param_4 + 0x38);
            iVar29 = (int)pcVar35 - (int)pcVar8;
            pcVar16 = (code *)(iVar29 >> 1);
            param_3 = pcVar16 + 1;
            if (-1 < (int)param_3) {
              pcVar16 = pcVar18 + -(int)pcVar8;
              if (pcVar16 < (code *)0x7ffffffd) {
                if (pcVar16 < param_3) {
                  iVar6 = iVar29 + 2;
                  goto LAB_0c3bd1b0;
                }
                if (pcVar16 != (code *)0x0) {
                  iVar6 = (int)pcVar16 * 2;
                  goto LAB_0c3bd1b0;
                }
                iVar5 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c3bd1b0:
                iVar5 = FUN_0c9c1e5c(iVar6);
                pcVar8 = *(code **)(param_4 + 0x38);
                pcVar35 = *(code **)(param_4 + 0x3c);
                pcVar18 = *(code **)(param_4 + 0x40);
                iVar6 = iVar5 + iVar6;
              }
              puVar25 = (ushort *)(iVar5 + iVar29);
              if (puVar25 != (ushort *)0x0) {
                *(ushort *)(iVar5 + iVar29) = uVar1;
              }
              puVar28 = puVar25 + 1;
              puVar12 = puVar25;
              pcVar16 = pcVar35;
              if (pcVar35 != pcVar8) {
                do {
                  pcVar33 = pcVar16;
                  puVar12[-1] = *(ushort *)(pcVar33 + 0xfffffffe);
                  puVar12 = puVar12 + -1;
                  pcVar16 = pcVar33 + 0xfffffffe;
                } while (pcVar8 != pcVar33 + 0xfffffffe);
                puVar25 = (ushort *)
                          ((int)puVar25 + ~((int)pcVar35 - (int)pcVar33 & 0xfffffffeU ^ 1));
              }
              *(ushort **)(param_4 + 0x38) = puVar25;
              *(ushort **)(param_4 + 0x3c) = puVar28;
              *(int *)(param_4 + 0x40) = iVar6;
              goto joined_r0x0c3bd204;
            }
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                            (*(int **)(param_4 + 0xc),(char)uVar1);
          uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                            (*(int **)(param_4 + 0xc),uVar1 >> 8);
          puVar36 = *(undefined1 **)(param_4 + 0x3c);
          puVar9 = *(undefined1 **)(param_4 + 0x40);
          if (puVar36 < puVar9) {
            if (puVar36 != (undefined1 *)0x0) {
              *puVar36 = uVar2;
              puVar36[1] = uVar3;
            }
            *(undefined1 **)(param_4 + 0x3c) = puVar36 + 2;
            param_3 = (code *)(uStack_40 & 1);
            goto LAB_0c3bcfa4;
          }
          puVar32 = *(undefined1 **)(param_4 + 0x38);
          iVar29 = (int)puVar36 - (int)puVar32;
          pcVar16 = (code *)((iVar29 >> 1) + 1);
          if (-1 < (int)pcVar16) {
            pcVar18 = (code *)(puVar9 + -(int)puVar32);
            if (pcVar18 < (code *)0x7ffffffd) {
              if (pcVar18 < pcVar16) {
                iVar6 = iVar29 + 2;
                goto LAB_0c3bd434;
              }
              if (pcVar18 != (code *)0x0) {
                iVar6 = (int)pcVar18 * 2;
                goto LAB_0c3bd434;
              }
              iVar6 = 0;
              iVar5 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c3bd434:
              iVar5 = FUN_0c9c1e5c(iVar6);
              puVar32 = *(undefined1 **)(param_4 + 0x38);
              puVar36 = *(undefined1 **)(param_4 + 0x3c);
              puVar9 = *(undefined1 **)(param_4 + 0x40);
              iVar6 = iVar5 + iVar6;
            }
            puVar40 = (undefined2 *)(iVar5 + iVar29);
            if (puVar40 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar5 + iVar29) = uVar2;
              *(undefined1 *)((int)puVar40 + 1) = uVar3;
            }
            puVar27 = puVar40 + 1;
            puVar15 = puVar40;
            puVar10 = puVar36;
            if (puVar36 != puVar32) {
              do {
                puVar14 = puVar10;
                puVar15[-1] = *(undefined2 *)(puVar14 + -2);
                puVar15 = puVar15 + -1;
                puVar10 = puVar14 + -2;
              } while (puVar32 != puVar14 + -2);
              puVar40 = (undefined2 *)
                        ((int)puVar40 + ~((int)puVar36 - (int)puVar14 & 0xfffffffeU ^ 1));
            }
            *(undefined2 **)(param_4 + 0x38) = puVar40;
            *(undefined2 **)(param_4 + 0x3c) = puVar27;
            *(int *)(param_4 + 0x40) = iVar6;
            if (puVar32 != (undefined1 *)0x0) {
              FUN_0c9c1eac(puVar32,(int)puVar9 - (int)puVar32);
              param_3 = (code *)(uStack_40 & 1);
              goto LAB_0c3bcfa4;
            }
            goto LAB_0c3bd5be;
          }
        }
      }
      goto LAB_0c3bce70;
    }
    cVar23 = *pcStack_44;
    if (*(char *)(param_4 + 0x55) != '\0') goto LAB_0c3bcfd6;
LAB_0c3bd0cc:
    pcVar35 = *(code **)(param_4 + 0x18);
    pcVar18 = *(code **)(param_4 + 0x1c);
    pcVar16 = (code *)(uint)*(byte *)(param_4 + 0x56);
    if (pcVar16 == (code *)0x0) {
      if (pcVar35 != pcVar18) goto LAB_0c3bd324;
      pcVar8 = *(code **)(param_4 + 0x14);
      uVar17 = (int)pcVar35 - (int)pcVar8;
      pcVar33 = (code *)(uVar17 + 1);
      if (-1 < (int)pcVar33) {
        if (uVar17 < 0x3fffffff) {
          pcVar16 = (code *)(uVar17 * 2);
          if (((code *)(uVar17 * 2) < pcVar33) || (pcVar33 = pcVar16, pcVar16 != (code *)0x0))
          goto LAB_0c3bd636;
        }
        else {
          pcVar33 = (code *)0x7fffffff;
LAB_0c3bd636:
          pcVar16 = (code *)FUN_0c9c1e5c(pcVar33);
          pcVar8 = *(code **)(param_4 + 0x14);
          pcVar35 = *(code **)(param_4 + 0x18);
          pcVar18 = *(code **)(param_4 + 0x1c);
          pcVar33 = pcVar33 + (int)pcVar16;
        }
        pcVar39 = pcVar16 + uVar17;
        if (pcVar39 != (code *)0x0) {
          pcVar16[uVar17] = cVar23;
        }
        pcVar24 = pcVar39 + 1;
        pcVar4 = pcVar39;
        pcVar16 = pcVar35;
        if (pcVar35 != pcVar8) {
          do {
            pcVar16 = pcVar16 + -1;
            pcVar4[-1] = *pcVar16;
            pcVar4 = pcVar4 + -1;
          } while (pcVar8 != pcVar16);
          goto LAB_0c3bd132;
        }
        goto LAB_0c3bd136;
      }
      goto LAB_0c3bce70;
    }
    if (pcVar35 < pcVar18) {
LAB_0c3bd324:
      if (pcVar35 != (code *)0x0) {
        *pcVar35 = cVar23;
      }
      param_3 = (code *)(uStack_40 & 1);
      *(code **)(param_4 + 0x18) = pcVar35 + 1;
      goto LAB_0c3bcfa4;
    }
    pcVar4 = *(code **)(param_4 + 0x14);
    pcVar33 = pcVar35 + (1 - (int)pcVar4);
    if ((int)pcVar33 < 0) goto LAB_0c3bce70;
    uVar17 = (int)pcVar18 - (int)pcVar4;
    if (uVar17 < 0x3fffffff) {
      pcVar16 = (code *)(uVar17 * 2);
      if (((code *)(uVar17 * 2) < pcVar33) ||
         (pcVar8 = pcVar4, pcVar22 = pcVar35, pcVar33 = pcVar16, pcVar16 != (code *)0x0))
      goto LAB_0c3bd5ca;
    }
    else {
      pcVar33 = (code *)0x7fffffff;
LAB_0c3bd5ca:
      pcVar16 = (code *)FUN_0c9c1e5c(pcVar33);
      pcVar8 = *(code **)(param_4 + 0x14);
      pcVar22 = *(code **)(param_4 + 0x18);
      pcVar18 = *(code **)(param_4 + 0x1c);
      pcVar33 = pcVar33 + (int)pcVar16;
    }
    pcVar39 = pcVar35 + ((int)pcVar16 - (int)pcVar4);
    if (pcVar39 != (code *)0x0) {
      pcVar35[(int)pcVar16 - (int)pcVar4] = cVar23;
    }
    pcVar24 = pcVar39 + 1;
    pcVar4 = pcVar39;
    pcVar16 = pcVar22;
    if (pcVar22 != pcVar8) {
      do {
        pcVar16 = pcVar16 + -1;
        pcVar4[-1] = *pcVar16;
        pcVar4 = pcVar4 + -1;
        pcVar35 = pcVar22;
      } while (pcVar16 != pcVar8);
LAB_0c3bd132:
      pcVar39 = pcVar39 + ((int)pcVar8 - (int)pcVar35);
    }
LAB_0c3bd136:
    *(code **)(param_4 + 0x14) = pcVar39;
    *(code **)(param_4 + 0x18) = pcVar24;
    *(code **)(param_4 + 0x1c) = pcVar33;
joined_r0x0c3bd204:
    if (pcVar8 != (code *)0x0) {
      FUN_0c9c1eac(pcVar8,(int)pcVar18 - (int)pcVar8);
      param_3 = (code *)(uStack_40 & 1);
      goto LAB_0c3bcfa4;
    }
LAB_0c3bd5be:
    param_3 = (code *)(uStack_40 & 1);
  }
  else {
    pcVar16 = *(code **)(param_4 + 0x48);
    if (pcVar16 != *(code **)(param_4 + 0x4c)) {
      if (pcVar16 == (code *)0x0) goto LAB_0c3bcfa0;
      if ((uStack_40 & 1) != 0) {
        if (10 < uStack_3c) goto LAB_0c3bd4f2;
        pcVar18 = pcVar16 + 1;
        *pcVar16 = SUB41(uStack_3c << 1,0);
        goto LAB_0c3bd352;
      }
      *(uint *)pcVar16 = uStack_40;
      *(uint *)(pcVar16 + 4) = uStack_3c;
      *(undefined1 **)(pcVar16 + 8) = puStack_38;
      param_3 = (code *)(uStack_40 & 1);
      goto LAB_0c3bcfa0;
    }
    uVar17 = (int)pcVar16 - *(int *)(param_4 + 0x44);
    iVar29 = (int)uVar17 >> 2;
    pcVar18 = (code *)(iVar29 * -0x55555555) + 1;
    param_3 = (code *)0x15555555;
    pcVar16 = (code *)(iVar29 * -0x55555555);
    if ((code *)0x15555555 < pcVar18) goto LAB_0c3bce70;
    param_3 = (code *)0x7fffffec;
    if (uVar17 < 0x7fffffed) {
      param_3 = (code *)(iVar29 * 0x55555556);
      if ((code *)(iVar29 * 0x55555556) < pcVar18) {
        iVar29 = uVar17 + 0xc;
        goto LAB_0c3bd25c;
      }
      if (param_3 != (code *)0x0) {
        iVar29 = iVar29 << 3;
        goto LAB_0c3bd25c;
      }
      iVar6 = 0;
      iVar29 = 0;
    }
    else {
      iVar29 = -4;
LAB_0c3bd25c:
      iVar6 = FUN_0c9c1e5c(iVar29);
      iVar29 = iVar29 + iVar6;
    }
    puVar36 = puStack_38;
    uVar30 = uStack_3c;
    puVar26 = (uint *)(iVar6 + uVar17);
    if (puVar26 != (uint *)0x0) {
      if ((int)(uStack_40 << 0x1f) < 0) {
        if (uStack_3c < 0xb) {
          puVar9 = (undefined1 *)((int)puVar26 + 1);
          *(char *)puVar26 = (char)(uStack_3c << 1);
        }
        else {
          pcVar16 = (code *)(uStack_40 << 0x1f);
          if (0xffffffef < uStack_3c) goto LAB_0c3bce70;
          uVar17 = uStack_3c + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar17);
          *puVar26 = uVar17 | 1;
          puVar26[1] = uVar30;
          puVar26[2] = (uint)puVar9;
        }
        func_0x0c595c58(puVar9,puVar36,uVar30 + 1);
      }
      else {
        *puVar26 = uStack_40;
        puVar26[1] = uStack_3c;
        puVar26[2] = (uint)puStack_38;
      }
    }
    puVar31 = *(uint **)(param_4 + 0x44);
    puVar20 = *(uint **)(param_4 + 0x48);
    puVar21 = puVar26;
    puVar37 = puVar20;
    if (puVar20 == puVar31) {
      *(uint **)(param_4 + 0x44) = puVar26;
      iVar6 = *(int *)(param_4 + 0x4c);
      *(uint **)(param_4 + 0x48) = puVar26 + 3;
      *(int *)(param_4 + 0x4c) = iVar29;
LAB_0c3bd62a:
      if (puVar31 == (uint *)0x0) goto LAB_0c3bd5be;
      goto LAB_0c3bd2fa;
    }
    do {
      puVar19 = puVar37 + -3;
      uVar17 = *puVar19;
      uVar30 = puVar37[-2];
      uVar13 = puVar37[-1];
      puVar37[-3] = 0;
      puVar21[-3] = uVar17;
      puVar21[-2] = uVar30;
      puVar21[-1] = uVar13;
      puVar37[-2] = 0;
      puVar37[-1] = 0;
      puVar21 = puVar21 + -3;
      puVar37 = puVar19;
    } while (puVar31 != puVar19);
    iVar5 = -0xc - (int)puVar31;
    puVar31 = *(uint **)(param_4 + 0x44);
    puVar21 = *(uint **)(param_4 + 0x48);
    iVar6 = *(int *)(param_4 + 0x4c);
    *(uint **)(param_4 + 0x44) =
         puVar26 + ((((uint)((int)puVar20 + iVar5) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    *(int *)(param_4 + 0x4c) = iVar29;
    *(uint **)(param_4 + 0x48) = puVar26 + 3;
    if (puVar31 == puVar21) goto LAB_0c3bd62a;
    do {
      while (puVar26 = puVar21 + -3, (int)((uint)(byte)*puVar26 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar21[-1],*puVar26 & 0xfffffffe);
        puVar21 = puVar26;
        if (puVar26 == puVar31) goto LAB_0c3bd2fa;
      }
      puVar21 = puVar26;
    } while (puVar26 != puVar31);
LAB_0c3bd2fa:
    FUN_0c9c1eac(puVar31,iVar6 - (int)puVar31);
    param_3 = (code *)(uStack_40 & 1);
  }
LAB_0c3bcfa4:
  if (param_3 != (code *)0x0) {
    FUN_0c9c1eac(puStack_38,uStack_40 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return pcVar34 + 2;
  }
  FUN_0c9c1eac(pcStack_44,uStack_4c & 0xfffffffe);
  return pcVar34 + 2;
LAB_0c3bd4f2:
  if (uStack_3c < 0xfffffff0) {
    uVar30 = uStack_3c + 0x10 & 0xfffffff0;
    pcVar18 = (code *)FUN_0c9c1e5c(uVar30);
    *(uint *)pcVar16 = uVar30 | 1;
    *(uint *)(pcVar16 + 4) = uVar17;
    *(code **)(pcVar16 + 8) = pcVar18;
LAB_0c3bd352:
    func_0x0c595c58(pcVar18,puVar36,uVar17 + 1);
    param_3 = (code *)(uStack_40 & 1);
LAB_0c3bcfa0:
    *(code **)(param_4 + 0x48) = pcVar16 + 0xc;
    goto LAB_0c3bcfa4;
  }
  goto LAB_0c3bce70;
}


