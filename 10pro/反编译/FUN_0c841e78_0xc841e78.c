// FUN_0c841e78 @ 0xc841e78  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841e78(undefined4 param_1,int *param_2,int *param_3)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int extraout_r1;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  char *pcVar14;
  int **ppiVar15;
  int **ppiVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  code *pcVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int **ppiVar24;
  int **ppiVar25;
  undefined4 *puVar26;
  uint uVar27;
  int iVar28;
  int *unaff_r5;
  uint uVar29;
  int **ppiVar30;
  int *unaff_r6;
  undefined4 *puVar31;
  int *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int *piVar32;
  code *unaff_r11;
  uint uVar33;
  undefined4 *puVar34;
  bool bVar35;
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
  
LAB_0c841e7a:
  piVar5 = unaff_r5;
  piVar7 = unaff_r8;
  if (unaff_r6 != unaff_r8) {
    do {
      piVar7 = piVar7 + -1;
      piVar5[-1] = *piVar7;
      piVar5 = piVar5 + -1;
    } while (piVar7 != unaff_r6);
    unaff_r5 = (int *)((int)unaff_r5 + ~((uint)(param_3 + -1) ^ 3));
  }
LAB_0c841e98:
  if ((int *)unaff_r7[6] == unaff_r8) {
    unaff_r7[6] = (int)param_2;
  }
  else {
    iVar9 = unaff_r7[6] - (int)unaff_r8;
    if ((iVar9 - 4U < 0x19) || (param_2 == (int *)((int)(param_3 + 1) + (int)unaff_r6))) {
      piVar7 = unaff_r8 + -1;
      piVar5 = param_2;
      do {
        piVar7 = piVar7 + 1;
        piVar4 = piVar5 + 1;
        *piVar5 = *piVar7;
        piVar5 = piVar4;
      } while ((int *)(iVar9 + (int)param_2) != piVar4);
    }
    else {
      uVar33 = (iVar9 - 4U >> 2) + 1;
      piVar7 = unaff_r8;
      piVar5 = param_2;
      do {
        iVar28 = *piVar7;
        iVar23 = piVar7[1];
        piVar7 = piVar7 + 2;
        *piVar5 = iVar28;
        piVar5[1] = iVar23;
        piVar5 = piVar5 + 2;
      } while (piVar7 != unaff_r8 + (uVar33 & 0xfffffffe));
      if ((uVar33 & 1) != 0) {
        param_2[uVar33 & 0xfffffffe] = unaff_r8[uVar33 & 0xfffffffe];
      }
    }
    param_2 = (int *)(iVar9 + (int)param_2);
    unaff_r7[6] = (int)param_2;
  }
  param_2 = (int *)((int)param_2 - (int)unaff_r5);
  piVar7 = (int *)((int)param_2 >> 2);
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,unaff_r9);
  }
  piVar5 = (int *)unaff_r7[0x10];
  unaff_r6 = unaff_r5;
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
  do {
    iVar28 = unaff_r7[7];
    iVar9 = func_0x0c4c85b0(iVar28);
    pcVar18 = (char *)(iVar28 + iVar9 + 1);
    cVar2 = *pcVar18;
    unaff_r7[7] = (int)pcVar18;
    if (cVar2 == '\0') {
      param_3 = (int *)0x0;
      if (unaff_r6 != (int *)unaff_r7[6]) {
        param_3 = (int *)((0x1f - LZCOUNT(piVar7)) * 2);
      }
      FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],param_3,1);
      puVar19 = (undefined4 *)*unaff_r7;
      piVar4 = (int *)*puVar19;
      piVar5 = (int *)puVar19[1];
      if ((int)param_2 < 1) goto LAB_0c841d8e;
      iVar9 = puVar19[2];
      pcVar20 = (code *)(iVar9 - (int)piVar5);
      if ((int)pcVar20 < (int)param_2) {
        iVar28 = (int)piVar5 - (int)piVar4;
        pcVar18 = (char *)((int)piVar7 + (iVar28 >> 2));
        if ((char *)0x3fffffff < pcVar18) goto LAB_0c84218e;
        uVar33 = iVar9 - (int)piVar4 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar9 - (int)piVar4)) {
          iVar23 = -4;
LAB_0c84208e:
          iVar6 = FUN_0c689664(iVar23);
          puVar19 = (undefined4 *)*unaff_r7;
          piVar4 = (int *)*puVar19;
          iVar9 = puVar19[2];
          unaff_r7[6] = puVar19[1];
          unaff_r7[7] = iVar6 + iVar23;
        }
        else {
          if ((char *)(uVar33 * 2) < pcVar18) {
            iVar23 = (int)pcVar18 * 4;
            goto LAB_0c84208e;
          }
          if ((uVar33 & 0x7fffffff) != 0) {
            iVar23 = uVar33 << 3;
            goto LAB_0c84208e;
          }
          unaff_r7[6] = (int)piVar5;
          unaff_r7[7] = 0;
          iVar6 = 0;
        }
        piVar32 = (int *)(iVar6 + iVar28);
        piVar13 = (int *)((int)piVar32 + (int)param_2);
        piVar7 = unaff_r6;
        piVar21 = piVar32;
        do {
          if (piVar21 != (int *)0x0) {
            *piVar21 = *piVar7;
          }
          piVar21 = piVar21 + 1;
          piVar7 = piVar7 + 1;
        } while (piVar13 != piVar21);
        piVar7 = piVar5;
        piVar21 = piVar32;
        if (piVar5 != piVar4) {
          do {
            piVar22 = piVar7;
            piVar7 = piVar22 + -1;
            piVar21[-1] = *piVar7;
            piVar21 = piVar21 + -1;
          } while (piVar4 != piVar7);
          piVar32 = (int *)((int)piVar32 + ~((int)piVar5 - (int)piVar22 & 0xfffffffcU ^ 3));
        }
        if (piVar5 != (int *)unaff_r7[6]) {
          iVar23 = unaff_r7[6] - (int)piVar5;
          if ((iVar23 - 4U < 0x19) ||
             (param_2 = (int *)((int)param_2 + iVar6 + iVar28), param_2 == piVar5 + 1)) {
            piVar5 = piVar5 + -1;
            piVar7 = piVar13;
            do {
              piVar5 = piVar5 + 1;
              piVar21 = piVar7 + 1;
              *piVar7 = *piVar5;
              piVar7 = piVar21;
            } while (piVar21 != (int *)(iVar23 + (int)piVar13));
          }
          else {
            uVar33 = (iVar23 - 4U >> 2) + 1;
            piVar21 = param_2 + (uVar33 & 0xfffffffe);
            piVar7 = piVar5;
            do {
              iVar28 = piVar7[1];
              *param_2 = *piVar7;
              param_2[1] = iVar28;
              param_2 = param_2 + 2;
              piVar7 = piVar7 + 2;
            } while (piVar21 != param_2);
            if ((uVar33 & 1) != 0) {
              piVar13[uVar33 & 0xfffffffe] = piVar5[uVar33 & 0xfffffffe];
            }
          }
          piVar13 = (int *)(iVar23 + (int)piVar13);
        }
        puVar19 = (undefined4 *)*unaff_r7;
        *puVar19 = piVar32;
        puVar19[1] = piVar13;
        puVar19[2] = unaff_r7[7];
        if (piVar4 != (int *)0x0) {
          FUN_0c688864(piVar4,iVar9 - (int)piVar4);
        }
LAB_0c841d8e:
        if (unaff_r6 == (int *)0x0) {
          return;
        }
      }
      else {
        func_0x0c4c7d80(piVar5,unaff_r6,param_2);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar5 + (int)param_2);
      }
      FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
      return;
    }
    uVar33 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar33 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar33 << 1);
      iVar9 = (int)unaff_r7 + 0x31;
      if (uVar33 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar29 = uVar33 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c689664(uVar29);
      unaff_r7[0xd] = uVar33;
      unaff_r7[0xe] = iVar9;
      unaff_r7[0xc] = uVar29 | 1;
LAB_0c841dc6:
      iVar9 = func_0x0c4c8db0(iVar9,unaff_r7[7],uVar33);
    }
    iVar28 = unaff_r7[4];
    *(undefined1 *)(iVar9 + uVar33) = 0;
    pcVar20 = (code *)FUN_0c841150(iVar28,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)pcVar20;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      pcVar20 = (code *)unaff_r7[3];
    }
    param_2 = (int *)(unaff_r7[6] - (int)unaff_r6);
    piVar7 = (int *)((int)param_2 >> 2);
  } while (pcVar20 == (code *)0x0);
  unaff_r7[9] = (int)pcVar20;
  unaff_r7[0xc] = 0x2cda9184;
  piVar4 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar4;
  uVar3 = *(ushort *)(pcVar20 + 8);
  if (piVar7 != (int *)0x0) {
    piVar5 = (int *)0x0;
    unaff_r7[2] = (int)param_2;
    unaff_r7[3] = (int)pcVar20;
    unaff_r7[1] = (int)piVar7;
    param_3 = piVar4;
    do {
      param_2 = (int *)((uint)((int)piVar7 + (int)piVar5) >> 1);
      iVar9 = unaff_r6[(int)param_2];
      unaff_r7[0xb] = iVar9;
      if (piVar4 == (int *)0x0) goto LAB_0c84218e;
      pcVar20 = *(code **)(*piVar4 + 0x18);
      if (pcVar20 == unaff_r11) {
        uVar33 = (uint)*(ushort *)(iVar9 + 8);
      }
      else {
        uVar33 = (*pcVar20)(piVar4,unaff_r7 + 0xb);
      }
      if (uVar33 < uVar3) {
        piVar5 = (int *)((int)param_2 + 1);
        if (piVar7 <= piVar5) goto LAB_0c841bd6;
      }
      else {
        param_3 = (int *)unaff_r6[(int)param_2];
        piVar7 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)param_3;
        if (piVar7 == (int *)0x0) goto LAB_0c84218e;
        pcVar20 = *(code **)(*piVar7 + 0x18);
        if (pcVar20 == unaff_r11) {
          uVar33 = (uint)*(ushort *)(param_3 + 2);
        }
        else {
          uVar33 = (*pcVar20)(piVar7,unaff_r7 + 10);
        }
        if ((uVar33 <= uVar3) || (piVar7 = param_2, param_2 <= piVar5)) goto LAB_0c841bd6;
      }
      piVar4 = (int *)unaff_r7[0x10];
    } while( true );
  }
  param_3 = (int *)unaff_r7[6];
  if (param_3 != (int *)unaff_r7[5]) {
    piVar5 = unaff_r7 + 0xc;
    goto LAB_0c841df4;
  }
  pcVar18 = (char *)0x1;
  goto LAB_0c841f10;
LAB_0c841bd6:
  piVar7 = (int *)unaff_r7[1];
  param_2 = (int *)unaff_r7[2];
  pcVar20 = (code *)unaff_r7[3];
  if (piVar7 <= piVar5) {
    param_3 = (int *)unaff_r7[6];
    if (param_3 != (int *)unaff_r7[5]) {
      piVar5 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (param_3 != (int *)0x0) {
        *param_3 = (int)pcVar20;
      }
      param_2 = (int *)((int)(param_3 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(param_3 + 1);
      piVar7 = (int *)((int)param_2 >> 2);
      goto LAB_0c841e02;
    }
    pcVar18 = (char *)((int)piVar7 + 1);
    if ((char *)0x3fffffff < pcVar18) goto LAB_0c84218e;
LAB_0c841f10:
    uVar33 = unaff_r7[5] - (int)unaff_r6;
    if (uVar33 < 0x7ffffff9) {
      pcVar14 = (char *)(((int)uVar33 >> 2) << 1);
      if (pcVar14 < pcVar18) {
        pcVar14 = pcVar18;
      }
      iVar9 = (int)pcVar14 << 2;
    }
    else {
      iVar9 = -4;
    }
    unaff_r7[3] = (int)pcVar20;
    iVar28 = FUN_0c689664(iVar9);
    iVar9 = iVar28 + iVar9;
    piVar4 = (int *)(iVar28 + (int)param_2);
    unaff_r7[5] = iVar9;
    if (piVar4 != (int *)0x0) {
      iVar9 = unaff_r7[3];
    }
    piVar21 = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *(int *)(iVar28 + (int)param_2) = iVar9;
    }
    piVar5 = piVar4;
    piVar7 = (int *)unaff_r7[6];
    if (unaff_r6 == (int *)unaff_r7[6]) {
      piVar7 = (int *)0x1;
      param_2 = (int *)0x4;
    }
    else {
      do {
        piVar13 = piVar7;
        piVar7 = piVar13 + -1;
        piVar5[-1] = *piVar7;
        piVar5 = piVar5 + -1;
      } while (unaff_r6 != piVar7);
      uVar29 = ~(unaff_r7[6] - (int)piVar13 & 0xfffffffcU ^ 3);
      param_2 = (int *)(4 - uVar29);
      piVar4 = (int *)((int)piVar4 + uVar29);
      piVar7 = (int *)((int)param_2 >> 2);
    }
    if (unaff_r6 != (int *)0x0) {
      FUN_0c688864(unaff_r6,uVar33);
    }
    piVar5 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar21;
    unaff_r6 = piVar4;
    goto LAB_0c841e02;
  }
  piVar4 = (int *)unaff_r7[6];
  param_3 = (int *)((int)piVar5 * 4);
  unaff_r8 = unaff_r6 + (int)piVar5;
  if ((int *)unaff_r7[5] <= piVar4) goto LAB_0c841e3c;
  piVar21 = unaff_r8 + 1;
  if (piVar4 == unaff_r8) {
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)pcVar20;
    }
    param_2 = (int *)((int)piVar21 - (int)unaff_r6);
    piVar5 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar21;
    piVar7 = (int *)((int)param_2 >> 2);
    goto LAB_0c841e02;
  }
  iVar9 = (int)piVar4 - (int)piVar21;
  piVar5 = (int *)((int)unaff_r8 + iVar9);
  if (piVar4 <= piVar5) goto LAB_0c841c48;
  pcVar18 = (char *)((int)piVar4 + (-1 - (int)piVar5));
  if (pcVar18 < (char *)0x1c) {
    piVar4 = (int *)unaff_r7[6];
    piVar7 = piVar4;
LAB_0c841c2c:
    do {
      piVar21 = piVar5 + 1;
      *piVar7 = *piVar5;
      piVar5 = piVar21;
      piVar7 = piVar7 + 1;
    } while (piVar21 < piVar4);
  }
  else {
    piVar7 = (int *)((char *)((int)param_3 + iVar9) + 4 + (int)unaff_r6);
    if (piVar4 == piVar7) {
      piVar4 = (int *)unaff_r7[6];
      goto LAB_0c841c2c;
    }
    uVar33 = ((uint)pcVar18 >> 2) + 1;
    piVar7 = (int *)((char *)((int)param_3 + iVar9) + (int)unaff_r6);
    piVar21 = piVar7 + (uVar33 & 0xfffffffe);
    unaff_r7[3] = (int)pcVar20;
    do {
      iVar28 = *piVar7;
      iVar23 = piVar7[1];
      piVar7 = piVar7 + 2;
      *piVar4 = iVar28;
      piVar4[1] = iVar23;
      piVar4 = piVar4 + 2;
    } while (piVar21 != piVar7);
    pcVar20 = (code *)unaff_r7[3];
    if ((uVar33 & 1) != 0) {
      *(int *)(unaff_r7[6] + (uVar33 & 0xfffffffe) * 4) = piVar5[uVar33 & 0xfffffffe];
    }
  }
  piVar4 = (int *)(unaff_r7[6] + (((uint)pcVar18 >> 2) + 1) * 4);
  param_2 = (int *)((int)piVar4 - (int)unaff_r6);
  piVar7 = (int *)((int)param_2 >> 2);
LAB_0c841c48:
  if (iVar9 != 0) {
    unaff_r7[3] = (int)pcVar20;
    func_0x0c4c7d80(unaff_r7[6] - iVar9,unaff_r8,iVar9);
    pcVar20 = (code *)unaff_r7[3];
  }
  if ((unaff_r8 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar4)) {
    pcVar20 = (code *)unaff_r7[10];
  }
  piVar5 = (int *)unaff_r7[0x10];
  *unaff_r8 = (int)pcVar20;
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
  piVar5 = (int *)((int)piVar7 + 1);
  if (piVar5 < (int *)0x40000000) {
    unaff_r9 = unaff_r7[5] - (int)unaff_r6;
    uVar33 = (int)unaff_r9 >> 2;
    if (unaff_r9 < 0x7ffffff9) {
      if ((int *)(uVar33 * 2) < piVar5) {
        piVar7 = param_2 + 1;
      }
      else {
        if ((uVar33 & 0x7fffffff) == 0) {
          if (param_3 == (int *)0x0) {
            unaff_r7[3] = 0;
            unaff_r7[5] = (int)pcVar20;
            unaff_r5 = (int *)FUN_0c689664(4);
            pcVar20 = (code *)unaff_r7[5];
            param_3 = (int *)unaff_r7[3];
            if (unaff_r5 == (int *)0x0) {
              param_2 = (int *)0x4;
              unaff_r7[5] = 4;
              goto LAB_0c841e98;
            }
            param_2 = unaff_r5 + 1;
            unaff_r7[5] = (int)param_2;
          }
          else {
            unaff_r7[5] = 0;
            param_2 = param_3 + 1;
            unaff_r5 = param_3;
          }
          goto LAB_0c841e76;
        }
        piVar7 = (int *)(uVar33 << 3);
      }
    }
    else {
      piVar7 = (int *)0xfffffffc;
    }
    unaff_r7[5] = (int)param_3;
    unaff_r7[3] = (int)pcVar20;
    param_2 = (int *)FUN_0c689664(piVar7);
    param_3 = (int *)unaff_r7[5];
    unaff_r5 = (int *)((int)param_2 + (int)param_3);
    unaff_r7[5] = (int)param_2 + (int)piVar7;
    pcVar20 = (code *)unaff_r7[3];
    if (unaff_r5 == (int *)((int)param_2 + (int)piVar7)) {
      if (param_2 < unaff_r5) {
        unaff_r5 = unaff_r5 + -(((int)param_3 >> 2) + 1 >> 1);
        param_2 = unaff_r5 + 1;
        goto LAB_0c841e76;
      }
      piVar5 = (int *)(((int)piVar7 >> 2) << 1);
      if ((int *)0x3fffffff < piVar5) goto LAB_0c84218e;
      unaff_r7[2] = (int)param_3;
      unaff_r7[3] = (int)pcVar20;
      iVar9 = ((int)piVar7 >> 2) << 3;
      unaff_r7[5] = iVar9;
      iVar9 = FUN_0c689664(iVar9);
      unaff_r7[5] = unaff_r7[5] + iVar9;
      unaff_r5 = (int *)(((uint)piVar5 & 0xfffffffc) + iVar9);
      FUN_0c688864(param_2,piVar7);
      param_3 = (int *)unaff_r7[2];
      pcVar20 = (code *)unaff_r7[3];
    }
    if (unaff_r5 == (int *)0x0) {
      param_2 = (int *)0x4;
      goto LAB_0c841e7a;
    }
    param_2 = unaff_r5 + 1;
LAB_0c841e76:
    *unaff_r5 = (int)pcVar20;
    goto LAB_0c841e7a;
  }
LAB_0c84218e:
  heapcheck();
  if ((char)*param_3 == '\0') {
    return;
  }
  piStack_24 = param_2;
  piStack_20 = piVar5;
  piStack_1c = unaff_r6;
LAB_0c8421b2:
  uVar33 = func_0x0c4c85b0(param_3);
  if (uVar33 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar33 << 1));
    iVar9 = (int)&uStack_40 + 1;
    if (uVar33 != 0) goto LAB_0c842398;
  }
  else {
    uVar29 = uVar33 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c689664(uVar29);
    uStack_40 = uVar29 | 1;
    uStack_3c = uVar33;
    iStack_38 = iVar9;
LAB_0c842398:
    iVar9 = func_0x0c4c8db0(iVar9,param_3,uVar33);
  }
  *(undefined1 *)(iVar9 + uVar33) = 0;
  piVar7 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar7 != (int *)0x0) {
    iVar9 = *(int *)pcVar20;
    ppiVar24 = *(int ***)(pcVar20 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar33 = (int)ppiVar24 - iVar9 >> 3;
    uVar3 = *(ushort *)(piVar7 + 2);
    piStack_58 = param_3;
    piStack_54 = piVar7;
    if (uVar33 == 0) {
      ppiVar15 = *(int ***)(pcVar20 + 8);
      if (ppiVar24 == ppiVar15) {
        uVar33 = 1;
        iVar28 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar15 - iVar9) < 0x7ffffff1) {
          uVar29 = ((int)ppiVar15 - iVar9 >> 3) << 1;
          if (uVar29 < uVar33) {
            uVar29 = uVar33;
          }
          iVar9 = uVar29 << 3;
        }
        else {
          iVar9 = -8;
        }
        iVar23 = FUN_0c689664(iVar9);
        puVar19 = (undefined4 *)(iVar23 + iVar28);
        if (puVar19 != (undefined4 *)0x0) {
          *puVar19 = piStack_58;
          puVar19[1] = piStack_54;
        }
        puVar34 = puVar19 + 2;
        puVar10 = *(undefined4 **)pcVar20;
        puVar17 = *(undefined4 **)(pcVar20 + 4);
        puVar26 = puVar19;
        puVar31 = puVar17;
        if (puVar17 != puVar10) {
          do {
            puVar12 = puVar31 + -2;
            uVar11 = puVar31[-1];
            puVar26[-2] = *puVar12;
            puVar26[-1] = uVar11;
            puVar26 = puVar26 + -2;
            puVar31 = puVar12;
          } while (puVar12 != puVar10);
          puVar19 = (undefined4 *)
                    ((int)puVar19 + ~((int)puVar17 + (-8 - (int)puVar10) & 0xfffffff8U ^ 7));
        }
        iVar28 = *(int *)(pcVar20 + 8);
        *(undefined4 **)pcVar20 = puVar19;
        *(undefined4 **)(pcVar20 + 4) = puVar34;
        *(int *)(pcVar20 + 8) = iVar23 + iVar9;
        if (puVar10 != (undefined4 *)0x0) {
          FUN_0c688864(puVar10,iVar28 - (int)puVar10);
        }
        goto LAB_0c842318;
      }
LAB_0c8423ac:
      if (ppiVar24 != (int **)0x0) {
        *ppiVar24 = piStack_58;
        ppiVar24[1] = piStack_54;
      }
      *(int ***)(pcVar20 + 4) = ppiVar24 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar29 = 0;
      do {
        while( true ) {
          uVar27 = uVar29 + uVar33 >> 1;
          puVar19 = (undefined4 *)(iVar9 + uVar27 * 8);
          uStack_48 = *puVar19;
          iStack_44 = puVar19[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar8 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar8 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar9 = *(int *)pcVar20;
          }
          if (uVar8 < uVar3) break;
          puVar19 = (undefined4 *)(iVar9 + uVar27 * 8);
          piStack_50 = (int *)*puVar19;
          piStack_4c = (int *)puVar19[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar33 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar33 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar9 = *(int *)pcVar20;
          }
          if ((uVar33 <= uVar3) || (uVar33 = uVar27, uVar27 <= uVar29)) goto LAB_0c842284;
        }
        uVar29 = uVar27 + 1;
      } while (uVar29 < uVar33);
LAB_0c842284:
      ppiVar24 = *(int ***)(pcVar20 + 4);
      ppiVar15 = *(int ***)(pcVar20 + 8);
      iVar28 = (int)ppiVar24 - iVar9;
      uVar33 = iVar28 >> 3;
      if (uVar33 <= uVar29) {
        if (ppiVar24 == ppiVar15) {
          uVar33 = uVar33 + 1;
          if (0x1fffffff < uVar33) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar19 = (undefined4 *)(uVar29 * 8);
      ppiVar30 = (int **)(iVar9 + uVar29 * 8);
      if (ppiVar24 < ppiVar15) {
        if (ppiVar24 == ppiVar30) {
          if (ppiVar24 != (int **)0x0) {
            *ppiVar24 = piStack_58;
            ppiVar24[1] = piStack_54;
          }
          *(int ***)(pcVar20 + 4) = ppiVar24 + 2;
        }
        else {
          ppiVar16 = ppiVar24 + -2;
          ppiVar15 = ppiVar24;
          if ((int **)0x7 < ppiVar24) {
            uVar33 = 0;
            uVar29 = (uint)((int)ppiVar24 + (-1 - (int)ppiVar16)) >> 3;
            do {
              iVar9 = uVar33 * 2;
              iVar28 = uVar33 * 2;
              bVar35 = uVar33 != uVar29;
              piVar5 = (ppiVar16 + iVar28)[1];
              uVar33 = uVar33 + 1;
              ppiVar24[iVar9] = ppiVar16[iVar28];
              (ppiVar24 + iVar9)[1] = piVar5;
            } while (bVar35);
            ppiVar15 = ppiVar24 + (uVar29 + 1) * 2;
          }
          *(int ***)(pcVar20 + 4) = ppiVar15;
          if (ppiVar30 != ppiVar16) {
            ppiVar15 = (int **)(((int)ppiVar30 + (int)ppiVar24) - (int)ppiVar16);
            do {
              ppiVar25 = ppiVar24 + -2;
              *ppiVar25 = ppiVar16[-2];
              ppiVar1 = ppiVar16 + -1;
              ppiVar16 = ppiVar16 + -2;
              ppiVar24[-1] = *ppiVar1;
              ppiVar24 = ppiVar25;
            } while (ppiVar25 != ppiVar15);
          }
          piVar5 = param_3;
          if ((ppiVar30 <= &piStack_58) && (&piStack_58 < *(int ***)(pcVar20 + 4))) {
            piVar5 = piStack_50;
            piVar7 = piStack_4c;
          }
          *ppiVar30 = piVar5;
          ppiVar30[1] = piVar7;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar33 + 1) goto FUN_0c842608;
      uVar27 = (int)ppiVar15 - iVar9 >> 3;
      if ((uint)((int)ppiVar15 - iVar9) < 0x7ffffff1) {
        if (uVar27 * 2 < uVar33 + 1) {
          iVar28 = iVar28 + 8;
          goto LAB_0c842548;
        }
        if ((uVar27 & 0x7fffffff) != 0) {
          iVar28 = uVar27 << 4;
          goto LAB_0c842548;
        }
        if (puVar19 != (undefined4 *)0x0) {
          puVar26 = (undefined4 *)0x0;
          puVar31 = puVar19;
          goto LAB_0c842414;
        }
        puVar31 = (undefined4 *)FUN_0c689664(8);
        puVar26 = puVar31 + 2;
LAB_0c84255c:
        if (puVar31 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar19 = (undefined4 *)0x8;
      }
      else {
        iVar28 = -8;
LAB_0c842548:
        puVar10 = (undefined4 *)FUN_0c689664(iVar28);
        puVar31 = puVar10 + uVar29 * 2;
        puVar26 = (undefined4 *)((int)puVar10 + iVar28);
        if (puVar31 != puVar26) goto LAB_0c84255c;
        if (puVar31 <= puVar10) {
          iVar9 = iVar28 >> 3;
          if (0x1fffffff < (uint)(iVar9 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar23 = FUN_0c689664(iVar9 * 0x10);
          puVar31 = (undefined4 *)(iVar23 + ((uint)(iVar9 << 1) >> 2) * 8);
          puVar26 = (undefined4 *)(iVar23 + iVar9 * 0x10);
          FUN_0c688864(puVar10,iVar28);
          goto LAB_0c84255c;
        }
        puVar31 = puVar31 + (((int)puVar19 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar31 = piStack_58;
        puVar31[1] = piStack_54;
        puVar19 = puVar31 + 2;
      }
      ppiVar24 = *(int ***)pcVar20;
      if (ppiVar30 != ppiVar24) {
        puVar10 = puVar31;
        ppiVar15 = ppiVar30;
        do {
          puVar17 = puVar10 + -2;
          piVar7 = ppiVar15[-1];
          *puVar17 = ppiVar15[-2];
          puVar10[-1] = piVar7;
          puVar10 = puVar17;
          ppiVar15 = ppiVar15 + -2;
        } while (puVar17 != (undefined4 *)(((int)ppiVar24 - (int)ppiVar30) + (int)puVar31));
        puVar31 = (undefined4 *)
                  ((int)puVar31 + ~((int)ppiVar30 + (-8 - (int)ppiVar24) & 0xfffffff8U ^ 7));
      }
      ppiVar15 = *(int ***)(pcVar20 + 4);
      if (ppiVar30 != ppiVar15) {
        iVar9 = 0;
        do {
          puVar17 = (undefined4 *)((int)puVar19 + iVar9);
          puVar10 = (undefined4 *)((int)ppiVar30 + iVar9);
          iVar9 = iVar9 + 8;
          uVar11 = puVar10[1];
          *puVar17 = *puVar10;
          puVar17[1] = uVar11;
        } while (iVar9 != (int)ppiVar15 - (int)ppiVar30);
        puVar19 = (undefined4 *)((int)puVar19 + iVar9);
      }
      iVar9 = *(int *)(pcVar20 + 8);
      *(undefined4 **)pcVar20 = puVar31;
      *(undefined4 **)(pcVar20 + 4) = puVar19;
      *(undefined4 **)(pcVar20 + 8) = puVar26;
      if (ppiVar24 != (int **)0x0) {
        FUN_0c688864(ppiVar24,iVar9 - (int)ppiVar24);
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
  iVar9 = func_0x0c4c85b0(param_3);
  param_3 = (int *)((int)param_3 + iVar9 + 1);
  if ((char)*param_3 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
}


