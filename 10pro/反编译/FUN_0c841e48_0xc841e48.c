// FUN_0c841e48 @ 0xc841e48  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841e48(undefined4 param_1,int *param_2,int *param_3,code *param_4)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int extraout_r1;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  int **ppiVar14;
  int **ppiVar15;
  undefined4 *puVar16;
  char *pcVar17;
  undefined4 *puVar18;
  int iVar19;
  int **ppiVar20;
  int **ppiVar21;
  undefined4 *puVar22;
  int *piVar23;
  int *unaff_r4;
  uint uVar24;
  int iVar25;
  int *unaff_r5;
  int *piVar26;
  int **ppiVar27;
  int *unaff_r6;
  undefined4 *puVar28;
  int *unaff_r7;
  int *unaff_r8;
  uint uVar29;
  int *piVar30;
  code *unaff_r11;
  uint uVar31;
  undefined4 *puVar32;
  bool bVar33;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  int *piStack_30;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
code_r0x0c841e48:
  uVar29 = (int)param_2 - (int)unaff_r6;
  uVar31 = (int)uVar29 >> 2;
  if (uVar29 < 0x7ffffff9) {
    if ((int *)(uVar31 * 2) < unaff_r5) {
      piVar23 = unaff_r4 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar31 & 0x7fffffff) != 0) {
      piVar23 = (int *)(uVar31 << 3);
      goto LAB_0c841f8e;
    }
    if (param_3 == (int *)0x0) {
      unaff_r7[3] = 0;
      unaff_r7[5] = (int)param_4;
      piVar26 = (int *)FUN_0c689664(4);
      param_4 = (code *)unaff_r7[5];
      param_3 = (int *)unaff_r7[3];
      if (piVar26 == (int *)0x0) {
        piVar23 = (int *)0x4;
        unaff_r7[5] = 4;
        goto LAB_0c841e98;
      }
      piVar23 = piVar26 + 1;
      unaff_r7[5] = (int)piVar23;
    }
    else {
      unaff_r7[5] = 0;
      piVar23 = param_3 + 1;
      piVar26 = param_3;
    }
LAB_0c841e76:
    *piVar26 = (int)param_4;
  }
  else {
    piVar23 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)param_3;
    unaff_r7[3] = (int)param_4;
    unaff_r4 = (int *)FUN_0c689664(piVar23);
    param_3 = (int *)unaff_r7[5];
    piVar26 = (int *)((int)unaff_r4 + (int)param_3);
    unaff_r7[5] = (int)unaff_r4 + (int)piVar23;
    param_4 = (code *)unaff_r7[3];
    if (piVar26 == (int *)((int)unaff_r4 + (int)piVar23)) {
      if (unaff_r4 < piVar26) {
        piVar26 = piVar26 + -(((int)param_3 >> 2) + 1 >> 1);
        piVar23 = piVar26 + 1;
        goto LAB_0c841e76;
      }
      unaff_r5 = (int *)(((int)piVar23 >> 2) << 1);
      if ((int *)0x3fffffff < unaff_r5) goto LAB_0c84218e;
      unaff_r7[2] = (int)param_3;
      unaff_r7[3] = (int)param_4;
      iVar7 = ((int)piVar23 >> 2) << 3;
      unaff_r7[5] = iVar7;
      iVar7 = FUN_0c689664(iVar7);
      unaff_r7[5] = unaff_r7[5] + iVar7;
      piVar26 = (int *)(((uint)unaff_r5 & 0xfffffffc) + iVar7);
      FUN_0c688864(unaff_r4,piVar23);
      param_3 = (int *)unaff_r7[2];
      param_4 = (code *)unaff_r7[3];
    }
    if (piVar26 != (int *)0x0) {
      piVar23 = piVar26 + 1;
      goto LAB_0c841e76;
    }
    piVar23 = (int *)0x4;
  }
  piVar11 = piVar26;
  piVar4 = unaff_r8;
  if (unaff_r6 != unaff_r8) {
    do {
      piVar4 = piVar4 + -1;
      piVar11[-1] = *piVar4;
      piVar11 = piVar11 + -1;
    } while (piVar4 != unaff_r6);
    piVar26 = (int *)((int)piVar26 + ~((uint)(param_3 + -1) ^ 3));
  }
LAB_0c841e98:
  if ((int *)unaff_r7[6] == unaff_r8) {
    unaff_r7[6] = (int)piVar23;
  }
  else {
    iVar7 = unaff_r7[6] - (int)unaff_r8;
    if ((iVar7 - 4U < 0x19) || (piVar23 == (int *)((int)(param_3 + 1) + (int)unaff_r6))) {
      piVar4 = unaff_r8 + -1;
      piVar11 = piVar23;
      do {
        piVar4 = piVar4 + 1;
        piVar30 = piVar11 + 1;
        *piVar11 = *piVar4;
        piVar11 = piVar30;
      } while ((int *)(iVar7 + (int)piVar23) != piVar30);
    }
    else {
      uVar31 = (iVar7 - 4U >> 2) + 1;
      piVar4 = unaff_r8;
      piVar11 = piVar23;
      do {
        iVar25 = *piVar4;
        iVar19 = piVar4[1];
        piVar4 = piVar4 + 2;
        *piVar11 = iVar25;
        piVar11[1] = iVar19;
        piVar11 = piVar11 + 2;
      } while (piVar4 != unaff_r8 + (uVar31 & 0xfffffffe));
      if ((uVar31 & 1) != 0) {
        piVar23[uVar31 & 0xfffffffe] = unaff_r8[uVar31 & 0xfffffffe];
      }
    }
    piVar23 = (int *)(iVar7 + (int)piVar23);
    unaff_r7[6] = (int)piVar23;
  }
  unaff_r4 = (int *)((int)piVar23 - (int)piVar26);
  piVar23 = (int *)((int)unaff_r4 >> 2);
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,uVar29);
  }
  piVar4 = (int *)unaff_r7[0x10];
  unaff_r6 = piVar26;
LAB_0c841e02:
  if (piVar4 == unaff_r7 + 0xc) goto LAB_0c841c70;
LAB_0c841e0c:
  if (piVar4 != (int *)0x0) {
    if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8ff56d) {
      FUN_0c688864(piVar4,8);
    }
    else {
      (**(code **)(*piVar4 + 0x14))();
    }
  }
LAB_0c841c7c:
  while( true ) {
    iVar25 = unaff_r7[7];
    iVar7 = func_0x0c4c85b0(iVar25);
    pcVar17 = (char *)(iVar25 + iVar7 + 1);
    cVar2 = *pcVar17;
    unaff_r7[7] = (int)pcVar17;
    if (cVar2 == '\0') break;
    uVar31 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar31 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar31 << 1);
      iVar7 = (int)unaff_r7 + 0x31;
      if (uVar31 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar29 = uVar31 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar29);
      unaff_r7[0xd] = uVar31;
      unaff_r7[0xe] = iVar7;
      unaff_r7[0xc] = uVar29 | 1;
LAB_0c841dc6:
      iVar7 = func_0x0c4c8db0(iVar7,unaff_r7[7],uVar31);
    }
    iVar25 = unaff_r7[4];
    *(undefined1 *)(iVar7 + uVar31) = 0;
    param_4 = (code *)FUN_0c841150(iVar25,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)param_4;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      param_4 = (code *)unaff_r7[3];
    }
    unaff_r4 = (int *)(unaff_r7[6] - (int)unaff_r6);
    piVar23 = (int *)((int)unaff_r4 >> 2);
    if (param_4 != (code *)0x0) {
      unaff_r7[9] = (int)param_4;
      unaff_r7[0xc] = 0x2cda9184;
      piVar26 = unaff_r7 + 0xc;
      unaff_r7[0x10] = (int)piVar26;
      uVar3 = *(ushort *)(param_4 + 8);
      if (piVar23 != (int *)0x0) {
        unaff_r5 = (int *)0x0;
        unaff_r7[2] = (int)unaff_r4;
        unaff_r7[3] = (int)param_4;
        unaff_r7[1] = (int)piVar23;
        param_3 = piVar26;
        do {
          unaff_r4 = (int *)((uint)((int)piVar23 + (int)unaff_r5) >> 1);
          iVar7 = unaff_r6[(int)unaff_r4];
          unaff_r7[0xb] = iVar7;
          if (piVar26 == (int *)0x0) goto LAB_0c84218e;
          param_4 = *(code **)(*piVar26 + 0x18);
          if (param_4 == unaff_r11) {
            uVar31 = (uint)*(ushort *)(iVar7 + 8);
          }
          else {
            uVar31 = (*param_4)(piVar26,unaff_r7 + 0xb);
          }
          if (uVar31 < uVar3) {
            unaff_r5 = (int *)((int)unaff_r4 + 1);
            if (piVar23 <= unaff_r5) goto LAB_0c841bd6;
          }
          else {
            param_3 = (int *)unaff_r6[(int)unaff_r4];
            piVar23 = (int *)unaff_r7[0x10];
            unaff_r7[10] = (int)param_3;
            if (piVar23 == (int *)0x0) goto LAB_0c84218e;
            param_4 = *(code **)(*piVar23 + 0x18);
            if (param_4 == unaff_r11) {
              uVar31 = (uint)*(ushort *)(param_3 + 2);
            }
            else {
              uVar31 = (*param_4)(piVar23,unaff_r7 + 10);
            }
            if ((uVar31 <= uVar3) || (piVar23 = unaff_r4, unaff_r4 <= unaff_r5)) goto LAB_0c841bd6;
          }
          piVar26 = (int *)unaff_r7[0x10];
        } while( true );
      }
      param_3 = (int *)unaff_r7[6];
      if (param_3 == (int *)unaff_r7[5]) {
        pcVar17 = (char *)0x1;
        goto LAB_0c841f10;
      }
      piVar4 = unaff_r7 + 0xc;
      goto LAB_0c841df4;
    }
  }
  param_3 = (int *)0x0;
  if (unaff_r6 != (int *)unaff_r7[6]) {
    param_3 = (int *)((0x1f - LZCOUNT(piVar23)) * 2);
  }
  FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],param_3,1);
  puVar18 = (undefined4 *)*unaff_r7;
  piVar26 = (int *)*puVar18;
  unaff_r5 = (int *)puVar18[1];
  if ((int)unaff_r4 < 1) goto LAB_0c841d8e;
  iVar7 = puVar18[2];
  param_4 = (code *)(iVar7 - (int)unaff_r5);
  if ((int)param_4 < (int)unaff_r4) {
    iVar25 = (int)unaff_r5 - (int)piVar26;
    pcVar17 = (char *)((int)piVar23 + (iVar25 >> 2));
    if ((char *)0x3fffffff < pcVar17) goto LAB_0c84218e;
    uVar31 = iVar7 - (int)piVar26 >> 2;
    if (_FUN_0c841e30 < (uint)(iVar7 - (int)piVar26)) {
      iVar19 = -4;
LAB_0c84208e:
      iVar5 = FUN_0c689664(iVar19);
      puVar18 = (undefined4 *)*unaff_r7;
      piVar26 = (int *)*puVar18;
      iVar7 = puVar18[2];
      unaff_r7[6] = puVar18[1];
      unaff_r7[7] = iVar5 + iVar19;
    }
    else {
      if ((char *)(uVar31 * 2) < pcVar17) {
        iVar19 = (int)pcVar17 * 4;
        goto LAB_0c84208e;
      }
      if ((uVar31 & 0x7fffffff) != 0) {
        iVar19 = uVar31 << 3;
        goto LAB_0c84208e;
      }
      unaff_r7[6] = (int)unaff_r5;
      unaff_r7[7] = 0;
      iVar5 = 0;
    }
    piVar30 = (int *)(iVar5 + iVar25);
    piVar11 = (int *)((int)piVar30 + (int)unaff_r4);
    piVar23 = unaff_r6;
    piVar4 = piVar30;
    do {
      if (piVar4 != (int *)0x0) {
        *piVar4 = *piVar23;
      }
      piVar4 = piVar4 + 1;
      piVar23 = piVar23 + 1;
    } while (piVar11 != piVar4);
    piVar23 = unaff_r5;
    piVar4 = piVar30;
    if (unaff_r5 != piVar26) {
      do {
        piVar12 = piVar23;
        piVar23 = piVar12 + -1;
        piVar4[-1] = *piVar23;
        piVar4 = piVar4 + -1;
      } while (piVar26 != piVar23);
      piVar30 = (int *)((int)piVar30 + ~((int)unaff_r5 - (int)piVar12 & 0xfffffffcU ^ 3));
    }
    if (unaff_r5 != (int *)unaff_r7[6]) {
      iVar19 = unaff_r7[6] - (int)unaff_r5;
      if ((iVar19 - 4U < 0x19) ||
         (piVar23 = (int *)((int)unaff_r4 + iVar5 + iVar25), piVar23 == unaff_r5 + 1)) {
        piVar23 = unaff_r5 + -1;
        piVar4 = piVar11;
        do {
          piVar23 = piVar23 + 1;
          piVar12 = piVar4 + 1;
          *piVar4 = *piVar23;
          piVar4 = piVar12;
        } while (piVar12 != (int *)(iVar19 + (int)piVar11));
      }
      else {
        uVar31 = (iVar19 - 4U >> 2) + 1;
        piVar12 = piVar23 + (uVar31 & 0xfffffffe);
        piVar4 = unaff_r5;
        do {
          iVar25 = piVar4[1];
          *piVar23 = *piVar4;
          piVar23[1] = iVar25;
          piVar23 = piVar23 + 2;
          piVar4 = piVar4 + 2;
        } while (piVar12 != piVar23);
        if ((uVar31 & 1) != 0) {
          piVar11[uVar31 & 0xfffffffe] = unaff_r5[uVar31 & 0xfffffffe];
        }
      }
      piVar11 = (int *)(iVar19 + (int)piVar11);
    }
    puVar18 = (undefined4 *)*unaff_r7;
    *puVar18 = piVar30;
    puVar18[1] = piVar11;
    puVar18[2] = unaff_r7[7];
    if (piVar26 != (int *)0x0) {
      FUN_0c688864(piVar26,iVar7 - (int)piVar26);
    }
LAB_0c841d8e:
    if (unaff_r6 == (int *)0x0) {
      return;
    }
  }
  else {
    func_0x0c4c7d80(unaff_r5,unaff_r6,unaff_r4);
    *(char **)(*unaff_r7 + 4) = (char *)((int)unaff_r5 + (int)unaff_r4);
  }
  FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
  return;
LAB_0c841bd6:
  piVar23 = (int *)unaff_r7[1];
  unaff_r4 = (int *)unaff_r7[2];
  param_4 = (code *)unaff_r7[3];
  if (piVar23 <= unaff_r5) {
    param_3 = (int *)unaff_r7[6];
    if (param_3 != (int *)unaff_r7[5]) {
      piVar4 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (param_3 != (int *)0x0) {
        *param_3 = (int)param_4;
      }
      unaff_r4 = (int *)((int)(param_3 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(param_3 + 1);
      piVar23 = (int *)((int)unaff_r4 >> 2);
      goto LAB_0c841e02;
    }
    pcVar17 = (char *)((int)piVar23 + 1);
    if ((char *)0x3fffffff < pcVar17) goto LAB_0c84218e;
LAB_0c841f10:
    uVar31 = unaff_r7[5] - (int)unaff_r6;
    if (uVar31 < 0x7ffffff9) {
      pcVar13 = (char *)(((int)uVar31 >> 2) << 1);
      if (pcVar13 < pcVar17) {
        pcVar13 = pcVar17;
      }
      iVar7 = (int)pcVar13 << 2;
    }
    else {
      iVar7 = -4;
    }
    unaff_r7[3] = (int)param_4;
    iVar25 = FUN_0c689664(iVar7);
    iVar7 = iVar25 + iVar7;
    piVar26 = (int *)(iVar25 + (int)unaff_r4);
    unaff_r7[5] = iVar7;
    if (piVar26 != (int *)0x0) {
      iVar7 = unaff_r7[3];
    }
    piVar11 = piVar26 + 1;
    if (piVar26 != (int *)0x0) {
      *(int *)(iVar25 + (int)unaff_r4) = iVar7;
    }
    piVar4 = piVar26;
    piVar23 = (int *)unaff_r7[6];
    if (unaff_r6 != (int *)unaff_r7[6]) goto LAB_0c841f50;
    piVar23 = (int *)0x1;
    unaff_r4 = (int *)0x4;
    if (unaff_r6 == (int *)0x0) goto LAB_0c841f80;
    goto LAB_0c841f78;
  }
  param_2 = (int *)unaff_r7[5];
  piVar26 = (int *)unaff_r7[6];
  param_3 = (int *)((int)unaff_r5 * 4);
  unaff_r8 = unaff_r6 + (int)unaff_r5;
  if (param_2 <= piVar26) {
    unaff_r5 = (int *)((int)piVar23 + 1);
    if (unaff_r5 < (int *)0x40000000) goto code_r0x0c841e48;
    goto LAB_0c84218e;
  }
  piVar11 = unaff_r8 + 1;
  if (piVar26 == unaff_r8) {
    if (piVar26 != (int *)0x0) {
      *piVar26 = (int)param_4;
    }
    unaff_r4 = (int *)((int)piVar11 - (int)unaff_r6);
    piVar4 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar11;
    piVar23 = (int *)((int)unaff_r4 >> 2);
    goto LAB_0c841e02;
  }
  iVar7 = (int)piVar26 - (int)piVar11;
  piVar4 = (int *)((int)unaff_r8 + iVar7);
  if (piVar26 <= piVar4) goto LAB_0c841c48;
  pcVar17 = (char *)((int)piVar26 + (-1 - (int)piVar4));
  if (pcVar17 < (char *)0x1c) {
    piVar26 = (int *)unaff_r7[6];
    piVar23 = piVar26;
LAB_0c841c2c:
    do {
      piVar11 = piVar4 + 1;
      *piVar23 = *piVar4;
      piVar4 = piVar11;
      piVar23 = piVar23 + 1;
    } while (piVar11 < piVar26);
  }
  else {
    piVar23 = (int *)((char *)((int)param_3 + iVar7) + 4 + (int)unaff_r6);
    if (piVar26 == piVar23) {
      piVar26 = (int *)unaff_r7[6];
      goto LAB_0c841c2c;
    }
    uVar31 = ((uint)pcVar17 >> 2) + 1;
    piVar23 = (int *)((char *)((int)param_3 + iVar7) + (int)unaff_r6);
    piVar11 = piVar23 + (uVar31 & 0xfffffffe);
    unaff_r7[3] = (int)param_4;
    do {
      iVar25 = *piVar23;
      iVar19 = piVar23[1];
      piVar23 = piVar23 + 2;
      *piVar26 = iVar25;
      piVar26[1] = iVar19;
      piVar26 = piVar26 + 2;
    } while (piVar11 != piVar23);
    param_4 = (code *)unaff_r7[3];
    if ((uVar31 & 1) != 0) {
      *(int *)(unaff_r7[6] + (uVar31 & 0xfffffffe) * 4) = piVar4[uVar31 & 0xfffffffe];
    }
  }
  piVar26 = (int *)(unaff_r7[6] + (((uint)pcVar17 >> 2) + 1) * 4);
  unaff_r4 = (int *)((int)piVar26 - (int)unaff_r6);
  piVar23 = (int *)((int)unaff_r4 >> 2);
LAB_0c841c48:
  if (iVar7 != 0) {
    unaff_r7[3] = (int)param_4;
    func_0x0c4c7d80(unaff_r7[6] - iVar7,unaff_r8,iVar7);
    param_4 = (code *)unaff_r7[3];
  }
  if ((unaff_r8 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar26)) {
    param_4 = (code *)unaff_r7[10];
  }
  piVar4 = (int *)unaff_r7[0x10];
  *unaff_r8 = (int)param_4;
  unaff_r7[6] = (int)piVar26;
  if (piVar4 == unaff_r7 + 0xc) {
LAB_0c841c70:
    if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
      (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
    }
    goto LAB_0c841c7c;
  }
  goto LAB_0c841e0c;
LAB_0c841f50:
  do {
    piVar30 = piVar23;
    piVar23 = piVar30 + -1;
    piVar4[-1] = *piVar23;
    piVar4 = piVar4 + -1;
  } while (unaff_r6 != piVar23);
  uVar29 = ~(unaff_r7[6] - (int)piVar30 & 0xfffffffcU ^ 3);
  unaff_r4 = (int *)(4 - uVar29);
  piVar26 = (int *)((int)piVar26 + uVar29);
  piVar23 = (int *)((int)unaff_r4 >> 2);
  if (unaff_r6 != (int *)0x0) {
LAB_0c841f78:
    FUN_0c688864(unaff_r6,uVar31);
  }
LAB_0c841f80:
  piVar4 = (int *)unaff_r7[0x10];
  unaff_r7[6] = (int)piVar11;
  unaff_r6 = piVar26;
  goto LAB_0c841e02;
LAB_0c84218e:
  heapcheck();
  if ((char)*param_3 != '\0') {
    piStack_24 = unaff_r4;
    piStack_20 = unaff_r5;
    piStack_1c = unaff_r6;
    do {
      uVar31 = func_0x0c4c85b0(param_3);
      if (uVar31 < 0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar31 << 1));
        iVar7 = (int)&uStack_40 + 1;
        if (uVar31 != 0) goto LAB_0c842398;
      }
      else {
        uVar29 = uVar31 + 0x10 & 0xfffffff0;
        iVar7 = FUN_0c689664(uVar29);
        uStack_40 = uVar29 | 1;
        uStack_3c = uVar31;
        iStack_38 = iVar7;
LAB_0c842398:
        iVar7 = func_0x0c4c8db0(iVar7,param_3,uVar31);
      }
      *(undefined1 *)(iVar7 + uVar31) = 0;
      piVar23 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
      }
      if (piVar23 != (int *)0x0) {
        iVar7 = *(int *)param_4;
        ppiVar20 = *(int ***)(param_4 + 4);
        uStack_40 = 0x2cda91a8;
        piStack_30 = &uStack_40;
        uVar31 = (int)ppiVar20 - iVar7 >> 3;
        uVar3 = *(ushort *)(piVar23 + 2);
        piStack_58 = param_3;
        piStack_54 = piVar23;
        if (uVar31 == 0) {
          ppiVar14 = *(int ***)(param_4 + 8);
          if (ppiVar20 == ppiVar14) {
            uVar31 = 1;
            iVar25 = 0;
LAB_0c8424c2:
            if ((uint)((int)ppiVar14 - iVar7) < 0x7ffffff1) {
              uVar29 = ((int)ppiVar14 - iVar7 >> 3) << 1;
              if (uVar29 < uVar31) {
                uVar29 = uVar31;
              }
              iVar7 = uVar29 << 3;
            }
            else {
              iVar7 = -8;
            }
            iVar19 = FUN_0c689664(iVar7);
            puVar18 = (undefined4 *)(iVar19 + iVar25);
            if (puVar18 != (undefined4 *)0x0) {
              *puVar18 = piStack_58;
              puVar18[1] = piStack_54;
            }
            puVar32 = puVar18 + 2;
            puVar8 = *(undefined4 **)param_4;
            puVar16 = *(undefined4 **)(param_4 + 4);
            puVar22 = puVar18;
            puVar28 = puVar16;
            if (puVar16 != puVar8) {
              do {
                puVar10 = puVar28 + -2;
                uVar9 = puVar28[-1];
                puVar22[-2] = *puVar10;
                puVar22[-1] = uVar9;
                puVar22 = puVar22 + -2;
                puVar28 = puVar10;
              } while (puVar10 != puVar8);
              puVar18 = (undefined4 *)
                        ((int)puVar18 + ~((int)puVar16 + (-8 - (int)puVar8) & 0xfffffff8U ^ 7));
            }
            iVar25 = *(int *)(param_4 + 8);
            *(undefined4 **)param_4 = puVar18;
            *(undefined4 **)(param_4 + 4) = puVar32;
            *(int *)(param_4 + 8) = iVar19 + iVar7;
            if (puVar8 != (undefined4 *)0x0) {
              FUN_0c688864(puVar8,iVar25 - (int)puVar8);
            }
            goto LAB_0c842318;
          }
LAB_0c8423ac:
          if (ppiVar20 != (int **)0x0) {
            *ppiVar20 = piStack_58;
            ppiVar20[1] = piStack_54;
          }
          *(int ***)(param_4 + 4) = ppiVar20 + 2;
          if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
        }
        else {
          uVar29 = 0;
          do {
            while( true ) {
              uVar24 = uVar29 + uVar31 >> 1;
              puVar18 = (undefined4 *)(iVar7 + uVar24 * 8);
              uStack_48 = *puVar18;
              iStack_44 = puVar18[1];
              if (piStack_30 == (int *)0x0) goto FUN_0c842608;
              if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
                uVar6 = (uint)*(ushort *)(iStack_44 + 8);
              }
              else {
                uVar6 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
                iVar7 = *(int *)param_4;
              }
              if (uVar6 < uVar3) break;
              puVar18 = (undefined4 *)(iVar7 + uVar24 * 8);
              piStack_50 = (int *)*puVar18;
              piStack_4c = (int *)puVar18[1];
              if (piStack_30 == (int *)0x0) goto FUN_0c842608;
              if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
                uVar31 = (uint)*(ushort *)(piStack_4c + 2);
              }
              else {
                uVar31 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
                iVar7 = *(int *)param_4;
              }
              if ((uVar31 <= uVar3) || (uVar31 = uVar24, uVar24 <= uVar29)) goto LAB_0c842284;
            }
            uVar29 = uVar24 + 1;
          } while (uVar29 < uVar31);
LAB_0c842284:
          ppiVar20 = *(int ***)(param_4 + 4);
          ppiVar14 = *(int ***)(param_4 + 8);
          iVar25 = (int)ppiVar20 - iVar7;
          uVar31 = iVar25 >> 3;
          if (uVar31 <= uVar29) {
            if (ppiVar20 == ppiVar14) {
              uVar31 = uVar31 + 1;
              if (0x1fffffff < uVar31) goto FUN_0c842608;
              goto LAB_0c8424c2;
            }
            goto LAB_0c8423ac;
          }
          puVar18 = (undefined4 *)(uVar29 * 8);
          ppiVar27 = (int **)(iVar7 + uVar29 * 8);
          if (ppiVar20 < ppiVar14) {
            if (ppiVar20 == ppiVar27) {
              if (ppiVar20 != (int **)0x0) {
                *ppiVar20 = piStack_58;
                ppiVar20[1] = piStack_54;
              }
              *(int ***)(param_4 + 4) = ppiVar20 + 2;
            }
            else {
              ppiVar15 = ppiVar20 + -2;
              ppiVar14 = ppiVar20;
              if ((int **)0x7 < ppiVar20) {
                uVar31 = 0;
                uVar29 = (uint)((int)ppiVar20 + (-1 - (int)ppiVar15)) >> 3;
                do {
                  iVar7 = uVar31 * 2;
                  iVar25 = uVar31 * 2;
                  bVar33 = uVar31 != uVar29;
                  piVar26 = (ppiVar15 + iVar25)[1];
                  uVar31 = uVar31 + 1;
                  ppiVar20[iVar7] = ppiVar15[iVar25];
                  (ppiVar20 + iVar7)[1] = piVar26;
                } while (bVar33);
                ppiVar14 = ppiVar20 + (uVar29 + 1) * 2;
              }
              *(int ***)(param_4 + 4) = ppiVar14;
              if (ppiVar27 != ppiVar15) {
                ppiVar14 = (int **)(((int)ppiVar27 + (int)ppiVar20) - (int)ppiVar15);
                do {
                  ppiVar21 = ppiVar20 + -2;
                  *ppiVar21 = ppiVar15[-2];
                  ppiVar1 = ppiVar15 + -1;
                  ppiVar15 = ppiVar15 + -2;
                  ppiVar20[-1] = *ppiVar1;
                  ppiVar20 = ppiVar21;
                } while (ppiVar21 != ppiVar14);
              }
              piVar26 = param_3;
              if ((ppiVar27 <= &piStack_58) && (&piStack_58 < *(int ***)(param_4 + 4))) {
                piVar26 = piStack_50;
                piVar23 = piStack_4c;
              }
              *ppiVar27 = piVar26;
              ppiVar27[1] = piVar23;
            }
            goto LAB_0c842318;
          }
          if (0x1fffffff < uVar31 + 1) goto FUN_0c842608;
          uVar24 = (int)ppiVar14 - iVar7 >> 3;
          if ((uint)((int)ppiVar14 - iVar7) < 0x7ffffff1) {
            if (uVar24 * 2 < uVar31 + 1) {
              iVar25 = iVar25 + 8;
              goto LAB_0c842548;
            }
            if ((uVar24 & 0x7fffffff) != 0) {
              iVar25 = uVar24 << 4;
              goto LAB_0c842548;
            }
            if (puVar18 != (undefined4 *)0x0) {
              puVar22 = (undefined4 *)0x0;
              puVar28 = puVar18;
              goto LAB_0c842414;
            }
            puVar28 = (undefined4 *)FUN_0c689664(8);
            puVar22 = puVar28 + 2;
LAB_0c84255c:
            if (puVar28 != (undefined4 *)0x0) goto LAB_0c842414;
            puVar18 = (undefined4 *)0x8;
          }
          else {
            iVar25 = -8;
LAB_0c842548:
            puVar8 = (undefined4 *)FUN_0c689664(iVar25);
            puVar28 = puVar8 + uVar29 * 2;
            puVar22 = (undefined4 *)((int)puVar8 + iVar25);
            if (puVar28 != puVar22) goto LAB_0c84255c;
            if (puVar28 <= puVar8) {
              iVar7 = iVar25 >> 3;
              if (0x1fffffff < (uint)(iVar7 << 1)) {
FUN_0c842608:
                heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              iVar19 = FUN_0c689664(iVar7 * 0x10);
              puVar28 = (undefined4 *)(iVar19 + ((uint)(iVar7 << 1) >> 2) * 8);
              puVar22 = (undefined4 *)(iVar19 + iVar7 * 0x10);
              FUN_0c688864(puVar8,iVar25);
              goto LAB_0c84255c;
            }
            puVar28 = puVar28 + (((int)puVar18 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
            *puVar28 = piStack_58;
            puVar28[1] = piStack_54;
            puVar18 = puVar28 + 2;
          }
          ppiVar20 = *(int ***)param_4;
          if (ppiVar27 != ppiVar20) {
            puVar8 = puVar28;
            ppiVar14 = ppiVar27;
            do {
              puVar16 = puVar8 + -2;
              piVar23 = ppiVar14[-1];
              *puVar16 = ppiVar14[-2];
              puVar8[-1] = piVar23;
              puVar8 = puVar16;
              ppiVar14 = ppiVar14 + -2;
            } while (puVar16 != (undefined4 *)(((int)ppiVar20 - (int)ppiVar27) + (int)puVar28));
            puVar28 = (undefined4 *)
                      ((int)puVar28 + ~((int)ppiVar27 + (-8 - (int)ppiVar20) & 0xfffffff8U ^ 7));
          }
          ppiVar14 = *(int ***)(param_4 + 4);
          if (ppiVar27 != ppiVar14) {
            iVar7 = 0;
            do {
              puVar16 = (undefined4 *)((int)puVar18 + iVar7);
              puVar8 = (undefined4 *)((int)ppiVar27 + iVar7);
              iVar7 = iVar7 + 8;
              uVar9 = puVar8[1];
              *puVar16 = *puVar8;
              puVar16[1] = uVar9;
            } while (iVar7 != (int)ppiVar14 - (int)ppiVar27);
            puVar18 = (undefined4 *)((int)puVar18 + iVar7);
          }
          iVar7 = *(int *)(param_4 + 8);
          *(undefined4 **)param_4 = puVar28;
          *(undefined4 **)(param_4 + 4) = puVar18;
          *(undefined4 **)(param_4 + 8) = puVar22;
          if (ppiVar20 != (int **)0x0) {
            FUN_0c688864(ppiVar20,iVar7 - (int)ppiVar20);
          }
LAB_0c842318:
          if (piStack_30 == &uStack_40) {
LAB_0c8423cc:
            if (*(code **)(uStack_40 + 0x10) != (code *)&UNK_0c8ff509) {
              (**(code **)(uStack_40 + 0x10))(&uStack_40);
            }
            goto LAB_0c842336;
          }
        }
        if (piStack_30 != (int *)0x0) {
          if (*(code **)(*piStack_30 + 0x14) == (code *)&UNK_0c8ff515) {
            FUN_0c688864(piStack_30,8);
          }
          else {
            (**(code **)(*piStack_30 + 0x14))();
          }
        }
      }
LAB_0c842336:
      iVar7 = func_0x0c4c85b0(param_3);
      param_3 = (int *)((int)param_3 + iVar7 + 1);
    } while ((char)*param_3 != '\0');
  }
  return;
}


