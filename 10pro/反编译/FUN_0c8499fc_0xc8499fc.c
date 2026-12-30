// FUN_0c8499fc @ 0xc8499fc  (thumb)

code * FUN_0c8499fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  undefined1 *puVar13;
  code *pcVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  ushort *puVar19;
  undefined1 *puVar20;
  code *pcVar21;
  uint uVar22;
  ushort *puVar23;
  undefined2 *puVar24;
  code *unaff_r4;
  uint *puVar25;
  int unaff_r5;
  undefined4 unaff_r6;
  code *pcVar26;
  ushort *puVar27;
  uint *puVar28;
  ushort *puVar29;
  int *unaff_r7;
  undefined1 *puVar30;
  uint *puVar31;
  undefined2 *puVar32;
  uint *puVar33;
  uint *puVar34;
  uint *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  int iVar38;
  undefined8 uVar39;
  
  uVar39 = CONCAT44(param_3,unaff_r6);
code_r0x0c8499fc:
  FUN_0c8480ac(unaff_r7 + 2,param_2,(int)((ulonglong)uVar39 >> 0x20),param_4);
  pcVar14 = (code *)((uint)*(byte *)(unaff_r7 + 2) << 0x1f);
  if ((int)pcVar14 < 0) {
    pcVar21 = (code *)unaff_r7[3];
    if (pcVar21 == (code *)0x0) goto LAB_0c8499cc;
    iVar15 = unaff_r7[4];
  }
  else {
    pcVar21 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
    if (pcVar21 == (code *)0x0) goto LAB_0c8499cc;
    iVar15 = (int)unaff_r7 + 9;
  }
  puVar31 = (uint *)(unaff_r7 + 5);
  FUN_0c847fd8(puVar31,(int)uVar39,iVar15,pcVar21 + iVar15);
  bVar1 = *(byte *)(unaff_r7 + 5);
  pcVar14 = (code *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    uVar22 = (uint)(bVar1 >> 1);
  }
  else {
    uVar22 = unaff_r7[6];
  }
  if (uVar22 == 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f) < 0) {
      pcVar21 = (code *)unaff_r7[3];
      if (pcVar21 == (code *)0x1) {
        uVar3 = *(undefined1 *)unaff_r7[4];
        if (*(char *)(unaff_r5 + 0x55) == '\0') goto FUN_0c849a94;
LAB_0c849b30:
        pcVar21 = *(code **)(**(int **)(unaff_r5 + 0xc) + 0x14);
        uVar3 = (*pcVar21)(*(int **)(unaff_r5 + 0xc),uVar3);
        puVar17 = *(undefined1 **)(unaff_r5 + 0x18);
        puVar11 = *(undefined1 **)(unaff_r5 + 0x1c);
        if (puVar11 <= puVar17) {
          puVar13 = *(undefined1 **)(unaff_r5 + 0x14);
          puVar30 = puVar17 + (1 - (int)puVar13);
          if ((int)puVar30 < 0) goto LAB_0c8499cc;
          uVar22 = (int)puVar11 - (int)puVar13;
          if (uVar22 < 0x3fffffff) {
            puVar20 = (undefined1 *)(uVar22 * 2);
            if (((undefined1 *)(uVar22 * 2) < puVar30) ||
               (puVar37 = puVar13, puVar30 = puVar20, puVar36 = puVar17,
               puVar20 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar30 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar20 = (undefined1 *)FUN_0c689664(puVar30);
            puVar37 = *(undefined1 **)(unaff_r5 + 0x14);
            puVar36 = *(undefined1 **)(unaff_r5 + 0x18);
            puVar11 = *(undefined1 **)(unaff_r5 + 0x1c);
            puVar30 = puVar30 + (int)puVar20;
          }
          puVar8 = puVar17 + ((int)puVar20 - (int)puVar13);
          if (puVar8 != (undefined1 *)0x0) {
            puVar17[(int)puVar20 - (int)puVar13] = uVar3;
          }
          puVar20 = puVar8 + 1;
          puVar13 = puVar8;
          puVar17 = puVar36;
          if (puVar36 != puVar37) {
            do {
              puVar17 = puVar17 + -1;
              puVar13[-1] = *puVar17;
              puVar13 = puVar13 + -1;
            } while (puVar37 != puVar17);
            puVar8 = puVar8 + ((int)puVar37 - (int)puVar36);
          }
          *(undefined1 **)(unaff_r5 + 0x14) = puVar8;
          *(undefined1 **)(unaff_r5 + 0x18) = puVar20;
          *(undefined1 **)(unaff_r5 + 0x1c) = puVar30;
joined_r0x0c849e06:
          if (puVar37 != (undefined1 *)0x0) {
            FUN_0c688864(puVar37,(int)puVar11 - (int)puVar37);
            pcVar14 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
        if (puVar17 != (undefined1 *)0x0) {
          *puVar17 = uVar3;
        }
        bVar1 = *(byte *)(unaff_r7 + 5);
        *(undefined1 **)(unaff_r5 + 0x18) = puVar17 + 1;
        pcVar14 = (code *)(bVar1 & 1);
      }
      else {
        if (pcVar21 != (code *)0x2) goto LAB_0c8499cc;
        puVar12 = (ushort *)unaff_r7[4];
LAB_0c849c68:
        uVar2 = *puVar12;
        if (*(char *)(unaff_r5 + 0x55) == '\0') {
          puVar27 = *(ushort **)(unaff_r5 + 0x3c);
          puVar12 = *(ushort **)(unaff_r5 + 0x40);
          if (*(char *)(unaff_r5 + 0x56) == '\0') {
            if (puVar27 < puVar12) goto LAB_0c849d1c;
            puVar10 = *(ushort **)(unaff_r5 + 0x38);
            iVar15 = (int)puVar27 - (int)puVar10;
            pcVar21 = (code *)(iVar15 >> 1);
            pcVar14 = pcVar21 + 1;
            if ((int)pcVar14 < 0) goto LAB_0c8499cc;
            pcVar21 = (code *)((int)puVar12 - (int)puVar10);
            if (pcVar21 < (code *)0x7ffffffd) {
              if (pcVar21 < pcVar14) {
                iVar6 = iVar15 + 2;
                goto LAB_0c849f68;
              }
              if (pcVar21 != (code *)0x0) {
                iVar6 = (int)pcVar21 * 2;
                goto LAB_0c849f68;
              }
              iVar7 = 0;
              iVar6 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c849f68:
              iVar7 = FUN_0c689664(iVar6);
              puVar10 = *(ushort **)(unaff_r5 + 0x38);
              puVar27 = *(ushort **)(unaff_r5 + 0x3c);
              puVar12 = *(ushort **)(unaff_r5 + 0x40);
              iVar6 = iVar6 + iVar7;
            }
            iVar38 = iVar7 + iVar15;
            if (iVar38 != 0) {
              *(ushort *)(iVar7 + iVar15) = uVar2;
            }
            iVar7 = iVar38 + 2;
            iVar15 = iVar38;
            puVar5 = puVar27;
            if (puVar27 != puVar10) {
              do {
                puVar29 = puVar5;
                *(ushort *)(iVar15 + -2) = puVar29[-1];
                iVar15 = iVar15 + -2;
                puVar5 = puVar29 + -1;
              } while (puVar10 != puVar29 + -1);
              iVar38 = iVar38 + ~((int)puVar27 - (int)puVar29 & 0xfffffffeU ^ 1);
            }
            *(int *)(unaff_r5 + 0x38) = iVar38;
            *(int *)(unaff_r5 + 0x3c) = iVar7;
            *(int *)(unaff_r5 + 0x40) = iVar6;
            goto joined_r0x0c849b06;
          }
          if (puVar12 <= puVar27) {
            puVar10 = *(ushort **)(unaff_r5 + 0x38);
            iVar15 = (int)puVar27 - (int)puVar10;
            pcVar21 = (code *)(iVar15 >> 1);
            pcVar14 = pcVar21 + 1;
            if ((int)pcVar14 < 0) goto LAB_0c8499cc;
            pcVar21 = (code *)((int)puVar12 - (int)puVar10);
            if (pcVar21 < (code *)0x7ffffffd) {
              if (pcVar21 < pcVar14) {
                iVar6 = iVar15 + 2;
                goto LAB_0c849cac;
              }
              if (pcVar21 != (code *)0x0) {
                iVar6 = (int)pcVar21 * 2;
                goto LAB_0c849cac;
              }
              iVar7 = 0;
              iVar6 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c849cac:
              iVar7 = FUN_0c689664(iVar6);
              puVar10 = *(ushort **)(unaff_r5 + 0x38);
              puVar27 = *(ushort **)(unaff_r5 + 0x3c);
              puVar12 = *(ushort **)(unaff_r5 + 0x40);
              iVar6 = iVar6 + iVar7;
            }
            puVar5 = (ushort *)(iVar7 + iVar15);
            if (puVar5 != (ushort *)0x0) {
              *(ushort *)(iVar7 + iVar15) = uVar2;
            }
            puVar29 = puVar5 + 1;
            if (puVar27 != puVar10) {
              puVar19 = puVar27;
              puVar23 = puVar5;
              do {
                puVar23 = puVar23 + -1;
                *puVar23 = puVar19[-1];
                puVar19 = puVar19 + -1;
              } while ((ushort *)(((int)puVar5 - (int)puVar27) + (int)puVar10) != puVar23);
              puVar5 = (ushort *)
                       ((int)puVar5 + ~((uint)((int)puVar27 + (-2 - (int)puVar10)) & 0xfffffffe ^ 1)
                       );
            }
            *(ushort **)(unaff_r5 + 0x38) = puVar5;
            *(ushort **)(unaff_r5 + 0x3c) = puVar29;
            *(int *)(unaff_r5 + 0x40) = iVar6;
            if (puVar10 == (ushort *)0x0) goto LAB_0c849edc;
            goto LAB_0c849b0a;
          }
LAB_0c849d1c:
          if (puVar27 != (ushort *)0x0) {
            *puVar27 = uVar2;
            pcVar14 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
          }
          *(ushort **)(unaff_r5 + 0x3c) = puVar27 + 1;
        }
        else {
          uVar3 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))
                            (*(int **)(unaff_r5 + 0xc),(char)uVar2);
          uVar4 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))
                            (*(int **)(unaff_r5 + 0xc),uVar2 >> 8);
          puVar17 = *(undefined1 **)(unaff_r5 + 0x3c);
          puVar11 = *(undefined1 **)(unaff_r5 + 0x40);
          if (puVar11 <= puVar17) {
            puVar37 = *(undefined1 **)(unaff_r5 + 0x38);
            iVar15 = (int)puVar17 - (int)puVar37;
            pcVar21 = (code *)(iVar15 >> 1);
            pcVar14 = pcVar21 + 1;
            if ((int)pcVar14 < 0) goto LAB_0c8499cc;
            pcVar21 = (code *)(puVar11 + -(int)puVar37);
            if (pcVar21 < (code *)0x7ffffffd) {
              if (pcVar21 < pcVar14) {
                iVar6 = iVar15 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar21 != (code *)0x0) {
                iVar6 = (int)pcVar21 * 2;
                goto LAB_0c849e7c;
              }
              iVar7 = 0;
              iVar6 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c849e7c:
              iVar7 = FUN_0c689664(iVar6);
              puVar37 = *(undefined1 **)(unaff_r5 + 0x38);
              puVar17 = *(undefined1 **)(unaff_r5 + 0x3c);
              puVar11 = *(undefined1 **)(unaff_r5 + 0x40);
              iVar6 = iVar6 + iVar7;
            }
            puVar9 = (undefined2 *)(iVar7 + iVar15);
            if (puVar9 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar7 + iVar15) = uVar3;
              *(undefined1 *)((int)puVar9 + 1) = uVar4;
            }
            puVar32 = puVar9 + 1;
            if (puVar17 != puVar37) {
              puVar30 = puVar17;
              puVar24 = puVar9;
              do {
                puVar24 = puVar24 + -1;
                *puVar24 = *(undefined2 *)(puVar30 + -2);
                puVar30 = puVar30 + -2;
              } while ((undefined2 *)(puVar37 + ((int)puVar9 - (int)puVar17)) != puVar24);
              puVar9 = (undefined2 *)
                       ((int)puVar9 + ~((uint)(puVar17 + (-2 - (int)puVar37)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(unaff_r5 + 0x38) = puVar9;
            *(undefined2 **)(unaff_r5 + 0x3c) = puVar32;
            *(int *)(unaff_r5 + 0x40) = iVar6;
            goto joined_r0x0c849e06;
          }
          if (puVar17 != (undefined1 *)0x0) {
            *puVar17 = uVar3;
            puVar17[1] = uVar4;
          }
          bVar1 = *(byte *)(unaff_r7 + 5);
          *(undefined1 **)(unaff_r5 + 0x3c) = puVar17 + 2;
          pcVar14 = (code *)(bVar1 & 1);
        }
      }
      goto LAB_0c849a56;
    }
    pcVar21 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
    if (pcVar21 != (code *)0x1) {
      if (pcVar21 != (code *)0x2) goto LAB_0c8499cc;
      puVar12 = (ushort *)((int)unaff_r7 + 9);
      goto LAB_0c849c68;
    }
    uVar3 = *(undefined1 *)((int)unaff_r7 + 9);
    if (*(char *)(unaff_r5 + 0x55) != '\0') goto LAB_0c849b30;
FUN_0c849a94:
    puVar27 = *(ushort **)(unaff_r5 + 0x18);
    puVar12 = *(ushort **)(unaff_r5 + 0x1c);
    pcVar21 = (code *)(uint)*(byte *)(unaff_r5 + 0x56);
    if (pcVar21 == (code *)0x0) {
      if (puVar27 != puVar12) {
LAB_0c849d46:
        if (puVar27 != (ushort *)0x0) {
          *(undefined1 *)puVar27 = uVar3;
          pcVar14 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
        }
        *(undefined1 **)(unaff_r5 + 0x18) = (undefined1 *)((int)puVar27 + 1);
        goto LAB_0c849a56;
      }
      puVar10 = *(ushort **)(unaff_r5 + 0x14);
      uVar22 = (int)puVar27 - (int)puVar10;
      puVar11 = (undefined1 *)(uVar22 + 1);
      if ((int)puVar11 < 0) goto LAB_0c8499cc;
      if (uVar22 < 0x3fffffff) {
        puVar17 = (undefined1 *)(uVar22 * 2);
        if (((undefined1 *)(uVar22 * 2) < puVar11) ||
           (puVar11 = puVar17, puVar17 != (undefined1 *)0x0)) goto LAB_0c84a048;
      }
      else {
        puVar11 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
        puVar17 = (undefined1 *)FUN_0c689664(puVar11);
        puVar10 = *(ushort **)(unaff_r5 + 0x14);
        puVar27 = *(ushort **)(unaff_r5 + 0x18);
        puVar12 = *(ushort **)(unaff_r5 + 0x1c);
        puVar11 = puVar11 + (int)puVar17;
      }
      puVar37 = puVar17 + uVar22;
      if (puVar37 != (undefined1 *)0x0) {
        puVar17[uVar22] = uVar3;
      }
      puVar30 = puVar37 + 1;
      puVar17 = puVar37;
      puVar5 = puVar27;
      if (puVar27 == puVar10) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar17[-1] = *(undefined1 *)puVar5;
        puVar17 = puVar17 + -1;
      } while (puVar10 != puVar5);
    }
    else {
      if (puVar27 < puVar12) goto LAB_0c849d46;
      puVar5 = *(ushort **)(unaff_r5 + 0x14);
      puVar11 = (undefined1 *)((int)puVar27 + (1 - (int)puVar5));
      if ((int)puVar11 < 0) goto LAB_0c8499cc;
      uVar22 = (int)puVar12 - (int)puVar5;
      if (uVar22 < 0x3fffffff) {
        puVar17 = (undefined1 *)(uVar22 * 2);
        if (((undefined1 *)(uVar22 * 2) < puVar11) ||
           (puVar10 = puVar5, puVar29 = puVar27, puVar11 = puVar17, puVar17 != (undefined1 *)0x0))
        goto LAB_0c849fda;
      }
      else {
        puVar11 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
        puVar17 = (undefined1 *)FUN_0c689664(puVar11);
        puVar10 = *(ushort **)(unaff_r5 + 0x14);
        puVar29 = *(ushort **)(unaff_r5 + 0x18);
        puVar12 = *(ushort **)(unaff_r5 + 0x1c);
        puVar11 = puVar11 + (int)puVar17;
      }
      puVar37 = (undefined1 *)((int)puVar27 + ((int)puVar17 - (int)puVar5));
      if (puVar37 != (undefined1 *)0x0) {
        *(undefined1 *)((int)puVar27 + ((int)puVar17 - (int)puVar5)) = uVar3;
      }
      puVar30 = puVar37 + 1;
      puVar17 = puVar37;
      puVar5 = puVar29;
      if (puVar29 == puVar10) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar17[-1] = *(undefined1 *)puVar5;
        puVar17 = puVar17 + -1;
        puVar27 = puVar29;
      } while (puVar5 != puVar10);
    }
    puVar37 = puVar37 + ((int)puVar10 - (int)puVar27);
LAB_0c849afc:
    *(undefined1 **)(unaff_r5 + 0x14) = puVar37;
    *(undefined1 **)(unaff_r5 + 0x18) = puVar30;
    *(undefined1 **)(unaff_r5 + 0x1c) = puVar11;
joined_r0x0c849b06:
    if (puVar10 == (ushort *)0x0) {
LAB_0c849edc:
      pcVar14 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
    }
    else {
LAB_0c849b0a:
      FUN_0c688864(puVar10,(int)puVar12 - (int)puVar10);
      pcVar14 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
    }
  }
  else {
    pcVar26 = *(code **)(unaff_r5 + 0x48);
    pcVar21 = *(code **)(unaff_r5 + 0x4c);
    if (pcVar26 == pcVar21) {
      uVar22 = (int)pcVar26 - *(int *)(unaff_r5 + 0x44);
      iVar15 = (int)uVar22 >> 2;
      pcVar21 = (code *)(iVar15 * -0x55555555);
      pcVar14 = (code *)0x15555555;
      if ((code *)0x15555555 < pcVar21 + 1) goto LAB_0c8499cc;
      pcVar14 = (code *)0x7fffffec;
      if (uVar22 < 0x7fffffed) {
        pcVar14 = (code *)(iVar15 * 0x55555556);
        if ((code *)(iVar15 * 0x55555556) < pcVar21 + 1) {
          iVar15 = uVar22 + 0xc;
          goto LAB_0c849bb0;
        }
        if (pcVar14 != (code *)0x0) {
          iVar15 = iVar15 << 3;
          goto LAB_0c849bb0;
        }
        iVar6 = 0;
        iVar15 = 0;
      }
      else {
        iVar15 = -4;
LAB_0c849bb0:
        iVar6 = FUN_0c689664(iVar15);
        iVar15 = iVar15 + iVar6;
      }
      puVar33 = (uint *)(iVar6 + uVar22);
      if (puVar33 != (uint *)0x0) {
        pcVar21 = (code *)(uint)*(byte *)(unaff_r7 + 5);
        if ((int)pcVar21 << 0x1f < 0) {
          uVar22 = unaff_r7[6];
          iVar6 = unaff_r7[7];
          if (uVar22 < 0xb) {
            puVar11 = (undefined1 *)((int)puVar33 + 1);
            *(char *)puVar33 = (char)(uVar22 << 1);
          }
          else {
            if (0xffffffef < uVar22) {
LAB_0c8499cc:
              do {
                uVar39 = heapcheck();
                param_4 = (code *)((ulonglong)uVar39 >> 0x20);
                param_2 = (undefined4)uVar39;
                pcVar21 = pcVar21 + -1 + (int)param_4;
                do {
                  pcVar26 = param_4 + 1;
                  if ((*param_4 == (code)0x3d) && (param_4[1] == (code)0x5d)) {
                    unaff_r4 = param_4;
                    if (param_4 != pcVar14) goto code_r0x0c8499fc;
                    break;
                  }
                  param_4 = pcVar26;
                } while (pcVar21 != pcVar26);
              } while( true );
            }
            uVar16 = uVar22 + 0x10 & 0xfffffff0;
            puVar11 = (undefined1 *)FUN_0c689664(uVar16);
            *puVar33 = uVar16 | 1;
            puVar33[1] = uVar22;
            puVar33[2] = (uint)puVar11;
          }
          func_0x0c4c7d80(puVar11,iVar6,uVar22 + 1);
        }
        else {
          uVar22 = unaff_r7[6];
          uVar16 = unaff_r7[7];
          *puVar33 = *puVar31;
          puVar33[1] = uVar22;
          puVar33[2] = uVar16;
        }
      }
      puVar31 = *(uint **)(unaff_r5 + 0x44);
      puVar35 = *(uint **)(unaff_r5 + 0x48);
      if (puVar35 == puVar31) {
        *(uint **)(unaff_r5 + 0x44) = puVar33;
        iVar6 = *(int *)(unaff_r5 + 0x4c);
        *(uint **)(unaff_r5 + 0x48) = puVar33 + 3;
        *(int *)(unaff_r5 + 0x4c) = iVar15;
        goto LAB_0c84a03a;
      }
      *unaff_r7 = (int)puVar33;
      unaff_r7[1] = (int)unaff_r4;
      puVar28 = puVar35;
      puVar34 = puVar33;
      do {
        puVar25 = puVar28 + -3;
        uVar22 = *puVar25;
        uVar16 = puVar28[-2];
        uVar18 = puVar28[-1];
        puVar28[-3] = 0;
        puVar34[-3] = uVar22;
        puVar34[-2] = uVar16;
        puVar34[-1] = uVar18;
        puVar28[-2] = 0;
        puVar28[-1] = 0;
        puVar28 = puVar25;
        puVar34 = puVar34 + -3;
      } while (puVar31 != puVar25);
      unaff_r4 = (code *)unaff_r7[1];
      iVar7 = -0xc - (int)puVar31;
      puVar31 = *(uint **)(unaff_r5 + 0x44);
      puVar28 = *(uint **)(unaff_r5 + 0x48);
      iVar6 = *(int *)(unaff_r5 + 0x4c);
      *(uint *)(unaff_r5 + 0x44) =
           *unaff_r7 + ((((uint)((int)puVar35 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
      *(int *)(unaff_r5 + 0x4c) = iVar15;
      *(uint **)(unaff_r5 + 0x48) = puVar33 + 3;
      if (puVar31 == puVar28) {
LAB_0c84a03a:
        if (puVar31 != (uint *)0x0) goto LAB_0c849c4e;
        goto LAB_0c849edc;
      }
      do {
        while (puVar33 = puVar28 + -3, (int)((uint)(byte)*puVar33 << 0x1f) < 0) {
          FUN_0c688864(puVar28[-1],*puVar33 & 0xfffffffe);
          puVar28 = puVar33;
          if (puVar33 == puVar31) goto LAB_0c849c4e;
        }
        puVar28 = puVar33;
      } while (puVar33 != puVar31);
LAB_0c849c4e:
      FUN_0c688864(puVar31,iVar6 - (int)puVar31);
      pcVar14 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      goto LAB_0c849a56;
    }
    if (pcVar26 != (code *)0x0) {
      if ((bVar1 & 1) == 0) {
        uVar22 = unaff_r7[6];
        uVar16 = unaff_r7[7];
        *(uint *)pcVar26 = *puVar31;
        *(uint *)(pcVar26 + 4) = uVar22;
        *(uint *)(pcVar26 + 8) = uVar16;
        pcVar14 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
      else {
        uVar22 = unaff_r7[6];
        iVar15 = unaff_r7[7];
        if (uVar22 < 0xb) {
          pcVar14 = pcVar26 + 1;
          *pcVar26 = SUB41(uVar22 << 1,0);
        }
        else {
          if (0xffffffef < uVar22) goto LAB_0c8499cc;
          uVar16 = uVar22 + 0x10 & 0xfffffff0;
          pcVar14 = (code *)FUN_0c689664(uVar16);
          *(uint *)pcVar26 = uVar16 | 1;
          *(uint *)(pcVar26 + 4) = uVar22;
          *(code **)(pcVar26 + 8) = pcVar14;
        }
        func_0x0c4c7d80(pcVar14,iVar15,uVar22 + 1);
        pcVar14 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
    }
    *(code **)(unaff_r5 + 0x48) = pcVar26 + 0xc;
  }
LAB_0c849a56:
  if (pcVar14 != (code *)0x0) {
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f)) {
    return unaff_r4 + 2;
  }
  FUN_0c688864(unaff_r7[4],unaff_r7[2] & 0xfffffffe);
  return unaff_r4 + 2;
}


