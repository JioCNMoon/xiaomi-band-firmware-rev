// FUN_0c841e60 @ 0xc841e60  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841e60(int param_1,int param_2,int *param_3,code *param_4)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int extraout_r1;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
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
  int *piVar26;
  uint uVar27;
  int **ppiVar28;
  int *unaff_r6;
  undefined4 *puVar29;
  int *unaff_r7;
  int *unaff_r8;
  int *piVar30;
  uint unaff_r9;
  int *piVar31;
  code *unaff_r11;
  uint uVar32;
  undefined4 *puVar33;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar34;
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
  
code_r0x0c841e60:
  if ((bool)in_CY && !(bool)in_ZR) {
    piVar23 = unaff_r4 + 1;
    goto LAB_0c841f8e;
  }
  if (param_1 != 0) {
    piVar23 = (int *)(param_2 << 3);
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
LAB_0c841e7a:
  piVar4 = piVar26;
  piVar5 = unaff_r8;
  if (unaff_r6 != unaff_r8) {
    do {
      piVar5 = piVar5 + -1;
      piVar4[-1] = *piVar5;
      piVar4 = piVar4 + -1;
    } while (piVar5 != unaff_r6);
    piVar26 = (int *)((int)piVar26 + ~((uint)(param_3 + -1) ^ 3));
  }
LAB_0c841e98:
  if ((int *)unaff_r7[6] == unaff_r8) {
    unaff_r7[6] = (int)piVar23;
  }
  else {
    iVar8 = unaff_r7[6] - (int)unaff_r8;
    if ((iVar8 - 4U < 0x19) || (piVar23 == (int *)((int)(param_3 + 1) + (int)unaff_r6))) {
      piVar5 = unaff_r8 + -1;
      piVar4 = piVar23;
      do {
        piVar5 = piVar5 + 1;
        piVar12 = piVar4 + 1;
        *piVar4 = *piVar5;
        piVar4 = piVar12;
      } while ((int *)(iVar8 + (int)piVar23) != piVar12);
    }
    else {
      uVar32 = (iVar8 - 4U >> 2) + 1;
      piVar5 = unaff_r8;
      piVar4 = piVar23;
      do {
        iVar25 = *piVar5;
        iVar19 = piVar5[1];
        piVar5 = piVar5 + 2;
        *piVar4 = iVar25;
        piVar4[1] = iVar19;
        piVar4 = piVar4 + 2;
      } while (piVar5 != unaff_r8 + (uVar32 & 0xfffffffe));
      if ((uVar32 & 1) != 0) {
        piVar23[uVar32 & 0xfffffffe] = unaff_r8[uVar32 & 0xfffffffe];
      }
    }
    piVar23 = (int *)(iVar8 + (int)piVar23);
    unaff_r7[6] = (int)piVar23;
  }
  unaff_r4 = (int *)((int)piVar23 - (int)piVar26);
  piVar23 = (int *)((int)unaff_r4 >> 2);
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,unaff_r9);
  }
  piVar5 = (int *)unaff_r7[0x10];
  unaff_r6 = piVar26;
LAB_0c841e02:
  if (piVar5 == unaff_r7 + 0xc) goto LAB_0c841c70;
LAB_0c841e0c:
  if (piVar5 != (int *)0x0) {
    if (*(code **)(*piVar5 + 0x14) == (code *)&UNK_0c8ff56d) {
      FUN_0c688864(piVar5,8);
    }
    else {
      (**(code **)(*piVar5 + 0x14))();
    }
  }
LAB_0c841c7c:
  while( true ) {
    iVar25 = unaff_r7[7];
    iVar8 = func_0x0c4c85b0(iVar25);
    pcVar17 = (char *)(iVar25 + iVar8 + 1);
    cVar2 = *pcVar17;
    unaff_r7[7] = (int)pcVar17;
    if (cVar2 == '\0') break;
    uVar32 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar32 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar32 << 1);
      iVar8 = (int)unaff_r7 + 0x31;
      if (uVar32 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar27 = uVar32 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c689664(uVar27);
      unaff_r7[0xd] = uVar32;
      unaff_r7[0xe] = iVar8;
      unaff_r7[0xc] = uVar27 | 1;
LAB_0c841dc6:
      iVar8 = func_0x0c4c8db0(iVar8,unaff_r7[7],uVar32);
    }
    iVar25 = unaff_r7[4];
    *(undefined1 *)(iVar8 + uVar32) = 0;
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
      piVar5 = unaff_r7 + 0xc;
      unaff_r7[0x10] = (int)piVar5;
      uVar3 = *(ushort *)(param_4 + 8);
      if (piVar23 != (int *)0x0) {
        piVar26 = (int *)0x0;
        unaff_r7[2] = (int)unaff_r4;
        unaff_r7[3] = (int)param_4;
        unaff_r7[1] = (int)piVar23;
        param_3 = piVar5;
        do {
          unaff_r4 = (int *)((uint)((int)piVar23 + (int)piVar26) >> 1);
          iVar8 = unaff_r6[(int)unaff_r4];
          unaff_r7[0xb] = iVar8;
          if (piVar5 == (int *)0x0) goto LAB_0c84218e;
          param_4 = *(code **)(*piVar5 + 0x18);
          if (param_4 == unaff_r11) {
            uVar32 = (uint)*(ushort *)(iVar8 + 8);
          }
          else {
            uVar32 = (*param_4)(piVar5,unaff_r7 + 0xb);
          }
          if (uVar32 < uVar3) {
            piVar26 = (int *)((int)unaff_r4 + 1);
            if (piVar23 <= piVar26) goto LAB_0c841bd6;
          }
          else {
            param_3 = (int *)unaff_r6[(int)unaff_r4];
            piVar23 = (int *)unaff_r7[0x10];
            unaff_r7[10] = (int)param_3;
            if (piVar23 == (int *)0x0) goto LAB_0c84218e;
            param_4 = *(code **)(*piVar23 + 0x18);
            if (param_4 == unaff_r11) {
              uVar32 = (uint)*(ushort *)(param_3 + 2);
            }
            else {
              uVar32 = (*param_4)(piVar23,unaff_r7 + 10);
            }
            if ((uVar32 <= uVar3) || (piVar23 = unaff_r4, unaff_r4 <= piVar26)) goto LAB_0c841bd6;
          }
          piVar5 = (int *)unaff_r7[0x10];
        } while( true );
      }
      param_3 = (int *)unaff_r7[6];
      if (param_3 == (int *)unaff_r7[5]) {
        pcVar17 = (char *)0x1;
        goto LAB_0c841f10;
      }
      piVar5 = unaff_r7 + 0xc;
      goto LAB_0c841df4;
    }
  }
  param_3 = (int *)0x0;
  if (unaff_r6 != (int *)unaff_r7[6]) {
    param_3 = (int *)((0x1f - LZCOUNT(piVar23)) * 2);
  }
  FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],param_3,1);
  puVar18 = (undefined4 *)*unaff_r7;
  piVar5 = (int *)*puVar18;
  piVar26 = (int *)puVar18[1];
  if ((int)unaff_r4 < 1) goto LAB_0c841d8e;
  iVar8 = puVar18[2];
  param_4 = (code *)(iVar8 - (int)piVar26);
  if ((int)param_4 < (int)unaff_r4) {
    iVar25 = (int)piVar26 - (int)piVar5;
    pcVar17 = (char *)((int)piVar23 + (iVar25 >> 2));
    if ((char *)0x3fffffff < pcVar17) goto LAB_0c84218e;
    uVar32 = iVar8 - (int)piVar5 >> 2;
    if (_FUN_0c841e30 < (uint)(iVar8 - (int)piVar5)) {
      iVar19 = -4;
LAB_0c84208e:
      iVar6 = FUN_0c689664(iVar19);
      puVar18 = (undefined4 *)*unaff_r7;
      piVar5 = (int *)*puVar18;
      iVar8 = puVar18[2];
      unaff_r7[6] = puVar18[1];
      unaff_r7[7] = iVar6 + iVar19;
    }
    else {
      if ((char *)(uVar32 * 2) < pcVar17) {
        iVar19 = (int)pcVar17 * 4;
        goto LAB_0c84208e;
      }
      if ((uVar32 & 0x7fffffff) != 0) {
        iVar19 = uVar32 << 3;
        goto LAB_0c84208e;
      }
      unaff_r7[6] = (int)piVar26;
      unaff_r7[7] = 0;
      iVar6 = 0;
    }
    piVar31 = (int *)(iVar6 + iVar25);
    piVar12 = (int *)((int)piVar31 + (int)unaff_r4);
    piVar23 = unaff_r6;
    piVar4 = piVar31;
    do {
      if (piVar4 != (int *)0x0) {
        *piVar4 = *piVar23;
      }
      piVar4 = piVar4 + 1;
      piVar23 = piVar23 + 1;
    } while (piVar12 != piVar4);
    piVar23 = piVar26;
    piVar4 = piVar31;
    if (piVar26 != piVar5) {
      do {
        piVar30 = piVar23;
        piVar23 = piVar30 + -1;
        piVar4[-1] = *piVar23;
        piVar4 = piVar4 + -1;
      } while (piVar5 != piVar23);
      piVar31 = (int *)((int)piVar31 + ~((int)piVar26 - (int)piVar30 & 0xfffffffcU ^ 3));
    }
    if (piVar26 != (int *)unaff_r7[6]) {
      iVar19 = unaff_r7[6] - (int)piVar26;
      if ((iVar19 - 4U < 0x19) ||
         (piVar23 = (int *)((int)unaff_r4 + iVar6 + iVar25), piVar23 == piVar26 + 1)) {
        piVar26 = piVar26 + -1;
        piVar23 = piVar12;
        do {
          piVar26 = piVar26 + 1;
          piVar4 = piVar23 + 1;
          *piVar23 = *piVar26;
          piVar23 = piVar4;
        } while (piVar4 != (int *)(iVar19 + (int)piVar12));
      }
      else {
        uVar32 = (iVar19 - 4U >> 2) + 1;
        piVar30 = piVar23 + (uVar32 & 0xfffffffe);
        piVar4 = piVar26;
        do {
          iVar25 = piVar4[1];
          *piVar23 = *piVar4;
          piVar23[1] = iVar25;
          piVar23 = piVar23 + 2;
          piVar4 = piVar4 + 2;
        } while (piVar30 != piVar23);
        if ((uVar32 & 1) != 0) {
          piVar12[uVar32 & 0xfffffffe] = piVar26[uVar32 & 0xfffffffe];
        }
      }
      piVar12 = (int *)(iVar19 + (int)piVar12);
    }
    puVar18 = (undefined4 *)*unaff_r7;
    *puVar18 = piVar31;
    puVar18[1] = piVar12;
    puVar18[2] = unaff_r7[7];
    if (piVar5 != (int *)0x0) {
      FUN_0c688864(piVar5,iVar8 - (int)piVar5);
    }
LAB_0c841d8e:
    if (unaff_r6 == (int *)0x0) {
      return;
    }
  }
  else {
    func_0x0c4c7d80(piVar26,unaff_r6,unaff_r4);
    *(char **)(*unaff_r7 + 4) = (char *)((int)piVar26 + (int)unaff_r4);
  }
  FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
  return;
LAB_0c841bd6:
  piVar23 = (int *)unaff_r7[1];
  unaff_r4 = (int *)unaff_r7[2];
  param_4 = (code *)unaff_r7[3];
  if (piVar23 <= piVar26) {
    param_3 = (int *)unaff_r7[6];
    if (param_3 == (int *)unaff_r7[5]) {
      pcVar17 = (char *)((int)piVar23 + 1);
      if ((char *)0x3fffffff < pcVar17) goto LAB_0c84218e;
LAB_0c841f10:
      uVar32 = unaff_r7[5] - (int)unaff_r6;
      if (uVar32 < 0x7ffffff9) {
        pcVar13 = (char *)(((int)uVar32 >> 2) << 1);
        if (pcVar13 < pcVar17) {
          pcVar13 = pcVar17;
        }
        iVar8 = (int)pcVar13 << 2;
      }
      else {
        iVar8 = -4;
      }
      unaff_r7[3] = (int)param_4;
      iVar25 = FUN_0c689664(iVar8);
      iVar8 = iVar25 + iVar8;
      piVar26 = (int *)(iVar25 + (int)unaff_r4);
      unaff_r7[5] = iVar8;
      if (piVar26 != (int *)0x0) {
        iVar8 = unaff_r7[3];
      }
      piVar4 = piVar26 + 1;
      if (piVar26 != (int *)0x0) {
        *(int *)(iVar25 + (int)unaff_r4) = iVar8;
      }
      piVar5 = piVar26;
      piVar23 = (int *)unaff_r7[6];
      if (unaff_r6 == (int *)unaff_r7[6]) {
        piVar23 = (int *)0x1;
        unaff_r4 = (int *)0x4;
      }
      else {
        do {
          piVar12 = piVar23;
          piVar23 = piVar12 + -1;
          piVar5[-1] = *piVar23;
          piVar5 = piVar5 + -1;
        } while (unaff_r6 != piVar23);
        uVar27 = ~(unaff_r7[6] - (int)piVar12 & 0xfffffffcU ^ 3);
        unaff_r4 = (int *)(4 - uVar27);
        piVar26 = (int *)((int)piVar26 + uVar27);
        piVar23 = (int *)((int)unaff_r4 >> 2);
      }
      if (unaff_r6 != (int *)0x0) {
        FUN_0c688864(unaff_r6,uVar32);
      }
      piVar5 = (int *)unaff_r7[0x10];
      unaff_r7[6] = (int)piVar4;
      unaff_r6 = piVar26;
    }
    else {
      piVar5 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (param_3 != (int *)0x0) {
        *param_3 = (int)param_4;
      }
      unaff_r4 = (int *)((int)(param_3 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(param_3 + 1);
      piVar23 = (int *)((int)unaff_r4 >> 2);
    }
    goto LAB_0c841e02;
  }
  piVar4 = (int *)unaff_r7[6];
  param_3 = (int *)((int)piVar26 * 4);
  unaff_r8 = unaff_r6 + (int)piVar26;
  if ((int *)unaff_r7[5] <= piVar4) goto LAB_0c841e3c;
  piVar26 = unaff_r8 + 1;
  if (piVar4 == unaff_r8) {
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)param_4;
    }
    unaff_r4 = (int *)((int)piVar26 - (int)unaff_r6);
    piVar5 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar26;
    piVar23 = (int *)((int)unaff_r4 >> 2);
    goto LAB_0c841e02;
  }
  iVar8 = (int)piVar4 - (int)piVar26;
  piVar26 = (int *)((int)unaff_r8 + iVar8);
  if (piVar4 <= piVar26) goto LAB_0c841c48;
  pcVar17 = (char *)((int)piVar4 + (-1 - (int)piVar26));
  if (pcVar17 < (char *)0x1c) {
    piVar5 = (int *)unaff_r7[6];
    piVar23 = piVar5;
LAB_0c841c2c:
    do {
      piVar4 = piVar26 + 1;
      *piVar23 = *piVar26;
      piVar26 = piVar4;
      piVar23 = piVar23 + 1;
    } while (piVar4 < piVar5);
  }
  else {
    piVar23 = (int *)((char *)((int)param_3 + iVar8) + 4 + (int)unaff_r6);
    if (piVar4 == piVar23) {
      piVar5 = (int *)unaff_r7[6];
      goto LAB_0c841c2c;
    }
    uVar32 = ((uint)pcVar17 >> 2) + 1;
    piVar23 = (int *)((char *)((int)param_3 + iVar8) + (int)unaff_r6);
    piVar5 = piVar23 + (uVar32 & 0xfffffffe);
    unaff_r7[3] = (int)param_4;
    do {
      iVar25 = *piVar23;
      iVar19 = piVar23[1];
      piVar23 = piVar23 + 2;
      *piVar4 = iVar25;
      piVar4[1] = iVar19;
      piVar4 = piVar4 + 2;
    } while (piVar5 != piVar23);
    param_4 = (code *)unaff_r7[3];
    if ((uVar32 & 1) != 0) {
      *(int *)(unaff_r7[6] + (uVar32 & 0xfffffffe) * 4) = piVar26[uVar32 & 0xfffffffe];
    }
  }
  piVar4 = (int *)(unaff_r7[6] + (((uint)pcVar17 >> 2) + 1) * 4);
  unaff_r4 = (int *)((int)piVar4 - (int)unaff_r6);
  piVar23 = (int *)((int)unaff_r4 >> 2);
LAB_0c841c48:
  if (iVar8 != 0) {
    unaff_r7[3] = (int)param_4;
    func_0x0c4c7d80(unaff_r7[6] - iVar8,unaff_r8,iVar8);
    param_4 = (code *)unaff_r7[3];
  }
  if ((unaff_r8 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar4)) {
    param_4 = (code *)unaff_r7[10];
  }
  piVar5 = (int *)unaff_r7[0x10];
  *unaff_r8 = (int)param_4;
  unaff_r7[6] = (int)piVar4;
  if (piVar5 == unaff_r7 + 0xc) {
LAB_0c841c70:
    if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
      (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
    }
    goto LAB_0c841c7c;
  }
  goto LAB_0c841e0c;
LAB_0c841e3c:
  piVar26 = (int *)((int)piVar23 + 1);
  if ((int *)0x3fffffff < piVar26) goto LAB_0c84218e;
  unaff_r9 = unaff_r7[5] - (int)unaff_r6;
  param_2 = (int)unaff_r9 >> 2;
  if (unaff_r9 < 0x7ffffff9) {
    in_CY = (int *)(param_2 * 2) <= piVar26;
    in_ZR = piVar26 == (int *)(param_2 * 2);
    param_1 = param_2 << 1;
    goto code_r0x0c841e60;
  }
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
    piVar26 = (int *)(((int)piVar23 >> 2) << 1);
    if ((int *)0x3fffffff < piVar26) {
LAB_0c84218e:
      heapcheck();
      if ((char)*param_3 == '\0') {
        return;
      }
      piStack_24 = unaff_r4;
      piStack_20 = piVar26;
      piStack_1c = unaff_r6;
      goto LAB_0c8421b2;
    }
    unaff_r7[2] = (int)param_3;
    unaff_r7[3] = (int)param_4;
    iVar8 = ((int)piVar23 >> 2) << 3;
    unaff_r7[5] = iVar8;
    iVar8 = FUN_0c689664(iVar8);
    unaff_r7[5] = unaff_r7[5] + iVar8;
    piVar26 = (int *)(((uint)piVar26 & 0xfffffffc) + iVar8);
    FUN_0c688864(unaff_r4,piVar23);
    param_3 = (int *)unaff_r7[2];
    param_4 = (code *)unaff_r7[3];
  }
  if (piVar26 != (int *)0x0) goto LAB_0c8420ae;
  piVar23 = (int *)0x4;
  goto LAB_0c841e7a;
LAB_0c8421b2:
  uVar32 = func_0x0c4c85b0(param_3);
  if (uVar32 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar32 << 1));
    iVar8 = (int)&uStack_40 + 1;
    if (uVar32 != 0) goto LAB_0c842398;
  }
  else {
    uVar27 = uVar32 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c689664(uVar27);
    uStack_40 = uVar27 | 1;
    uStack_3c = uVar32;
    iStack_38 = iVar8;
LAB_0c842398:
    iVar8 = func_0x0c4c8db0(iVar8,param_3,uVar32);
  }
  *(undefined1 *)(iVar8 + uVar32) = 0;
  piVar23 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar23 != (int *)0x0) {
    iVar8 = *(int *)param_4;
    ppiVar20 = *(int ***)(param_4 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar32 = (int)ppiVar20 - iVar8 >> 3;
    uVar3 = *(ushort *)(piVar23 + 2);
    piStack_58 = param_3;
    piStack_54 = piVar23;
    if (uVar32 == 0) {
      ppiVar14 = *(int ***)(param_4 + 8);
      if (ppiVar20 == ppiVar14) {
        uVar32 = 1;
        iVar25 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar14 - iVar8) < 0x7ffffff1) {
          uVar27 = ((int)ppiVar14 - iVar8 >> 3) << 1;
          if (uVar27 < uVar32) {
            uVar27 = uVar32;
          }
          iVar8 = uVar27 << 3;
        }
        else {
          iVar8 = -8;
        }
        iVar19 = FUN_0c689664(iVar8);
        puVar18 = (undefined4 *)(iVar19 + iVar25);
        if (puVar18 != (undefined4 *)0x0) {
          *puVar18 = piStack_58;
          puVar18[1] = piStack_54;
        }
        puVar33 = puVar18 + 2;
        puVar9 = *(undefined4 **)param_4;
        puVar16 = *(undefined4 **)(param_4 + 4);
        puVar22 = puVar18;
        puVar29 = puVar16;
        if (puVar16 != puVar9) {
          do {
            puVar11 = puVar29 + -2;
            uVar10 = puVar29[-1];
            puVar22[-2] = *puVar11;
            puVar22[-1] = uVar10;
            puVar22 = puVar22 + -2;
            puVar29 = puVar11;
          } while (puVar11 != puVar9);
          puVar18 = (undefined4 *)
                    ((int)puVar18 + ~((int)puVar16 + (-8 - (int)puVar9) & 0xfffffff8U ^ 7));
        }
        iVar25 = *(int *)(param_4 + 8);
        *(undefined4 **)param_4 = puVar18;
        *(undefined4 **)(param_4 + 4) = puVar33;
        *(int *)(param_4 + 8) = iVar19 + iVar8;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_0c688864(puVar9,iVar25 - (int)puVar9);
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
      uVar27 = 0;
      do {
        while( true ) {
          uVar24 = uVar27 + uVar32 >> 1;
          puVar18 = (undefined4 *)(iVar8 + uVar24 * 8);
          uStack_48 = *puVar18;
          iStack_44 = puVar18[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar7 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar7 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar8 = *(int *)param_4;
          }
          if (uVar7 < uVar3) break;
          puVar18 = (undefined4 *)(iVar8 + uVar24 * 8);
          piStack_50 = (int *)*puVar18;
          piStack_4c = (int *)puVar18[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar32 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar32 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar8 = *(int *)param_4;
          }
          if ((uVar32 <= uVar3) || (uVar32 = uVar24, uVar24 <= uVar27)) goto LAB_0c842284;
        }
        uVar27 = uVar24 + 1;
      } while (uVar27 < uVar32);
LAB_0c842284:
      ppiVar20 = *(int ***)(param_4 + 4);
      ppiVar14 = *(int ***)(param_4 + 8);
      iVar25 = (int)ppiVar20 - iVar8;
      uVar32 = iVar25 >> 3;
      if (uVar32 <= uVar27) {
        if (ppiVar20 == ppiVar14) {
          uVar32 = uVar32 + 1;
          if (0x1fffffff < uVar32) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar18 = (undefined4 *)(uVar27 * 8);
      ppiVar28 = (int **)(iVar8 + uVar27 * 8);
      if (ppiVar20 < ppiVar14) {
        if (ppiVar20 == ppiVar28) {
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
            uVar32 = 0;
            uVar27 = (uint)((int)ppiVar20 + (-1 - (int)ppiVar15)) >> 3;
            do {
              iVar8 = uVar32 * 2;
              iVar25 = uVar32 * 2;
              bVar34 = uVar32 != uVar27;
              piVar26 = (ppiVar15 + iVar25)[1];
              uVar32 = uVar32 + 1;
              ppiVar20[iVar8] = ppiVar15[iVar25];
              (ppiVar20 + iVar8)[1] = piVar26;
            } while (bVar34);
            ppiVar14 = ppiVar20 + (uVar27 + 1) * 2;
          }
          *(int ***)(param_4 + 4) = ppiVar14;
          if (ppiVar28 != ppiVar15) {
            ppiVar14 = (int **)(((int)ppiVar28 + (int)ppiVar20) - (int)ppiVar15);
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
          if ((ppiVar28 <= &piStack_58) && (&piStack_58 < *(int ***)(param_4 + 4))) {
            piVar26 = piStack_50;
            piVar23 = piStack_4c;
          }
          *ppiVar28 = piVar26;
          ppiVar28[1] = piVar23;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar32 + 1) goto FUN_0c842608;
      uVar24 = (int)ppiVar14 - iVar8 >> 3;
      if ((uint)((int)ppiVar14 - iVar8) < 0x7ffffff1) {
        if (uVar24 * 2 < uVar32 + 1) {
          iVar25 = iVar25 + 8;
          goto LAB_0c842548;
        }
        if ((uVar24 & 0x7fffffff) != 0) {
          iVar25 = uVar24 << 4;
          goto LAB_0c842548;
        }
        if (puVar18 != (undefined4 *)0x0) {
          puVar22 = (undefined4 *)0x0;
          puVar29 = puVar18;
          goto LAB_0c842414;
        }
        puVar29 = (undefined4 *)FUN_0c689664(8);
        puVar22 = puVar29 + 2;
LAB_0c84255c:
        if (puVar29 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar18 = (undefined4 *)0x8;
      }
      else {
        iVar25 = -8;
LAB_0c842548:
        puVar9 = (undefined4 *)FUN_0c689664(iVar25);
        puVar29 = puVar9 + uVar27 * 2;
        puVar22 = (undefined4 *)((int)puVar9 + iVar25);
        if (puVar29 != puVar22) goto LAB_0c84255c;
        if (puVar29 <= puVar9) {
          iVar8 = iVar25 >> 3;
          if (0x1fffffff < (uint)(iVar8 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar19 = FUN_0c689664(iVar8 * 0x10);
          puVar29 = (undefined4 *)(iVar19 + ((uint)(iVar8 << 1) >> 2) * 8);
          puVar22 = (undefined4 *)(iVar19 + iVar8 * 0x10);
          FUN_0c688864(puVar9,iVar25);
          goto LAB_0c84255c;
        }
        puVar29 = puVar29 + (((int)puVar18 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar29 = piStack_58;
        puVar29[1] = piStack_54;
        puVar18 = puVar29 + 2;
      }
      ppiVar20 = *(int ***)param_4;
      if (ppiVar28 != ppiVar20) {
        puVar9 = puVar29;
        ppiVar14 = ppiVar28;
        do {
          puVar16 = puVar9 + -2;
          piVar23 = ppiVar14[-1];
          *puVar16 = ppiVar14[-2];
          puVar9[-1] = piVar23;
          puVar9 = puVar16;
          ppiVar14 = ppiVar14 + -2;
        } while (puVar16 != (undefined4 *)(((int)ppiVar20 - (int)ppiVar28) + (int)puVar29));
        puVar29 = (undefined4 *)
                  ((int)puVar29 + ~((int)ppiVar28 + (-8 - (int)ppiVar20) & 0xfffffff8U ^ 7));
      }
      ppiVar14 = *(int ***)(param_4 + 4);
      if (ppiVar28 != ppiVar14) {
        iVar8 = 0;
        do {
          puVar16 = (undefined4 *)((int)puVar18 + iVar8);
          puVar9 = (undefined4 *)((int)ppiVar28 + iVar8);
          iVar8 = iVar8 + 8;
          uVar10 = puVar9[1];
          *puVar16 = *puVar9;
          puVar16[1] = uVar10;
        } while (iVar8 != (int)ppiVar14 - (int)ppiVar28);
        puVar18 = (undefined4 *)((int)puVar18 + iVar8);
      }
      iVar8 = *(int *)(param_4 + 8);
      *(undefined4 **)param_4 = puVar29;
      *(undefined4 **)(param_4 + 4) = puVar18;
      *(undefined4 **)(param_4 + 8) = puVar22;
      if (ppiVar20 != (int **)0x0) {
        FUN_0c688864(ppiVar20,iVar8 - (int)ppiVar20);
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
  iVar8 = func_0x0c4c85b0(param_3);
  param_3 = (int *)((int)param_3 + iVar8 + 1);
  if ((char)*param_3 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
LAB_0c8420ae:
  piVar23 = piVar26 + 1;
  goto LAB_0c841e76;
}


