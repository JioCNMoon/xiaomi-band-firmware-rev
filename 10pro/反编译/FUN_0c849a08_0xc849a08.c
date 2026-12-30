// FUN_0c849a08 @ 0xc849a08  (thumb)

code * FUN_0c849a08(undefined4 param_1,undefined4 param_2,code *param_3,uint param_4)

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
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  ushort *puVar18;
  undefined1 *puVar19;
  code *pcVar20;
  uint uVar21;
  ushort *puVar22;
  undefined2 *puVar23;
  code *unaff_r4;
  uint *puVar24;
  int unaff_r5;
  undefined4 unaff_r6;
  code *pcVar25;
  ushort *puVar26;
  uint *puVar27;
  ushort *puVar28;
  int *unaff_r7;
  undefined1 *puVar29;
  uint *puVar30;
  undefined2 *puVar31;
  uint *puVar32;
  uint *puVar33;
  code *pcVar34;
  uint *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  int iVar38;
  char in_NG;
  undefined8 uVar39;
  
code_r0x0c849a08:
  if (in_NG == '\0') {
    pcVar20 = (code *)(param_4 >> 1);
    if (pcVar20 == (code *)0x0) goto LAB_0c8499cc;
    iVar14 = (int)unaff_r7 + 9;
  }
  else {
    pcVar20 = (code *)unaff_r7[3];
    if (pcVar20 == (code *)0x0) goto LAB_0c8499cc;
    iVar14 = unaff_r7[4];
  }
  puVar30 = (uint *)(unaff_r7 + 5);
  FUN_0c847fd8(puVar30,unaff_r6,iVar14,pcVar20 + iVar14);
  bVar1 = *(byte *)(unaff_r7 + 5);
  param_3 = (code *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    uVar21 = (uint)(bVar1 >> 1);
  }
  else {
    uVar21 = unaff_r7[6];
  }
  if (uVar21 == 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f) < 0) {
      pcVar20 = (code *)unaff_r7[3];
      if (pcVar20 == (code *)0x1) {
        uVar3 = *(undefined1 *)unaff_r7[4];
        if (*(char *)(unaff_r5 + 0x55) == '\0') goto FUN_0c849a94;
LAB_0c849b30:
        pcVar20 = *(code **)(**(int **)(unaff_r5 + 0xc) + 0x14);
        uVar3 = (*pcVar20)(*(int **)(unaff_r5 + 0xc),uVar3);
        puVar16 = *(undefined1 **)(unaff_r5 + 0x18);
        puVar11 = *(undefined1 **)(unaff_r5 + 0x1c);
        if (puVar11 <= puVar16) {
          puVar13 = *(undefined1 **)(unaff_r5 + 0x14);
          puVar29 = puVar16 + (1 - (int)puVar13);
          if ((int)puVar29 < 0) goto LAB_0c8499cc;
          uVar21 = (int)puVar11 - (int)puVar13;
          if (uVar21 < 0x3fffffff) {
            puVar19 = (undefined1 *)(uVar21 * 2);
            if (((undefined1 *)(uVar21 * 2) < puVar29) ||
               (puVar37 = puVar13, puVar29 = puVar19, puVar36 = puVar16,
               puVar19 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar29 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar19 = (undefined1 *)FUN_0c689664(puVar29);
            puVar37 = *(undefined1 **)(unaff_r5 + 0x14);
            puVar36 = *(undefined1 **)(unaff_r5 + 0x18);
            puVar11 = *(undefined1 **)(unaff_r5 + 0x1c);
            puVar29 = puVar29 + (int)puVar19;
          }
          puVar8 = puVar16 + ((int)puVar19 - (int)puVar13);
          if (puVar8 != (undefined1 *)0x0) {
            puVar16[(int)puVar19 - (int)puVar13] = uVar3;
          }
          puVar19 = puVar8 + 1;
          puVar13 = puVar8;
          puVar16 = puVar36;
          if (puVar36 != puVar37) {
            do {
              puVar16 = puVar16 + -1;
              puVar13[-1] = *puVar16;
              puVar13 = puVar13 + -1;
            } while (puVar37 != puVar16);
            puVar8 = puVar8 + ((int)puVar37 - (int)puVar36);
          }
          *(undefined1 **)(unaff_r5 + 0x14) = puVar8;
          *(undefined1 **)(unaff_r5 + 0x18) = puVar19;
          *(undefined1 **)(unaff_r5 + 0x1c) = puVar29;
joined_r0x0c849e06:
          if (puVar37 != (undefined1 *)0x0) {
            FUN_0c688864(puVar37,(int)puVar11 - (int)puVar37);
            param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
        if (puVar16 != (undefined1 *)0x0) {
          *puVar16 = uVar3;
        }
        bVar1 = *(byte *)(unaff_r7 + 5);
        *(undefined1 **)(unaff_r5 + 0x18) = puVar16 + 1;
        param_3 = (code *)(bVar1 & 1);
      }
      else {
        if (pcVar20 != (code *)0x2) goto LAB_0c8499cc;
        puVar12 = (ushort *)unaff_r7[4];
LAB_0c849c68:
        uVar2 = *puVar12;
        if (*(char *)(unaff_r5 + 0x55) == '\0') {
          puVar26 = *(ushort **)(unaff_r5 + 0x3c);
          puVar12 = *(ushort **)(unaff_r5 + 0x40);
          if (*(char *)(unaff_r5 + 0x56) == '\0') {
            if (puVar26 < puVar12) goto LAB_0c849d1c;
            puVar10 = *(ushort **)(unaff_r5 + 0x38);
            iVar14 = (int)puVar26 - (int)puVar10;
            pcVar20 = (code *)(iVar14 >> 1);
            param_3 = pcVar20 + 1;
            if ((int)param_3 < 0) goto LAB_0c8499cc;
            pcVar20 = (code *)((int)puVar12 - (int)puVar10);
            if (pcVar20 < (code *)0x7ffffffd) {
              if (pcVar20 < param_3) {
                iVar6 = iVar14 + 2;
                goto LAB_0c849f68;
              }
              if (pcVar20 != (code *)0x0) {
                iVar6 = (int)pcVar20 * 2;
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
              puVar26 = *(ushort **)(unaff_r5 + 0x3c);
              puVar12 = *(ushort **)(unaff_r5 + 0x40);
              iVar6 = iVar6 + iVar7;
            }
            iVar38 = iVar7 + iVar14;
            if (iVar38 != 0) {
              *(ushort *)(iVar7 + iVar14) = uVar2;
            }
            iVar7 = iVar38 + 2;
            iVar14 = iVar38;
            puVar5 = puVar26;
            if (puVar26 != puVar10) {
              do {
                puVar28 = puVar5;
                *(ushort *)(iVar14 + -2) = puVar28[-1];
                iVar14 = iVar14 + -2;
                puVar5 = puVar28 + -1;
              } while (puVar10 != puVar28 + -1);
              iVar38 = iVar38 + ~((int)puVar26 - (int)puVar28 & 0xfffffffeU ^ 1);
            }
            *(int *)(unaff_r5 + 0x38) = iVar38;
            *(int *)(unaff_r5 + 0x3c) = iVar7;
            *(int *)(unaff_r5 + 0x40) = iVar6;
            goto joined_r0x0c849b06;
          }
          if (puVar12 <= puVar26) {
            puVar10 = *(ushort **)(unaff_r5 + 0x38);
            iVar14 = (int)puVar26 - (int)puVar10;
            pcVar20 = (code *)(iVar14 >> 1);
            param_3 = pcVar20 + 1;
            if ((int)param_3 < 0) goto LAB_0c8499cc;
            pcVar20 = (code *)((int)puVar12 - (int)puVar10);
            if (pcVar20 < (code *)0x7ffffffd) {
              if (pcVar20 < param_3) {
                iVar6 = iVar14 + 2;
                goto LAB_0c849cac;
              }
              if (pcVar20 != (code *)0x0) {
                iVar6 = (int)pcVar20 * 2;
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
              puVar26 = *(ushort **)(unaff_r5 + 0x3c);
              puVar12 = *(ushort **)(unaff_r5 + 0x40);
              iVar6 = iVar6 + iVar7;
            }
            puVar5 = (ushort *)(iVar7 + iVar14);
            if (puVar5 != (ushort *)0x0) {
              *(ushort *)(iVar7 + iVar14) = uVar2;
            }
            puVar28 = puVar5 + 1;
            if (puVar26 != puVar10) {
              puVar18 = puVar26;
              puVar22 = puVar5;
              do {
                puVar22 = puVar22 + -1;
                *puVar22 = puVar18[-1];
                puVar18 = puVar18 + -1;
              } while ((ushort *)(((int)puVar5 - (int)puVar26) + (int)puVar10) != puVar22);
              puVar5 = (ushort *)
                       ((int)puVar5 + ~((uint)((int)puVar26 + (-2 - (int)puVar10)) & 0xfffffffe ^ 1)
                       );
            }
            *(ushort **)(unaff_r5 + 0x38) = puVar5;
            *(ushort **)(unaff_r5 + 0x3c) = puVar28;
            *(int *)(unaff_r5 + 0x40) = iVar6;
            if (puVar10 == (ushort *)0x0) goto LAB_0c849edc;
            goto LAB_0c849b0a;
          }
LAB_0c849d1c:
          if (puVar26 != (ushort *)0x0) {
            *puVar26 = uVar2;
            param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
          }
          *(ushort **)(unaff_r5 + 0x3c) = puVar26 + 1;
        }
        else {
          uVar3 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))
                            (*(int **)(unaff_r5 + 0xc),(char)uVar2);
          uVar4 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))
                            (*(int **)(unaff_r5 + 0xc),uVar2 >> 8);
          puVar16 = *(undefined1 **)(unaff_r5 + 0x3c);
          puVar11 = *(undefined1 **)(unaff_r5 + 0x40);
          if (puVar11 <= puVar16) {
            puVar37 = *(undefined1 **)(unaff_r5 + 0x38);
            iVar14 = (int)puVar16 - (int)puVar37;
            pcVar20 = (code *)(iVar14 >> 1);
            param_3 = pcVar20 + 1;
            if ((int)param_3 < 0) goto LAB_0c8499cc;
            pcVar20 = (code *)(puVar11 + -(int)puVar37);
            if (pcVar20 < (code *)0x7ffffffd) {
              if (pcVar20 < param_3) {
                iVar6 = iVar14 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar20 != (code *)0x0) {
                iVar6 = (int)pcVar20 * 2;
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
              puVar16 = *(undefined1 **)(unaff_r5 + 0x3c);
              puVar11 = *(undefined1 **)(unaff_r5 + 0x40);
              iVar6 = iVar6 + iVar7;
            }
            puVar9 = (undefined2 *)(iVar7 + iVar14);
            if (puVar9 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar7 + iVar14) = uVar3;
              *(undefined1 *)((int)puVar9 + 1) = uVar4;
            }
            puVar31 = puVar9 + 1;
            if (puVar16 != puVar37) {
              puVar29 = puVar16;
              puVar23 = puVar9;
              do {
                puVar23 = puVar23 + -1;
                *puVar23 = *(undefined2 *)(puVar29 + -2);
                puVar29 = puVar29 + -2;
              } while ((undefined2 *)(puVar37 + ((int)puVar9 - (int)puVar16)) != puVar23);
              puVar9 = (undefined2 *)
                       ((int)puVar9 + ~((uint)(puVar16 + (-2 - (int)puVar37)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(unaff_r5 + 0x38) = puVar9;
            *(undefined2 **)(unaff_r5 + 0x3c) = puVar31;
            *(int *)(unaff_r5 + 0x40) = iVar6;
            goto joined_r0x0c849e06;
          }
          if (puVar16 != (undefined1 *)0x0) {
            *puVar16 = uVar3;
            puVar16[1] = uVar4;
          }
          bVar1 = *(byte *)(unaff_r7 + 5);
          *(undefined1 **)(unaff_r5 + 0x3c) = puVar16 + 2;
          param_3 = (code *)(bVar1 & 1);
        }
      }
      goto LAB_0c849a56;
    }
    pcVar20 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
    if (pcVar20 != (code *)0x1) {
      if (pcVar20 != (code *)0x2) goto LAB_0c8499cc;
      puVar12 = (ushort *)((int)unaff_r7 + 9);
      goto LAB_0c849c68;
    }
    uVar3 = *(undefined1 *)((int)unaff_r7 + 9);
    if (*(char *)(unaff_r5 + 0x55) != '\0') goto LAB_0c849b30;
FUN_0c849a94:
    puVar26 = *(ushort **)(unaff_r5 + 0x18);
    puVar12 = *(ushort **)(unaff_r5 + 0x1c);
    pcVar20 = (code *)(uint)*(byte *)(unaff_r5 + 0x56);
    if (pcVar20 == (code *)0x0) {
      if (puVar26 != puVar12) {
LAB_0c849d46:
        if (puVar26 != (ushort *)0x0) {
          *(undefined1 *)puVar26 = uVar3;
          param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
        }
        *(undefined1 **)(unaff_r5 + 0x18) = (undefined1 *)((int)puVar26 + 1);
        goto LAB_0c849a56;
      }
      puVar10 = *(ushort **)(unaff_r5 + 0x14);
      uVar21 = (int)puVar26 - (int)puVar10;
      puVar11 = (undefined1 *)(uVar21 + 1);
      if ((int)puVar11 < 0) goto LAB_0c8499cc;
      if (uVar21 < 0x3fffffff) {
        puVar16 = (undefined1 *)(uVar21 * 2);
        if (((undefined1 *)(uVar21 * 2) < puVar11) ||
           (puVar11 = puVar16, puVar16 != (undefined1 *)0x0)) goto LAB_0c84a048;
      }
      else {
        puVar11 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
        puVar16 = (undefined1 *)FUN_0c689664(puVar11);
        puVar10 = *(ushort **)(unaff_r5 + 0x14);
        puVar26 = *(ushort **)(unaff_r5 + 0x18);
        puVar12 = *(ushort **)(unaff_r5 + 0x1c);
        puVar11 = puVar11 + (int)puVar16;
      }
      puVar37 = puVar16 + uVar21;
      if (puVar37 != (undefined1 *)0x0) {
        puVar16[uVar21] = uVar3;
      }
      puVar29 = puVar37 + 1;
      puVar16 = puVar37;
      puVar5 = puVar26;
      if (puVar26 == puVar10) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar16[-1] = *(undefined1 *)puVar5;
        puVar16 = puVar16 + -1;
      } while (puVar10 != puVar5);
    }
    else {
      if (puVar26 < puVar12) goto LAB_0c849d46;
      puVar5 = *(ushort **)(unaff_r5 + 0x14);
      puVar11 = (undefined1 *)((int)puVar26 + (1 - (int)puVar5));
      if ((int)puVar11 < 0) goto LAB_0c8499cc;
      uVar21 = (int)puVar12 - (int)puVar5;
      if (uVar21 < 0x3fffffff) {
        puVar16 = (undefined1 *)(uVar21 * 2);
        if (((undefined1 *)(uVar21 * 2) < puVar11) ||
           (puVar10 = puVar5, puVar28 = puVar26, puVar11 = puVar16, puVar16 != (undefined1 *)0x0))
        goto LAB_0c849fda;
      }
      else {
        puVar11 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
        puVar16 = (undefined1 *)FUN_0c689664(puVar11);
        puVar10 = *(ushort **)(unaff_r5 + 0x14);
        puVar28 = *(ushort **)(unaff_r5 + 0x18);
        puVar12 = *(ushort **)(unaff_r5 + 0x1c);
        puVar11 = puVar11 + (int)puVar16;
      }
      puVar37 = (undefined1 *)((int)puVar26 + ((int)puVar16 - (int)puVar5));
      if (puVar37 != (undefined1 *)0x0) {
        *(undefined1 *)((int)puVar26 + ((int)puVar16 - (int)puVar5)) = uVar3;
      }
      puVar29 = puVar37 + 1;
      puVar16 = puVar37;
      puVar5 = puVar28;
      if (puVar28 == puVar10) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar16[-1] = *(undefined1 *)puVar5;
        puVar16 = puVar16 + -1;
        puVar26 = puVar28;
      } while (puVar5 != puVar10);
    }
    puVar37 = puVar37 + ((int)puVar10 - (int)puVar26);
LAB_0c849afc:
    *(undefined1 **)(unaff_r5 + 0x14) = puVar37;
    *(undefined1 **)(unaff_r5 + 0x18) = puVar29;
    *(undefined1 **)(unaff_r5 + 0x1c) = puVar11;
joined_r0x0c849b06:
    if (puVar10 == (ushort *)0x0) {
LAB_0c849edc:
      param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
    }
    else {
LAB_0c849b0a:
      FUN_0c688864(puVar10,(int)puVar12 - (int)puVar10);
      param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
    }
  }
  else {
    pcVar25 = *(code **)(unaff_r5 + 0x48);
    pcVar20 = *(code **)(unaff_r5 + 0x4c);
    if (pcVar25 == pcVar20) {
      uVar21 = (int)pcVar25 - *(int *)(unaff_r5 + 0x44);
      iVar14 = (int)uVar21 >> 2;
      pcVar20 = (code *)(iVar14 * -0x55555555);
      param_3 = (code *)0x15555555;
      if ((code *)0x15555555 < pcVar20 + 1) goto LAB_0c8499cc;
      param_3 = (code *)0x7fffffec;
      if (uVar21 < 0x7fffffed) {
        param_3 = (code *)(iVar14 * 0x55555556);
        if ((code *)(iVar14 * 0x55555556) < pcVar20 + 1) {
          iVar14 = uVar21 + 0xc;
          goto LAB_0c849bb0;
        }
        if (param_3 != (code *)0x0) {
          iVar14 = iVar14 << 3;
          goto LAB_0c849bb0;
        }
        iVar6 = 0;
        iVar14 = 0;
      }
      else {
        iVar14 = -4;
LAB_0c849bb0:
        iVar6 = FUN_0c689664(iVar14);
        iVar14 = iVar14 + iVar6;
      }
      puVar32 = (uint *)(iVar6 + uVar21);
      if (puVar32 != (uint *)0x0) {
        pcVar20 = (code *)(uint)*(byte *)(unaff_r7 + 5);
        if ((int)pcVar20 << 0x1f < 0) {
          uVar21 = unaff_r7[6];
          iVar6 = unaff_r7[7];
          if (uVar21 < 0xb) {
            puVar11 = (undefined1 *)((int)puVar32 + 1);
            *(char *)puVar32 = (char)(uVar21 << 1);
          }
          else {
            if (0xffffffef < uVar21) {
LAB_0c8499cc:
              do {
                uVar39 = heapcheck();
                pcVar25 = (code *)((ulonglong)uVar39 >> 0x20);
                unaff_r6 = (undefined4)uVar39;
                pcVar20 = pcVar20 + -1 + (int)pcVar25;
                unaff_r4 = pcVar25;
                do {
                  pcVar34 = unaff_r4 + 1;
                  if ((*unaff_r4 == (code)0x3d) && (unaff_r4[1] == (code)0x5d)) {
                    if (unaff_r4 != param_3) {
                      FUN_0c8480ac(unaff_r7 + 2,unaff_r6,pcVar25,unaff_r4);
                      param_4 = (uint)*(byte *)(unaff_r7 + 2);
                      param_3 = (code *)(param_4 << 0x1f);
                      in_NG = (int)param_3 < 0;
                      goto code_r0x0c849a08;
                    }
                    break;
                  }
                  unaff_r4 = pcVar34;
                } while (pcVar20 != pcVar34);
              } while( true );
            }
            uVar15 = uVar21 + 0x10 & 0xfffffff0;
            puVar11 = (undefined1 *)FUN_0c689664(uVar15);
            *puVar32 = uVar15 | 1;
            puVar32[1] = uVar21;
            puVar32[2] = (uint)puVar11;
          }
          func_0x0c4c7d80(puVar11,iVar6,uVar21 + 1);
        }
        else {
          uVar21 = unaff_r7[6];
          uVar15 = unaff_r7[7];
          *puVar32 = *puVar30;
          puVar32[1] = uVar21;
          puVar32[2] = uVar15;
        }
      }
      puVar30 = *(uint **)(unaff_r5 + 0x44);
      puVar35 = *(uint **)(unaff_r5 + 0x48);
      if (puVar35 == puVar30) {
        *(uint **)(unaff_r5 + 0x44) = puVar32;
        iVar6 = *(int *)(unaff_r5 + 0x4c);
        *(uint **)(unaff_r5 + 0x48) = puVar32 + 3;
        *(int *)(unaff_r5 + 0x4c) = iVar14;
        goto LAB_0c84a03a;
      }
      *unaff_r7 = (int)puVar32;
      unaff_r7[1] = (int)unaff_r4;
      puVar27 = puVar35;
      puVar33 = puVar32;
      do {
        puVar24 = puVar27 + -3;
        uVar21 = *puVar24;
        uVar15 = puVar27[-2];
        uVar17 = puVar27[-1];
        puVar27[-3] = 0;
        puVar33[-3] = uVar21;
        puVar33[-2] = uVar15;
        puVar33[-1] = uVar17;
        puVar27[-2] = 0;
        puVar27[-1] = 0;
        puVar27 = puVar24;
        puVar33 = puVar33 + -3;
      } while (puVar30 != puVar24);
      unaff_r4 = (code *)unaff_r7[1];
      iVar7 = -0xc - (int)puVar30;
      puVar30 = *(uint **)(unaff_r5 + 0x44);
      puVar27 = *(uint **)(unaff_r5 + 0x48);
      iVar6 = *(int *)(unaff_r5 + 0x4c);
      *(uint *)(unaff_r5 + 0x44) =
           *unaff_r7 + ((((uint)((int)puVar35 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
      *(int *)(unaff_r5 + 0x4c) = iVar14;
      *(uint **)(unaff_r5 + 0x48) = puVar32 + 3;
      if (puVar30 == puVar27) {
LAB_0c84a03a:
        if (puVar30 != (uint *)0x0) goto LAB_0c849c4e;
        goto LAB_0c849edc;
      }
      do {
        while (puVar32 = puVar27 + -3, (int)((uint)(byte)*puVar32 << 0x1f) < 0) {
          FUN_0c688864(puVar27[-1],*puVar32 & 0xfffffffe);
          puVar27 = puVar32;
          if (puVar32 == puVar30) goto LAB_0c849c4e;
        }
        puVar27 = puVar32;
      } while (puVar32 != puVar30);
LAB_0c849c4e:
      FUN_0c688864(puVar30,iVar6 - (int)puVar30);
      param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      goto LAB_0c849a56;
    }
    if (pcVar25 != (code *)0x0) {
      if ((bVar1 & 1) == 0) {
        uVar21 = unaff_r7[6];
        uVar15 = unaff_r7[7];
        *(uint *)pcVar25 = *puVar30;
        *(uint *)(pcVar25 + 4) = uVar21;
        *(uint *)(pcVar25 + 8) = uVar15;
        param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
      else {
        uVar21 = unaff_r7[6];
        iVar14 = unaff_r7[7];
        if (uVar21 < 0xb) {
          pcVar20 = pcVar25 + 1;
          *pcVar25 = SUB41(uVar21 << 1,0);
        }
        else {
          if (0xffffffef < uVar21) goto LAB_0c8499cc;
          uVar15 = uVar21 + 0x10 & 0xfffffff0;
          pcVar20 = (code *)FUN_0c689664(uVar15);
          *(uint *)pcVar25 = uVar15 | 1;
          *(uint *)(pcVar25 + 4) = uVar21;
          *(code **)(pcVar25 + 8) = pcVar20;
        }
        func_0x0c4c7d80(pcVar20,iVar14,uVar21 + 1);
        param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
    }
    *(code **)(unaff_r5 + 0x48) = pcVar25 + 0xc;
  }
LAB_0c849a56:
  if (param_3 != (code *)0x0) {
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f)) {
    return unaff_r4 + 2;
  }
  FUN_0c688864(unaff_r7[4],unaff_r7[2] & 0xfffffffe);
  return unaff_r4 + 2;
}


