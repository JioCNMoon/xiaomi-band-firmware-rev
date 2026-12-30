// FUN_0c849b24 @ 0xc849b24  (thumb)

code * FUN_0c849b24(undefined4 param_1,undefined4 param_2,code *param_3,uint param_4)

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
  undefined1 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  undefined1 *puVar18;
  code *pcVar19;
  ushort *puVar20;
  uint uVar21;
  undefined2 *puVar22;
  code *unaff_r4;
  uint *puVar23;
  int unaff_r5;
  code *pcVar24;
  ushort *puVar25;
  uint *puVar26;
  ushort *puVar27;
  int *unaff_r7;
  uint *puVar28;
  undefined2 *puVar29;
  uint *puVar30;
  undefined1 *puVar31;
  uint *puVar32;
  code *pcVar33;
  undefined1 *puVar34;
  uint *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  int iVar38;
  undefined8 uVar39;
  
code_r0x0c849b24:
  uVar3 = *(undefined1 *)((int)unaff_r7 + 9);
  if (param_4 == 0) goto FUN_0c849a94;
LAB_0c849b30:
  pcVar19 = *(code **)(**(int **)(unaff_r5 + 0xc) + 0x14);
  uVar3 = (*pcVar19)(*(int **)(unaff_r5 + 0xc),uVar3);
  puVar34 = *(undefined1 **)(unaff_r5 + 0x18);
  puVar37 = *(undefined1 **)(unaff_r5 + 0x1c);
  if (puVar37 <= puVar34) {
    puVar12 = *(undefined1 **)(unaff_r5 + 0x14);
    puVar31 = puVar34 + (1 - (int)puVar12);
    if ((int)puVar31 < 0) goto LAB_0c8499cc;
    uVar21 = (int)puVar37 - (int)puVar12;
    if (uVar21 < 0x3fffffff) {
      puVar18 = (undefined1 *)(uVar21 * 2);
      if (((undefined1 *)(uVar21 * 2) < puVar31) ||
         (puVar13 = puVar12, puVar31 = puVar18, puVar36 = puVar34, puVar18 != (undefined1 *)0x0))
      goto LAB_0c849ff0;
    }
    else {
      puVar31 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
      puVar18 = (undefined1 *)FUN_0c689664(puVar31);
      puVar13 = *(undefined1 **)(unaff_r5 + 0x14);
      puVar36 = *(undefined1 **)(unaff_r5 + 0x18);
      puVar37 = *(undefined1 **)(unaff_r5 + 0x1c);
      puVar31 = puVar31 + (int)puVar18;
    }
    puVar8 = puVar34 + ((int)puVar18 - (int)puVar12);
    if (puVar8 != (undefined1 *)0x0) {
      puVar34[(int)puVar18 - (int)puVar12] = uVar3;
    }
    puVar18 = puVar8 + 1;
    puVar12 = puVar8;
    puVar34 = puVar36;
    if (puVar36 != puVar13) {
      do {
        puVar34 = puVar34 + -1;
        puVar12[-1] = *puVar34;
        puVar12 = puVar12 + -1;
      } while (puVar13 != puVar34);
      puVar8 = puVar8 + ((int)puVar13 - (int)puVar36);
    }
    *(undefined1 **)(unaff_r5 + 0x14) = puVar8;
    *(undefined1 **)(unaff_r5 + 0x18) = puVar18;
    *(undefined1 **)(unaff_r5 + 0x1c) = puVar31;
joined_r0x0c849eda:
    if (puVar13 != (undefined1 *)0x0) {
      FUN_0c688864(puVar13,(int)puVar37 - (int)puVar13);
      param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      goto LAB_0c849a56;
    }
    goto LAB_0c849edc;
  }
  if (puVar34 != (undefined1 *)0x0) {
    *puVar34 = uVar3;
  }
  bVar1 = *(byte *)(unaff_r7 + 5);
  *(undefined1 **)(unaff_r5 + 0x18) = puVar34 + 1;
  param_3 = (code *)(bVar1 & 1);
  goto LAB_0c849a56;
LAB_0c8499cc:
  uVar39 = heapcheck();
  pcVar24 = (code *)((ulonglong)uVar39 >> 0x20);
  pcVar19 = pcVar19 + -1 + (int)pcVar24;
  unaff_r4 = pcVar24;
LAB_0c8499de:
  pcVar33 = unaff_r4 + 1;
  if ((*unaff_r4 != (code)0x3d) || (unaff_r4[1] != (code)0x5d)) goto LAB_0c8499da;
  if (unaff_r4 == param_3) goto LAB_0c8499cc;
  FUN_0c8480ac(unaff_r7 + 2,(int)uVar39,pcVar24,unaff_r4);
  param_3 = (code *)((uint)*(byte *)(unaff_r7 + 2) << 0x1f);
  if ((int)param_3 < 0) {
    pcVar19 = (code *)unaff_r7[3];
    if (pcVar19 == (code *)0x0) goto LAB_0c8499cc;
    iVar14 = unaff_r7[4];
  }
  else {
    pcVar19 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
    if (pcVar19 == (code *)0x0) goto LAB_0c8499cc;
    iVar14 = (int)unaff_r7 + 9;
  }
  puVar28 = (uint *)(unaff_r7 + 5);
  FUN_0c847fd8(puVar28,(int)uVar39,iVar14,pcVar19 + iVar14);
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
      pcVar19 = (code *)unaff_r7[3];
      if (pcVar19 == (code *)0x1) {
        uVar3 = *(undefined1 *)unaff_r7[4];
        if (*(char *)(unaff_r5 + 0x55) == '\0') goto FUN_0c849a94;
        goto LAB_0c849b30;
      }
      if (pcVar19 != (code *)0x2) goto LAB_0c8499cc;
      puVar11 = (ushort *)unaff_r7[4];
    }
    else {
      pcVar19 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
      if (pcVar19 == (code *)0x1) {
        param_4 = (uint)*(byte *)(unaff_r5 + 0x55);
        goto code_r0x0c849b24;
      }
      if (pcVar19 != (code *)0x2) goto LAB_0c8499cc;
      puVar11 = (ushort *)((int)unaff_r7 + 9);
    }
    uVar2 = *puVar11;
    if (*(char *)(unaff_r5 + 0x55) != '\0') {
      uVar3 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))
                        (*(int **)(unaff_r5 + 0xc),(char)uVar2);
      uVar4 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))(*(int **)(unaff_r5 + 0xc),uVar2 >> 8)
      ;
      puVar34 = *(undefined1 **)(unaff_r5 + 0x3c);
      puVar37 = *(undefined1 **)(unaff_r5 + 0x40);
      if (puVar34 < puVar37) {
        if (puVar34 != (undefined1 *)0x0) {
          *puVar34 = uVar3;
          puVar34[1] = uVar4;
        }
        bVar1 = *(byte *)(unaff_r7 + 5);
        *(undefined1 **)(unaff_r5 + 0x3c) = puVar34 + 2;
        param_3 = (code *)(bVar1 & 1);
        goto LAB_0c849a56;
      }
      puVar13 = *(undefined1 **)(unaff_r5 + 0x38);
      iVar14 = (int)puVar34 - (int)puVar13;
      pcVar19 = (code *)(iVar14 >> 1);
      param_3 = pcVar19 + 1;
      if (-1 < (int)param_3) {
        pcVar19 = (code *)(puVar37 + -(int)puVar13);
        if (pcVar19 < (code *)0x7ffffffd) {
          if (pcVar19 < param_3) {
            iVar6 = iVar14 + 2;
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
          puVar13 = *(undefined1 **)(unaff_r5 + 0x38);
          puVar34 = *(undefined1 **)(unaff_r5 + 0x3c);
          puVar37 = *(undefined1 **)(unaff_r5 + 0x40);
          iVar6 = iVar6 + iVar7;
        }
        puVar9 = (undefined2 *)(iVar7 + iVar14);
        if (puVar9 != (undefined2 *)0x0) {
          *(undefined1 *)(iVar7 + iVar14) = uVar3;
          *(undefined1 *)((int)puVar9 + 1) = uVar4;
        }
        puVar29 = puVar9 + 1;
        if (puVar34 != puVar13) {
          puVar31 = puVar34;
          puVar22 = puVar9;
          do {
            puVar22 = puVar22 + -1;
            *puVar22 = *(undefined2 *)(puVar31 + -2);
            puVar31 = puVar31 + -2;
          } while ((undefined2 *)(puVar13 + ((int)puVar9 - (int)puVar34)) != puVar22);
          puVar9 = (undefined2 *)
                   ((int)puVar9 + ~((uint)(puVar34 + (-2 - (int)puVar13)) & 0xfffffffe ^ 1));
        }
        *(undefined2 **)(unaff_r5 + 0x38) = puVar9;
        *(undefined2 **)(unaff_r5 + 0x3c) = puVar29;
        *(int *)(unaff_r5 + 0x40) = iVar6;
        goto joined_r0x0c849eda;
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
      iVar14 = (int)puVar25 - (int)puVar10;
      pcVar19 = (code *)(iVar14 >> 1);
      param_3 = pcVar19 + 1;
      if (-1 < (int)param_3) {
        pcVar19 = (code *)((int)puVar11 - (int)puVar10);
        if (pcVar19 < (code *)0x7ffffffd) {
          if (pcVar19 < param_3) {
            iVar6 = iVar14 + 2;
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
        puVar5 = (ushort *)(iVar7 + iVar14);
        if (puVar5 != (ushort *)0x0) {
          *(ushort *)(iVar7 + iVar14) = uVar2;
        }
        puVar27 = puVar5 + 1;
        if (puVar25 != puVar10) {
          puVar17 = puVar25;
          puVar20 = puVar5;
          do {
            puVar20 = puVar20 + -1;
            *puVar20 = puVar17[-1];
            puVar17 = puVar17 + -1;
          } while ((ushort *)(((int)puVar5 - (int)puVar25) + (int)puVar10) != puVar20);
          puVar5 = (ushort *)
                   ((int)puVar5 + ~((uint)((int)puVar25 + (-2 - (int)puVar10)) & 0xfffffffe ^ 1));
        }
        *(ushort **)(unaff_r5 + 0x38) = puVar5;
        *(ushort **)(unaff_r5 + 0x3c) = puVar27;
        *(int *)(unaff_r5 + 0x40) = iVar6;
        goto joined_r0x0c849d04;
      }
      goto LAB_0c8499cc;
    }
    if (puVar25 < puVar11) goto LAB_0c849d1c;
    puVar10 = *(ushort **)(unaff_r5 + 0x38);
    iVar14 = (int)puVar25 - (int)puVar10;
    pcVar19 = (code *)(iVar14 >> 1);
    param_3 = pcVar19 + 1;
    if ((int)param_3 < 0) goto LAB_0c8499cc;
    pcVar19 = (code *)((int)puVar11 - (int)puVar10);
    if (pcVar19 < (code *)0x7ffffffd) {
      if (pcVar19 < param_3) {
        iVar6 = iVar14 + 2;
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
    iVar38 = iVar7 + iVar14;
    if (iVar38 != 0) {
      *(ushort *)(iVar7 + iVar14) = uVar2;
    }
    iVar7 = iVar38 + 2;
    iVar14 = iVar38;
    puVar5 = puVar25;
    if (puVar25 != puVar10) {
      do {
        puVar27 = puVar5;
        *(ushort *)(iVar14 + -2) = puVar27[-1];
        iVar14 = iVar14 + -2;
        puVar5 = puVar27 + -1;
      } while (puVar10 != puVar27 + -1);
      iVar38 = iVar38 + ~((int)puVar25 - (int)puVar27 & 0xfffffffeU ^ 1);
    }
    *(int *)(unaff_r5 + 0x38) = iVar38;
    *(int *)(unaff_r5 + 0x3c) = iVar7;
    *(int *)(unaff_r5 + 0x40) = iVar6;
    goto joined_r0x0c849d04;
  }
  pcVar24 = *(code **)(unaff_r5 + 0x48);
  pcVar19 = *(code **)(unaff_r5 + 0x4c);
  if (pcVar24 != pcVar19) {
    if (pcVar24 != (code *)0x0) {
      if ((bVar1 & 1) == 0) {
        uVar21 = unaff_r7[6];
        uVar15 = unaff_r7[7];
        *(uint *)pcVar24 = *puVar28;
        *(uint *)(pcVar24 + 4) = uVar21;
        *(uint *)(pcVar24 + 8) = uVar15;
        param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
      else {
        uVar21 = unaff_r7[6];
        iVar14 = unaff_r7[7];
        if (uVar21 < 0xb) {
          pcVar19 = pcVar24 + 1;
          *pcVar24 = SUB41(uVar21 << 1,0);
        }
        else {
          if (0xffffffef < uVar21) goto LAB_0c8499cc;
          uVar15 = uVar21 + 0x10 & 0xfffffff0;
          pcVar19 = (code *)FUN_0c689664(uVar15);
          *(uint *)pcVar24 = uVar15 | 1;
          *(uint *)(pcVar24 + 4) = uVar21;
          *(code **)(pcVar24 + 8) = pcVar19;
        }
        func_0x0c4c7d80(pcVar19,iVar14,uVar21 + 1);
        param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      }
    }
    *(code **)(unaff_r5 + 0x48) = pcVar24 + 0xc;
    goto LAB_0c849a56;
  }
  uVar21 = (int)pcVar24 - *(int *)(unaff_r5 + 0x44);
  iVar14 = (int)uVar21 >> 2;
  pcVar19 = (code *)(iVar14 * -0x55555555);
  param_3 = (code *)0x15555555;
  if ((code *)0x15555555 < pcVar19 + 1) goto LAB_0c8499cc;
  param_3 = (code *)0x7fffffec;
  if (uVar21 < 0x7fffffed) {
    param_3 = (code *)(iVar14 * 0x55555556);
    if ((code *)(iVar14 * 0x55555556) < pcVar19 + 1) {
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
  puVar30 = (uint *)(iVar6 + uVar21);
  if (puVar30 != (uint *)0x0) {
    pcVar19 = (code *)(uint)*(byte *)(unaff_r7 + 5);
    if ((int)pcVar19 << 0x1f < 0) {
      uVar21 = unaff_r7[6];
      iVar6 = unaff_r7[7];
      if (uVar21 < 0xb) {
        puVar37 = (undefined1 *)((int)puVar30 + 1);
        *(char *)puVar30 = (char)(uVar21 << 1);
      }
      else {
        if (0xffffffef < uVar21) goto LAB_0c8499cc;
        uVar15 = uVar21 + 0x10 & 0xfffffff0;
        puVar37 = (undefined1 *)FUN_0c689664(uVar15);
        *puVar30 = uVar15 | 1;
        puVar30[1] = uVar21;
        puVar30[2] = (uint)puVar37;
      }
      func_0x0c4c7d80(puVar37,iVar6,uVar21 + 1);
    }
    else {
      uVar21 = unaff_r7[6];
      uVar15 = unaff_r7[7];
      *puVar30 = *puVar28;
      puVar30[1] = uVar21;
      puVar30[2] = uVar15;
    }
  }
  puVar28 = *(uint **)(unaff_r5 + 0x44);
  puVar35 = *(uint **)(unaff_r5 + 0x48);
  if (puVar35 == puVar28) {
    *(uint **)(unaff_r5 + 0x44) = puVar30;
    iVar6 = *(int *)(unaff_r5 + 0x4c);
    *(uint **)(unaff_r5 + 0x48) = puVar30 + 3;
    *(int *)(unaff_r5 + 0x4c) = iVar14;
    goto LAB_0c84a03a;
  }
  *unaff_r7 = (int)puVar30;
  unaff_r7[1] = (int)unaff_r4;
  puVar26 = puVar35;
  puVar32 = puVar30;
  do {
    puVar23 = puVar26 + -3;
    uVar21 = *puVar23;
    uVar15 = puVar26[-2];
    uVar16 = puVar26[-1];
    puVar26[-3] = 0;
    puVar32[-3] = uVar21;
    puVar32[-2] = uVar15;
    puVar32[-1] = uVar16;
    puVar26[-2] = 0;
    puVar26[-1] = 0;
    puVar26 = puVar23;
    puVar32 = puVar32 + -3;
  } while (puVar28 != puVar23);
  unaff_r4 = (code *)unaff_r7[1];
  iVar7 = -0xc - (int)puVar28;
  puVar28 = *(uint **)(unaff_r5 + 0x44);
  puVar26 = *(uint **)(unaff_r5 + 0x48);
  iVar6 = *(int *)(unaff_r5 + 0x4c);
  *(uint *)(unaff_r5 + 0x44) =
       *unaff_r7 + ((((uint)((int)puVar35 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
  *(int *)(unaff_r5 + 0x4c) = iVar14;
  *(uint **)(unaff_r5 + 0x48) = puVar30 + 3;
  if (puVar28 == puVar26) {
LAB_0c84a03a:
    if (puVar28 != (uint *)0x0) goto LAB_0c849c4e;
    goto LAB_0c849edc;
  }
  do {
    while (puVar30 = puVar26 + -3, (int)((uint)(byte)*puVar30 << 0x1f) < 0) {
      FUN_0c688864(puVar26[-1],*puVar30 & 0xfffffffe);
      puVar26 = puVar30;
      if (puVar30 == puVar28) goto LAB_0c849c4e;
    }
    puVar26 = puVar30;
  } while (puVar30 != puVar28);
LAB_0c849c4e:
  FUN_0c688864(puVar28,iVar6 - (int)puVar28);
  param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
  goto LAB_0c849a56;
LAB_0c8499da:
  unaff_r4 = pcVar33;
  if (pcVar19 == pcVar33) goto LAB_0c8499cc;
  goto LAB_0c8499de;
FUN_0c849a94:
  puVar25 = *(ushort **)(unaff_r5 + 0x18);
  puVar11 = *(ushort **)(unaff_r5 + 0x1c);
  pcVar19 = (code *)(uint)*(byte *)(unaff_r5 + 0x56);
  if (pcVar19 == (code *)0x0) {
    if (puVar25 != puVar11) goto LAB_0c849d46;
    puVar10 = *(ushort **)(unaff_r5 + 0x14);
    uVar21 = (int)puVar25 - (int)puVar10;
    puVar37 = (undefined1 *)(uVar21 + 1);
    if ((int)puVar37 < 0) goto LAB_0c8499cc;
    if (uVar21 < 0x3fffffff) {
      puVar34 = (undefined1 *)(uVar21 * 2);
      if ((puVar37 <= (undefined1 *)(uVar21 * 2)) &&
         (puVar37 = puVar34, puVar34 == (undefined1 *)0x0)) goto LAB_0c849f10;
    }
    else {
      puVar37 = (undefined1 *)0x7fffffff;
    }
    puVar34 = (undefined1 *)FUN_0c689664(puVar37);
    puVar10 = *(ushort **)(unaff_r5 + 0x14);
    puVar25 = *(ushort **)(unaff_r5 + 0x18);
    puVar11 = *(ushort **)(unaff_r5 + 0x1c);
    puVar37 = puVar37 + (int)puVar34;
LAB_0c849f10:
    puVar31 = puVar34 + uVar21;
    if (puVar31 != (undefined1 *)0x0) {
      puVar34[uVar21] = uVar3;
    }
    puVar12 = puVar31 + 1;
    puVar34 = puVar31;
    puVar5 = puVar25;
    if (puVar25 != puVar10) goto LAB_0c849f28;
    goto LAB_0c849afc;
  }
  if (puVar25 < puVar11) {
LAB_0c849d46:
    if (puVar25 != (ushort *)0x0) {
      *(undefined1 *)puVar25 = uVar3;
      param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
    }
    *(undefined1 **)(unaff_r5 + 0x18) = (undefined1 *)((int)puVar25 + 1);
    goto LAB_0c849a56;
  }
  puVar5 = *(ushort **)(unaff_r5 + 0x14);
  puVar37 = (undefined1 *)((int)puVar25 + (1 - (int)puVar5));
  if ((int)puVar37 < 0) goto LAB_0c8499cc;
  uVar21 = (int)puVar11 - (int)puVar5;
  if (uVar21 < 0x3fffffff) {
    puVar34 = (undefined1 *)(uVar21 * 2);
    if ((puVar37 <= (undefined1 *)(uVar21 * 2)) &&
       (puVar10 = puVar5, puVar27 = puVar25, puVar37 = puVar34, puVar34 == (undefined1 *)0x0))
    goto LAB_0c849ad6;
  }
  else {
    puVar37 = (undefined1 *)0x7fffffff;
  }
  puVar34 = (undefined1 *)FUN_0c689664(puVar37);
  puVar10 = *(ushort **)(unaff_r5 + 0x14);
  puVar27 = *(ushort **)(unaff_r5 + 0x18);
  puVar11 = *(ushort **)(unaff_r5 + 0x1c);
  puVar37 = puVar37 + (int)puVar34;
LAB_0c849ad6:
  puVar31 = (undefined1 *)((int)puVar25 + ((int)puVar34 - (int)puVar5));
  if (puVar31 != (undefined1 *)0x0) {
    *(undefined1 *)((int)puVar25 + ((int)puVar34 - (int)puVar5)) = uVar3;
  }
  puVar12 = puVar31 + 1;
  puVar34 = puVar31;
  puVar5 = puVar27;
  if (puVar27 != puVar10) goto LAB_0c849aec;
  goto LAB_0c849afc;
LAB_0c849f28:
  do {
    puVar5 = (ushort *)((int)puVar5 + -1);
    puVar34[-1] = *(undefined1 *)puVar5;
    puVar34 = puVar34 + -1;
  } while (puVar10 != puVar5);
  goto LAB_0c849af8;
LAB_0c849aec:
  do {
    puVar5 = (ushort *)((int)puVar5 + -1);
    puVar34[-1] = *(undefined1 *)puVar5;
    puVar34 = puVar34 + -1;
    puVar25 = puVar27;
  } while (puVar5 != puVar10);
LAB_0c849af8:
  puVar31 = puVar31 + ((int)puVar10 - (int)puVar25);
LAB_0c849afc:
  *(undefined1 **)(unaff_r5 + 0x14) = puVar31;
  *(undefined1 **)(unaff_r5 + 0x18) = puVar12;
  *(undefined1 **)(unaff_r5 + 0x1c) = puVar37;
joined_r0x0c849d04:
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


