// FUN_0c849a94 @ 0xc849a94  (thumb)

code * FUN_0c849a94(undefined4 param_1,undefined4 param_2,code *param_3)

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
  ushort *puVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  ushort *puVar17;
  undefined1 *puVar18;
  code *pcVar19;
  uint uVar20;
  ushort *puVar21;
  undefined2 *puVar22;
  code *unaff_r4;
  uint *puVar23;
  int unaff_r5;
  code *pcVar24;
  ushort *puVar25;
  uint *puVar26;
  ushort *puVar27;
  int *unaff_r7;
  undefined1 unaff_r8;
  undefined1 *puVar28;
  uint *puVar29;
  undefined2 *puVar30;
  uint *puVar31;
  undefined1 *puVar32;
  uint *puVar33;
  code *pcVar34;
  uint *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  int iVar38;
  undefined8 uVar39;
  
code_r0x0c849a94:
  puVar25 = *(ushort **)(unaff_r5 + 0x18);
  puVar11 = *(ushort **)(unaff_r5 + 0x1c);
  pcVar19 = (code *)(uint)*(byte *)(unaff_r5 + 0x56);
  if (pcVar19 == (code *)0x0) {
    if (puVar25 != puVar11) {
LAB_0c849d46:
      if (puVar25 != (ushort *)0x0) {
        *(undefined1 *)puVar25 = unaff_r8;
        param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
      *(undefined1 **)(unaff_r5 + 0x18) = (undefined1 *)((int)puVar25 + 1);
      goto LAB_0c849a56;
    }
    puVar10 = *(ushort **)(unaff_r5 + 0x14);
    uVar20 = (int)puVar25 - (int)puVar10;
    puVar32 = (undefined1 *)(uVar20 + 1);
    if ((int)puVar32 < 0) goto LAB_0c8499cc;
    if (uVar20 < 0x3fffffff) {
      puVar15 = (undefined1 *)(uVar20 * 2);
      if (((undefined1 *)(uVar20 * 2) < puVar32) ||
         (puVar32 = puVar15, puVar15 != (undefined1 *)0x0)) goto LAB_0c84a048;
    }
    else {
      puVar32 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
      puVar15 = (undefined1 *)FUN_0c689664(puVar32);
      puVar10 = *(ushort **)(unaff_r5 + 0x14);
      puVar25 = *(ushort **)(unaff_r5 + 0x18);
      puVar11 = *(ushort **)(unaff_r5 + 0x1c);
      puVar32 = puVar32 + (int)puVar15;
    }
    puVar37 = puVar15 + uVar20;
    if (puVar37 != (undefined1 *)0x0) {
      puVar15[uVar20] = unaff_r8;
    }
    puVar28 = puVar37 + 1;
    puVar15 = puVar37;
    puVar5 = puVar25;
    if (puVar25 != puVar10) goto LAB_0c849f28;
    goto LAB_0c849afc;
  }
  if (puVar25 < puVar11) goto LAB_0c849d46;
  puVar5 = *(ushort **)(unaff_r5 + 0x14);
  puVar32 = (undefined1 *)((int)puVar25 + (1 - (int)puVar5));
  if (-1 < (int)puVar32) goto code_r0x0c849ab4;
LAB_0c8499cc:
  uVar39 = heapcheck();
  pcVar24 = (code *)((ulonglong)uVar39 >> 0x20);
  pcVar19 = pcVar19 + -1 + (int)pcVar24;
  unaff_r4 = pcVar24;
LAB_0c8499de:
  pcVar34 = unaff_r4 + 1;
  if ((*unaff_r4 != (code)0x3d) || (unaff_r4[1] != (code)0x5d)) goto LAB_0c8499da;
  if (unaff_r4 == param_3) goto LAB_0c8499cc;
  FUN_0c8480ac(unaff_r7 + 2,(int)uVar39,pcVar24,unaff_r4);
  param_3 = (code *)((uint)*(byte *)(unaff_r7 + 2) << 0x1f);
  if ((int)param_3 < 0) {
    pcVar19 = (code *)unaff_r7[3];
    if (pcVar19 == (code *)0x0) goto LAB_0c8499cc;
    iVar13 = unaff_r7[4];
  }
  else {
    pcVar19 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
    if (pcVar19 == (code *)0x0) goto LAB_0c8499cc;
    iVar13 = (int)unaff_r7 + 9;
  }
  puVar29 = (uint *)(unaff_r7 + 5);
  FUN_0c847fd8(puVar29,(int)uVar39,iVar13,pcVar19 + iVar13);
  bVar1 = *(byte *)(unaff_r7 + 5);
  param_3 = (code *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    uVar20 = (uint)(bVar1 >> 1);
  }
  else {
    uVar20 = unaff_r7[6];
  }
  if (uVar20 == 0) {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f)) {
      pcVar19 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
      if (pcVar19 == (code *)0x1) {
        unaff_r8 = *(undefined1 *)((int)unaff_r7 + 9);
        if (*(char *)(unaff_r5 + 0x55) == '\0') goto code_r0x0c849a94;
LAB_0c849b30:
        pcVar19 = *(code **)(**(int **)(unaff_r5 + 0xc) + 0x14);
        uVar3 = (*pcVar19)(*(int **)(unaff_r5 + 0xc),unaff_r8);
        puVar15 = *(undefined1 **)(unaff_r5 + 0x18);
        puVar32 = *(undefined1 **)(unaff_r5 + 0x1c);
        if (puVar15 < puVar32) {
          if (puVar15 != (undefined1 *)0x0) {
            *puVar15 = uVar3;
          }
          bVar1 = *(byte *)(unaff_r7 + 5);
          *(undefined1 **)(unaff_r5 + 0x18) = puVar15 + 1;
          param_3 = (code *)(bVar1 & 1);
          goto LAB_0c849a56;
        }
        puVar28 = *(undefined1 **)(unaff_r5 + 0x14);
        puVar37 = puVar15 + (1 - (int)puVar28);
        if (-1 < (int)puVar37) {
          uVar20 = (int)puVar32 - (int)puVar28;
          if (uVar20 < 0x3fffffff) {
            puVar18 = (undefined1 *)(uVar20 * 2);
            if (((undefined1 *)(uVar20 * 2) < puVar37) ||
               (puVar12 = puVar28, puVar37 = puVar18, puVar36 = puVar15,
               puVar18 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar37 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar18 = (undefined1 *)FUN_0c689664(puVar37);
            puVar12 = *(undefined1 **)(unaff_r5 + 0x14);
            puVar36 = *(undefined1 **)(unaff_r5 + 0x18);
            puVar32 = *(undefined1 **)(unaff_r5 + 0x1c);
            puVar37 = puVar37 + (int)puVar18;
          }
          puVar8 = puVar15 + ((int)puVar18 - (int)puVar28);
          if (puVar8 != (undefined1 *)0x0) {
            puVar15[(int)puVar18 - (int)puVar28] = uVar3;
          }
          puVar18 = puVar8 + 1;
          puVar28 = puVar8;
          puVar15 = puVar36;
          if (puVar36 != puVar12) {
            do {
              puVar15 = puVar15 + -1;
              puVar28[-1] = *puVar15;
              puVar28 = puVar28 + -1;
            } while (puVar12 != puVar15);
            puVar8 = puVar8 + ((int)puVar12 - (int)puVar36);
          }
          *(undefined1 **)(unaff_r5 + 0x14) = puVar8;
          *(undefined1 **)(unaff_r5 + 0x18) = puVar18;
          *(undefined1 **)(unaff_r5 + 0x1c) = puVar37;
joined_r0x0c849e06:
          if (puVar12 != (undefined1 *)0x0) {
            FUN_0c688864(puVar12,(int)puVar32 - (int)puVar12);
            param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
      }
      else if (pcVar19 == (code *)0x2) {
        puVar11 = (ushort *)((int)unaff_r7 + 9);
        goto LAB_0c849c68;
      }
      goto LAB_0c8499cc;
    }
    pcVar19 = (code *)unaff_r7[3];
    if (pcVar19 == (code *)0x1) {
      unaff_r8 = *(undefined1 *)unaff_r7[4];
      if (*(char *)(unaff_r5 + 0x55) != '\0') goto LAB_0c849b30;
      goto code_r0x0c849a94;
    }
    if (pcVar19 != (code *)0x2) goto LAB_0c8499cc;
    puVar11 = (ushort *)unaff_r7[4];
LAB_0c849c68:
    uVar2 = *puVar11;
    if (*(char *)(unaff_r5 + 0x55) != '\0') {
      uVar3 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))
                        (*(int **)(unaff_r5 + 0xc),(char)uVar2);
      uVar4 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))(*(int **)(unaff_r5 + 0xc),uVar2 >> 8)
      ;
      puVar15 = *(undefined1 **)(unaff_r5 + 0x3c);
      puVar32 = *(undefined1 **)(unaff_r5 + 0x40);
      if (puVar15 < puVar32) {
        if (puVar15 != (undefined1 *)0x0) {
          *puVar15 = uVar3;
          puVar15[1] = uVar4;
        }
        bVar1 = *(byte *)(unaff_r7 + 5);
        *(undefined1 **)(unaff_r5 + 0x3c) = puVar15 + 2;
        param_3 = (code *)(bVar1 & 1);
        goto LAB_0c849a56;
      }
      puVar12 = *(undefined1 **)(unaff_r5 + 0x38);
      iVar13 = (int)puVar15 - (int)puVar12;
      pcVar19 = (code *)(iVar13 >> 1);
      param_3 = pcVar19 + 1;
      if (-1 < (int)param_3) {
        pcVar19 = (code *)(puVar32 + -(int)puVar12);
        if (pcVar19 < (code *)0x7ffffffd) {
          if (pcVar19 < param_3) {
            iVar6 = iVar13 + 2;
            goto LAB_0c849e7c;
          }
          if (pcVar19 != (code *)0x0) {
            iVar6 = (int)pcVar19 * 2;
            goto LAB_0c849e7c;
          }
          iVar7 = 0;
          iVar6 = 0;
        }
        else {
          iVar6 = -2;
LAB_0c849e7c:
          iVar7 = FUN_0c689664(iVar6);
          puVar12 = *(undefined1 **)(unaff_r5 + 0x38);
          puVar15 = *(undefined1 **)(unaff_r5 + 0x3c);
          puVar32 = *(undefined1 **)(unaff_r5 + 0x40);
          iVar6 = iVar6 + iVar7;
        }
        puVar9 = (undefined2 *)(iVar7 + iVar13);
        if (puVar9 != (undefined2 *)0x0) {
          *(undefined1 *)(iVar7 + iVar13) = uVar3;
          *(undefined1 *)((int)puVar9 + 1) = uVar4;
        }
        puVar30 = puVar9 + 1;
        if (puVar15 != puVar12) {
          puVar37 = puVar15;
          puVar22 = puVar9;
          do {
            puVar22 = puVar22 + -1;
            *puVar22 = *(undefined2 *)(puVar37 + -2);
            puVar37 = puVar37 + -2;
          } while ((undefined2 *)(puVar12 + ((int)puVar9 - (int)puVar15)) != puVar22);
          puVar9 = (undefined2 *)
                   ((int)puVar9 + ~((uint)(puVar15 + (-2 - (int)puVar12)) & 0xfffffffe ^ 1));
        }
        *(undefined2 **)(unaff_r5 + 0x38) = puVar9;
        *(undefined2 **)(unaff_r5 + 0x3c) = puVar30;
        *(int *)(unaff_r5 + 0x40) = iVar6;
        goto joined_r0x0c849e06;
      }
      goto LAB_0c8499cc;
    }
    puVar25 = *(ushort **)(unaff_r5 + 0x3c);
    puVar11 = *(ushort **)(unaff_r5 + 0x40);
    if (*(char *)(unaff_r5 + 0x56) != '\0') {
      if (puVar25 < puVar11) {
LAB_0c849d1c:
        if (puVar25 != (ushort *)0x0) {
          *puVar25 = uVar2;
          param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
        }
        *(ushort **)(unaff_r5 + 0x3c) = puVar25 + 1;
        goto LAB_0c849a56;
      }
      puVar10 = *(ushort **)(unaff_r5 + 0x38);
      iVar13 = (int)puVar25 - (int)puVar10;
      pcVar19 = (code *)(iVar13 >> 1);
      param_3 = pcVar19 + 1;
      if (-1 < (int)param_3) {
        pcVar19 = (code *)((int)puVar11 - (int)puVar10);
        if (pcVar19 < (code *)0x7ffffffd) {
          if (pcVar19 < param_3) {
            iVar6 = iVar13 + 2;
            goto LAB_0c849cac;
          }
          if (pcVar19 != (code *)0x0) {
            iVar6 = (int)pcVar19 * 2;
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
          puVar25 = *(ushort **)(unaff_r5 + 0x3c);
          puVar11 = *(ushort **)(unaff_r5 + 0x40);
          iVar6 = iVar6 + iVar7;
        }
        puVar5 = (ushort *)(iVar7 + iVar13);
        if (puVar5 != (ushort *)0x0) {
          *(ushort *)(iVar7 + iVar13) = uVar2;
        }
        puVar27 = puVar5 + 1;
        if (puVar25 != puVar10) {
          puVar17 = puVar25;
          puVar21 = puVar5;
          do {
            puVar21 = puVar21 + -1;
            *puVar21 = puVar17[-1];
            puVar17 = puVar17 + -1;
          } while ((ushort *)(((int)puVar5 - (int)puVar25) + (int)puVar10) != puVar21);
          puVar5 = (ushort *)
                   ((int)puVar5 + ~((uint)((int)puVar25 + (-2 - (int)puVar10)) & 0xfffffffe ^ 1));
        }
        *(ushort **)(unaff_r5 + 0x38) = puVar5;
        *(ushort **)(unaff_r5 + 0x3c) = puVar27;
        *(int *)(unaff_r5 + 0x40) = iVar6;
        goto joined_r0x0c849fbc;
      }
      goto LAB_0c8499cc;
    }
    if (puVar25 < puVar11) goto LAB_0c849d1c;
    puVar10 = *(ushort **)(unaff_r5 + 0x38);
    iVar13 = (int)puVar25 - (int)puVar10;
    pcVar19 = (code *)(iVar13 >> 1);
    param_3 = pcVar19 + 1;
    if ((int)param_3 < 0) goto LAB_0c8499cc;
    pcVar19 = (code *)((int)puVar11 - (int)puVar10);
    if (pcVar19 < (code *)0x7ffffffd) {
      if (pcVar19 < param_3) {
        iVar6 = iVar13 + 2;
        goto LAB_0c849f68;
      }
      if (pcVar19 != (code *)0x0) {
        iVar6 = (int)pcVar19 * 2;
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
      puVar25 = *(ushort **)(unaff_r5 + 0x3c);
      puVar11 = *(ushort **)(unaff_r5 + 0x40);
      iVar6 = iVar6 + iVar7;
    }
    iVar38 = iVar7 + iVar13;
    if (iVar38 != 0) {
      *(ushort *)(iVar7 + iVar13) = uVar2;
    }
    iVar7 = iVar38 + 2;
    iVar13 = iVar38;
    puVar5 = puVar25;
    if (puVar25 != puVar10) {
      do {
        puVar27 = puVar5;
        *(ushort *)(iVar13 + -2) = puVar27[-1];
        iVar13 = iVar13 + -2;
        puVar5 = puVar27 + -1;
      } while (puVar10 != puVar27 + -1);
      iVar38 = iVar38 + ~((int)puVar25 - (int)puVar27 & 0xfffffffeU ^ 1);
    }
    *(int *)(unaff_r5 + 0x38) = iVar38;
    *(int *)(unaff_r5 + 0x3c) = iVar7;
    *(int *)(unaff_r5 + 0x40) = iVar6;
    goto joined_r0x0c849fbc;
  }
  pcVar24 = *(code **)(unaff_r5 + 0x48);
  pcVar19 = *(code **)(unaff_r5 + 0x4c);
  if (pcVar24 != pcVar19) {
    if (pcVar24 != (code *)0x0) {
      if ((bVar1 & 1) == 0) {
        uVar20 = unaff_r7[6];
        uVar14 = unaff_r7[7];
        *(uint *)pcVar24 = *puVar29;
        *(uint *)(pcVar24 + 4) = uVar20;
        *(uint *)(pcVar24 + 8) = uVar14;
        param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
      else {
        uVar20 = unaff_r7[6];
        iVar13 = unaff_r7[7];
        if (uVar20 < 0xb) {
          pcVar19 = pcVar24 + 1;
          *pcVar24 = SUB41(uVar20 << 1,0);
        }
        else {
          if (0xffffffef < uVar20) goto LAB_0c8499cc;
          uVar14 = uVar20 + 0x10 & 0xfffffff0;
          pcVar19 = (code *)FUN_0c689664(uVar14);
          *(uint *)pcVar24 = uVar14 | 1;
          *(uint *)(pcVar24 + 4) = uVar20;
          *(code **)(pcVar24 + 8) = pcVar19;
        }
        func_0x0c4c7d80(pcVar19,iVar13,uVar20 + 1);
        param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
    }
    *(code **)(unaff_r5 + 0x48) = pcVar24 + 0xc;
    goto LAB_0c849a56;
  }
  uVar20 = (int)pcVar24 - *(int *)(unaff_r5 + 0x44);
  iVar13 = (int)uVar20 >> 2;
  pcVar19 = (code *)(iVar13 * -0x55555555);
  param_3 = (code *)0x15555555;
  if ((code *)0x15555555 < pcVar19 + 1) goto LAB_0c8499cc;
  param_3 = (code *)0x7fffffec;
  if (uVar20 < 0x7fffffed) {
    param_3 = (code *)(iVar13 * 0x55555556);
    if ((code *)(iVar13 * 0x55555556) < pcVar19 + 1) {
      iVar13 = uVar20 + 0xc;
      goto LAB_0c849bb0;
    }
    if (param_3 != (code *)0x0) {
      iVar13 = iVar13 << 3;
      goto LAB_0c849bb0;
    }
    iVar6 = 0;
    iVar13 = 0;
  }
  else {
    iVar13 = -4;
LAB_0c849bb0:
    iVar6 = FUN_0c689664(iVar13);
    iVar13 = iVar13 + iVar6;
  }
  puVar31 = (uint *)(iVar6 + uVar20);
  if (puVar31 != (uint *)0x0) {
    pcVar19 = (code *)(uint)*(byte *)(unaff_r7 + 5);
    if ((int)pcVar19 << 0x1f < 0) {
      uVar20 = unaff_r7[6];
      iVar6 = unaff_r7[7];
      if (uVar20 < 0xb) {
        puVar32 = (undefined1 *)((int)puVar31 + 1);
        *(char *)puVar31 = (char)(uVar20 << 1);
      }
      else {
        if (0xffffffef < uVar20) goto LAB_0c8499cc;
        uVar14 = uVar20 + 0x10 & 0xfffffff0;
        puVar32 = (undefined1 *)FUN_0c689664(uVar14);
        *puVar31 = uVar14 | 1;
        puVar31[1] = uVar20;
        puVar31[2] = (uint)puVar32;
      }
      func_0x0c4c7d80(puVar32,iVar6,uVar20 + 1);
    }
    else {
      uVar20 = unaff_r7[6];
      uVar14 = unaff_r7[7];
      *puVar31 = *puVar29;
      puVar31[1] = uVar20;
      puVar31[2] = uVar14;
    }
  }
  puVar29 = *(uint **)(unaff_r5 + 0x44);
  puVar35 = *(uint **)(unaff_r5 + 0x48);
  if (puVar35 == puVar29) {
    *(uint **)(unaff_r5 + 0x44) = puVar31;
    iVar6 = *(int *)(unaff_r5 + 0x4c);
    *(uint **)(unaff_r5 + 0x48) = puVar31 + 3;
    *(int *)(unaff_r5 + 0x4c) = iVar13;
    goto LAB_0c84a03a;
  }
  *unaff_r7 = (int)puVar31;
  unaff_r7[1] = (int)unaff_r4;
  puVar26 = puVar35;
  puVar33 = puVar31;
  do {
    puVar23 = puVar26 + -3;
    uVar20 = *puVar23;
    uVar14 = puVar26[-2];
    uVar16 = puVar26[-1];
    puVar26[-3] = 0;
    puVar33[-3] = uVar20;
    puVar33[-2] = uVar14;
    puVar33[-1] = uVar16;
    puVar26[-2] = 0;
    puVar26[-1] = 0;
    puVar26 = puVar23;
    puVar33 = puVar33 + -3;
  } while (puVar29 != puVar23);
  unaff_r4 = (code *)unaff_r7[1];
  iVar7 = -0xc - (int)puVar29;
  puVar29 = *(uint **)(unaff_r5 + 0x44);
  puVar26 = *(uint **)(unaff_r5 + 0x48);
  iVar6 = *(int *)(unaff_r5 + 0x4c);
  *(uint *)(unaff_r5 + 0x44) =
       *unaff_r7 + ((((uint)((int)puVar35 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
  *(int *)(unaff_r5 + 0x4c) = iVar13;
  *(uint **)(unaff_r5 + 0x48) = puVar31 + 3;
  if (puVar29 == puVar26) {
LAB_0c84a03a:
    if (puVar29 != (uint *)0x0) goto LAB_0c849c4e;
    goto LAB_0c849edc;
  }
  do {
    while (puVar31 = puVar26 + -3, -1 < (int)((uint)(byte)*puVar31 << 0x1f)) {
      puVar26 = puVar31;
      if (puVar31 == puVar29) goto LAB_0c849c4e;
    }
    FUN_0c688864(puVar26[-1],*puVar31 & 0xfffffffe);
    puVar26 = puVar31;
  } while (puVar31 != puVar29);
LAB_0c849c4e:
  FUN_0c688864(puVar29,iVar6 - (int)puVar29);
  param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
  goto LAB_0c849a56;
code_r0x0c849ab4:
  uVar20 = (int)puVar11 - (int)puVar5;
  if (uVar20 < 0x3fffffff) {
    puVar15 = (undefined1 *)(uVar20 * 2);
    if (((undefined1 *)(uVar20 * 2) < puVar32) ||
       (puVar10 = puVar5, puVar27 = puVar25, puVar32 = puVar15, puVar15 != (undefined1 *)0x0))
    goto LAB_0c849fda;
  }
  else {
    puVar32 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
    puVar15 = (undefined1 *)FUN_0c689664(puVar32);
    puVar10 = *(ushort **)(unaff_r5 + 0x14);
    puVar27 = *(ushort **)(unaff_r5 + 0x18);
    puVar11 = *(ushort **)(unaff_r5 + 0x1c);
    puVar32 = puVar32 + (int)puVar15;
  }
  puVar37 = (undefined1 *)((int)puVar25 + ((int)puVar15 - (int)puVar5));
  if (puVar37 != (undefined1 *)0x0) {
    *(undefined1 *)((int)puVar25 + ((int)puVar15 - (int)puVar5)) = unaff_r8;
  }
  puVar28 = puVar37 + 1;
  puVar15 = puVar37;
  puVar5 = puVar27;
  if (puVar27 == puVar10) goto LAB_0c849afc;
  do {
    puVar5 = (ushort *)((int)puVar5 + -1);
    puVar15[-1] = *(undefined1 *)puVar5;
    puVar15 = puVar15 + -1;
    puVar25 = puVar27;
  } while (puVar5 != puVar10);
  goto LAB_0c849af8;
LAB_0c8499da:
  unaff_r4 = pcVar34;
  if (pcVar19 == pcVar34) goto LAB_0c8499cc;
  goto LAB_0c8499de;
LAB_0c849f28:
  do {
    puVar5 = (ushort *)((int)puVar5 + -1);
    puVar15[-1] = *(undefined1 *)puVar5;
    puVar15 = puVar15 + -1;
  } while (puVar10 != puVar5);
LAB_0c849af8:
  puVar37 = puVar37 + ((int)puVar10 - (int)puVar25);
LAB_0c849afc:
  *(undefined1 **)(unaff_r5 + 0x14) = puVar37;
  *(undefined1 **)(unaff_r5 + 0x18) = puVar28;
  *(undefined1 **)(unaff_r5 + 0x1c) = puVar32;
joined_r0x0c849fbc:
  if (puVar10 == (ushort *)0x0) {
LAB_0c849edc:
    param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
  }
  else {
    FUN_0c688864(puVar10,(int)puVar11 - (int)puVar10);
    param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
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


