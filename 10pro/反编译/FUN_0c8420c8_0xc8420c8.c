// FUN_0c8420c8 @ 0xc8420c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8420c8(int *param_1,undefined4 param_2,int *param_3,code *param_4)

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
  int *piVar20;
  int *piVar21;
  int iVar22;
  int **ppiVar23;
  int **ppiVar24;
  undefined4 *puVar25;
  uint uVar26;
  int iVar27;
  int *unaff_r5;
  uint uVar28;
  int **ppiVar29;
  int *unaff_r6;
  undefined4 *puVar30;
  int *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int *piVar31;
  code *unaff_r11;
  uint uVar32;
  undefined4 *puVar33;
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
  
code_r0x0c8420c8:
  if (param_1 != (int *)0x0) {
    param_1 = param_1 + 1;
    unaff_r7[5] = (int)param_1;
    goto LAB_0c841e76;
  }
  param_1 = (int *)0x4;
  unaff_r7[5] = 4;
LAB_0c841e98:
  if ((int *)unaff_r7[6] == unaff_r8) {
    unaff_r7[6] = (int)param_1;
  }
  else {
    iVar9 = unaff_r7[6] - (int)unaff_r8;
    if ((iVar9 - 4U < 0x19) || (param_1 == (int *)((int)(param_3 + 1) + (int)unaff_r6))) {
      piVar7 = unaff_r8 + -1;
      piVar5 = param_1;
      do {
        piVar7 = piVar7 + 1;
        piVar4 = piVar5 + 1;
        *piVar5 = *piVar7;
        piVar5 = piVar4;
      } while ((int *)(iVar9 + (int)param_1) != piVar4);
    }
    else {
      uVar32 = (iVar9 - 4U >> 2) + 1;
      piVar7 = unaff_r8;
      piVar5 = param_1;
      do {
        iVar27 = *piVar7;
        iVar22 = piVar7[1];
        piVar7 = piVar7 + 2;
        *piVar5 = iVar27;
        piVar5[1] = iVar22;
        piVar5 = piVar5 + 2;
      } while (piVar7 != unaff_r8 + (uVar32 & 0xfffffffe));
      if ((uVar32 & 1) != 0) {
        param_1[uVar32 & 0xfffffffe] = unaff_r8[uVar32 & 0xfffffffe];
      }
    }
    param_1 = (int *)(iVar9 + (int)param_1);
    unaff_r7[6] = (int)param_1;
  }
  param_1 = (int *)((int)param_1 - (int)unaff_r5);
  piVar7 = (int *)((int)param_1 >> 2);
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
    iVar27 = unaff_r7[7];
    iVar9 = func_0x0c4c85b0(iVar27);
    pcVar18 = (char *)(iVar27 + iVar9 + 1);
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
      if ((int)param_1 < 1) goto LAB_0c841d8e;
      iVar9 = puVar19[2];
      param_4 = (code *)(iVar9 - (int)piVar5);
      if ((int)param_4 < (int)param_1) {
        iVar27 = (int)piVar5 - (int)piVar4;
        pcVar18 = (char *)((int)piVar7 + (iVar27 >> 2));
        if ((char *)0x3fffffff < pcVar18) goto LAB_0c84218e;
        uVar32 = iVar9 - (int)piVar4 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar9 - (int)piVar4)) {
          iVar22 = -4;
LAB_0c84208e:
          iVar6 = FUN_0c689664(iVar22);
          puVar19 = (undefined4 *)*unaff_r7;
          piVar4 = (int *)*puVar19;
          iVar9 = puVar19[2];
          unaff_r7[6] = puVar19[1];
          unaff_r7[7] = iVar6 + iVar22;
        }
        else {
          if ((char *)(uVar32 * 2) < pcVar18) {
            iVar22 = (int)pcVar18 * 4;
            goto LAB_0c84208e;
          }
          if ((uVar32 & 0x7fffffff) != 0) {
            iVar22 = uVar32 << 3;
            goto LAB_0c84208e;
          }
          unaff_r7[6] = (int)piVar5;
          unaff_r7[7] = 0;
          iVar6 = 0;
        }
        piVar31 = (int *)(iVar6 + iVar27);
        piVar13 = (int *)((int)piVar31 + (int)param_1);
        piVar7 = unaff_r6;
        piVar20 = piVar31;
        do {
          if (piVar20 != (int *)0x0) {
            *piVar20 = *piVar7;
          }
          piVar20 = piVar20 + 1;
          piVar7 = piVar7 + 1;
        } while (piVar13 != piVar20);
        piVar7 = piVar5;
        piVar20 = piVar31;
        if (piVar5 != piVar4) {
          do {
            piVar21 = piVar7;
            piVar7 = piVar21 + -1;
            piVar20[-1] = *piVar7;
            piVar20 = piVar20 + -1;
          } while (piVar4 != piVar7);
          piVar31 = (int *)((int)piVar31 + ~((int)piVar5 - (int)piVar21 & 0xfffffffcU ^ 3));
        }
        if (piVar5 != (int *)unaff_r7[6]) {
          iVar22 = unaff_r7[6] - (int)piVar5;
          if ((iVar22 - 4U < 0x19) ||
             (param_1 = (int *)((int)param_1 + iVar6 + iVar27), param_1 == piVar5 + 1)) {
            piVar5 = piVar5 + -1;
            piVar7 = piVar13;
            do {
              piVar5 = piVar5 + 1;
              piVar20 = piVar7 + 1;
              *piVar7 = *piVar5;
              piVar7 = piVar20;
            } while (piVar20 != (int *)(iVar22 + (int)piVar13));
          }
          else {
            uVar32 = (iVar22 - 4U >> 2) + 1;
            piVar20 = param_1 + (uVar32 & 0xfffffffe);
            piVar7 = piVar5;
            do {
              iVar27 = piVar7[1];
              *param_1 = *piVar7;
              param_1[1] = iVar27;
              param_1 = param_1 + 2;
              piVar7 = piVar7 + 2;
            } while (piVar20 != param_1);
            if ((uVar32 & 1) != 0) {
              piVar13[uVar32 & 0xfffffffe] = piVar5[uVar32 & 0xfffffffe];
            }
          }
          piVar13 = (int *)(iVar22 + (int)piVar13);
        }
        puVar19 = (undefined4 *)*unaff_r7;
        *puVar19 = piVar31;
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
        func_0x0c4c7d80(piVar5,unaff_r6,param_1);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar5 + (int)param_1);
      }
      FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
      return;
    }
    uVar32 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar32 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar32 << 1);
      iVar9 = (int)unaff_r7 + 0x31;
      if (uVar32 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar28 = uVar32 + 0x10 & 0xfffffff0;
      iVar9 = FUN_0c689664(uVar28);
      unaff_r7[0xd] = uVar32;
      unaff_r7[0xe] = iVar9;
      unaff_r7[0xc] = uVar28 | 1;
LAB_0c841dc6:
      iVar9 = func_0x0c4c8db0(iVar9,unaff_r7[7],uVar32);
    }
    iVar27 = unaff_r7[4];
    *(undefined1 *)(iVar9 + uVar32) = 0;
    param_4 = (code *)FUN_0c841150(iVar27,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)param_4;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      param_4 = (code *)unaff_r7[3];
    }
    param_1 = (int *)(unaff_r7[6] - (int)unaff_r6);
    piVar7 = (int *)((int)param_1 >> 2);
  } while (param_4 == (code *)0x0);
  unaff_r7[9] = (int)param_4;
  unaff_r7[0xc] = 0x2cda9184;
  piVar4 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar4;
  uVar3 = *(ushort *)(param_4 + 8);
  if (piVar7 != (int *)0x0) {
    piVar5 = (int *)0x0;
    unaff_r7[2] = (int)param_1;
    unaff_r7[3] = (int)param_4;
    unaff_r7[1] = (int)piVar7;
    param_3 = piVar4;
    do {
      param_1 = (int *)((uint)((int)piVar7 + (int)piVar5) >> 1);
      iVar9 = unaff_r6[(int)param_1];
      unaff_r7[0xb] = iVar9;
      if (piVar4 == (int *)0x0) goto LAB_0c84218e;
      param_4 = *(code **)(*piVar4 + 0x18);
      if (param_4 == unaff_r11) {
        uVar32 = (uint)*(ushort *)(iVar9 + 8);
      }
      else {
        uVar32 = (*param_4)(piVar4,unaff_r7 + 0xb);
      }
      if (uVar32 < uVar3) {
        piVar5 = (int *)((int)param_1 + 1);
        if (piVar7 <= piVar5) goto LAB_0c841bd6;
      }
      else {
        param_3 = (int *)unaff_r6[(int)param_1];
        piVar7 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)param_3;
        if (piVar7 == (int *)0x0) goto LAB_0c84218e;
        param_4 = *(code **)(*piVar7 + 0x18);
        if (param_4 == unaff_r11) {
          uVar32 = (uint)*(ushort *)(param_3 + 2);
        }
        else {
          uVar32 = (*param_4)(piVar7,unaff_r7 + 10);
        }
        if ((uVar32 <= uVar3) || (piVar7 = param_1, param_1 <= piVar5)) goto LAB_0c841bd6;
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
  param_1 = (int *)unaff_r7[2];
  param_4 = (code *)unaff_r7[3];
  if (piVar7 <= piVar5) {
    param_3 = (int *)unaff_r7[6];
    if (param_3 != (int *)unaff_r7[5]) {
      piVar5 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (param_3 != (int *)0x0) {
        *param_3 = (int)param_4;
      }
      param_1 = (int *)((int)(param_3 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(param_3 + 1);
      piVar7 = (int *)((int)param_1 >> 2);
      goto LAB_0c841e02;
    }
    pcVar18 = (char *)((int)piVar7 + 1);
    if ((char *)0x3fffffff < pcVar18) goto LAB_0c84218e;
LAB_0c841f10:
    uVar32 = unaff_r7[5] - (int)unaff_r6;
    if (uVar32 < 0x7ffffff9) {
      pcVar14 = (char *)(((int)uVar32 >> 2) << 1);
      if (pcVar14 < pcVar18) {
        pcVar14 = pcVar18;
      }
      iVar9 = (int)pcVar14 << 2;
    }
    else {
      iVar9 = -4;
    }
    unaff_r7[3] = (int)param_4;
    iVar27 = FUN_0c689664(iVar9);
    iVar9 = iVar27 + iVar9;
    piVar4 = (int *)(iVar27 + (int)param_1);
    unaff_r7[5] = iVar9;
    if (piVar4 != (int *)0x0) {
      iVar9 = unaff_r7[3];
    }
    piVar20 = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *(int *)(iVar27 + (int)param_1) = iVar9;
    }
    piVar5 = piVar4;
    piVar7 = (int *)unaff_r7[6];
    if (unaff_r6 == (int *)unaff_r7[6]) {
      piVar7 = (int *)0x1;
      param_1 = (int *)0x4;
    }
    else {
      do {
        piVar13 = piVar7;
        piVar7 = piVar13 + -1;
        piVar5[-1] = *piVar7;
        piVar5 = piVar5 + -1;
      } while (unaff_r6 != piVar7);
      uVar28 = ~(unaff_r7[6] - (int)piVar13 & 0xfffffffcU ^ 3);
      param_1 = (int *)(4 - uVar28);
      piVar4 = (int *)((int)piVar4 + uVar28);
      piVar7 = (int *)((int)param_1 >> 2);
    }
    if (unaff_r6 != (int *)0x0) {
      FUN_0c688864(unaff_r6,uVar32);
    }
    piVar5 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar20;
    unaff_r6 = piVar4;
    goto LAB_0c841e02;
  }
  piVar4 = (int *)unaff_r7[6];
  param_3 = (int *)((int)piVar5 * 4);
  unaff_r8 = unaff_r6 + (int)piVar5;
  if ((int *)unaff_r7[5] <= piVar4) goto LAB_0c841e3c;
  piVar20 = unaff_r8 + 1;
  if (piVar4 == unaff_r8) {
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)param_4;
    }
    param_1 = (int *)((int)piVar20 - (int)unaff_r6);
    piVar5 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar20;
    piVar7 = (int *)((int)param_1 >> 2);
    goto LAB_0c841e02;
  }
  iVar9 = (int)piVar4 - (int)piVar20;
  piVar5 = (int *)((int)unaff_r8 + iVar9);
  if (piVar4 <= piVar5) goto LAB_0c841c48;
  pcVar18 = (char *)((int)piVar4 + (-1 - (int)piVar5));
  if (pcVar18 < (char *)0x1c) {
    piVar4 = (int *)unaff_r7[6];
    piVar7 = piVar4;
LAB_0c841c2c:
    do {
      piVar20 = piVar5 + 1;
      *piVar7 = *piVar5;
      piVar5 = piVar20;
      piVar7 = piVar7 + 1;
    } while (piVar20 < piVar4);
  }
  else {
    piVar7 = (int *)((char *)((int)param_3 + iVar9) + 4 + (int)unaff_r6);
    if (piVar4 == piVar7) {
      piVar4 = (int *)unaff_r7[6];
      goto LAB_0c841c2c;
    }
    uVar32 = ((uint)pcVar18 >> 2) + 1;
    piVar7 = (int *)((char *)((int)param_3 + iVar9) + (int)unaff_r6);
    piVar20 = piVar7 + (uVar32 & 0xfffffffe);
    unaff_r7[3] = (int)param_4;
    do {
      iVar27 = *piVar7;
      iVar22 = piVar7[1];
      piVar7 = piVar7 + 2;
      *piVar4 = iVar27;
      piVar4[1] = iVar22;
      piVar4 = piVar4 + 2;
    } while (piVar20 != piVar7);
    param_4 = (code *)unaff_r7[3];
    if ((uVar32 & 1) != 0) {
      *(int *)(unaff_r7[6] + (uVar32 & 0xfffffffe) * 4) = piVar5[uVar32 & 0xfffffffe];
    }
  }
  piVar4 = (int *)(unaff_r7[6] + (((uint)pcVar18 >> 2) + 1) * 4);
  param_1 = (int *)((int)piVar4 - (int)unaff_r6);
  piVar7 = (int *)((int)param_1 >> 2);
LAB_0c841c48:
  if (iVar9 != 0) {
    unaff_r7[3] = (int)param_4;
    func_0x0c4c7d80(unaff_r7[6] - iVar9,unaff_r8,iVar9);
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
  piVar5 = (int *)((int)piVar7 + 1);
  if (piVar5 < (int *)0x40000000) {
    unaff_r9 = unaff_r7[5] - (int)unaff_r6;
    uVar32 = (int)unaff_r9 >> 2;
    if (unaff_r9 < 0x7ffffff9) {
      if ((int *)(uVar32 * 2) < piVar5) {
        piVar7 = param_1 + 1;
      }
      else {
        if ((uVar32 & 0x7fffffff) == 0) {
          if (param_3 != (int *)0x0) {
            unaff_r7[5] = 0;
            param_1 = param_3 + 1;
            unaff_r5 = param_3;
            goto LAB_0c841e76;
          }
          unaff_r7[3] = 0;
          unaff_r7[5] = (int)param_4;
          param_1 = (int *)FUN_0c689664(4);
          param_4 = (code *)unaff_r7[5];
          param_3 = (int *)unaff_r7[3];
          unaff_r5 = param_1;
          goto code_r0x0c8420c8;
        }
        piVar7 = (int *)(uVar32 << 3);
      }
    }
    else {
      piVar7 = (int *)0xfffffffc;
    }
    unaff_r7[5] = (int)param_3;
    unaff_r7[3] = (int)param_4;
    param_1 = (int *)FUN_0c689664(piVar7);
    param_3 = (int *)unaff_r7[5];
    unaff_r5 = (int *)((int)param_1 + (int)param_3);
    unaff_r7[5] = (int)param_1 + (int)piVar7;
    param_4 = (code *)unaff_r7[3];
    if (unaff_r5 != (int *)((int)param_1 + (int)piVar7)) goto LAB_0c841faa;
    if (param_1 < unaff_r5) {
      unaff_r5 = unaff_r5 + -(((int)param_3 >> 2) + 1 >> 1);
      param_1 = unaff_r5 + 1;
      goto LAB_0c841e76;
    }
    piVar5 = (int *)(((int)piVar7 >> 2) << 1);
    if (piVar5 < (int *)0x40000000) {
      unaff_r7[2] = (int)param_3;
      unaff_r7[3] = (int)param_4;
      iVar9 = ((int)piVar7 >> 2) << 3;
      unaff_r7[5] = iVar9;
      iVar9 = FUN_0c689664(iVar9);
      unaff_r7[5] = unaff_r7[5] + iVar9;
      unaff_r5 = (int *)(((uint)piVar5 & 0xfffffffc) + iVar9);
      FUN_0c688864(param_1,piVar7);
      param_3 = (int *)unaff_r7[2];
      param_4 = (code *)unaff_r7[3];
LAB_0c841faa:
      if (unaff_r5 == (int *)0x0) {
        param_1 = (int *)0x4;
      }
      else {
        param_1 = unaff_r5 + 1;
LAB_0c841e76:
        *unaff_r5 = (int)param_4;
      }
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
      goto LAB_0c841e98;
    }
  }
LAB_0c84218e:
  heapcheck();
  if ((char)*param_3 == '\0') {
    return;
  }
  piStack_24 = param_1;
  piStack_20 = piVar5;
  piStack_1c = unaff_r6;
LAB_0c8421b2:
  uVar32 = func_0x0c4c85b0(param_3);
  if (uVar32 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar32 << 1));
    iVar9 = (int)&uStack_40 + 1;
    if (uVar32 != 0) goto LAB_0c842398;
  }
  else {
    uVar28 = uVar32 + 0x10 & 0xfffffff0;
    iVar9 = FUN_0c689664(uVar28);
    uStack_40 = uVar28 | 1;
    uStack_3c = uVar32;
    iStack_38 = iVar9;
LAB_0c842398:
    iVar9 = func_0x0c4c8db0(iVar9,param_3,uVar32);
  }
  *(undefined1 *)(iVar9 + uVar32) = 0;
  piVar7 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar7 != (int *)0x0) {
    iVar9 = *(int *)param_4;
    ppiVar23 = *(int ***)(param_4 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar32 = (int)ppiVar23 - iVar9 >> 3;
    uVar3 = *(ushort *)(piVar7 + 2);
    piStack_58 = param_3;
    piStack_54 = piVar7;
    if (uVar32 == 0) {
      ppiVar15 = *(int ***)(param_4 + 8);
      if (ppiVar23 == ppiVar15) {
        uVar32 = 1;
        iVar27 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar15 - iVar9) < 0x7ffffff1) {
          uVar28 = ((int)ppiVar15 - iVar9 >> 3) << 1;
          if (uVar28 < uVar32) {
            uVar28 = uVar32;
          }
          iVar9 = uVar28 << 3;
        }
        else {
          iVar9 = -8;
        }
        iVar22 = FUN_0c689664(iVar9);
        puVar19 = (undefined4 *)(iVar22 + iVar27);
        if (puVar19 != (undefined4 *)0x0) {
          *puVar19 = piStack_58;
          puVar19[1] = piStack_54;
        }
        puVar33 = puVar19 + 2;
        puVar10 = *(undefined4 **)param_4;
        puVar17 = *(undefined4 **)(param_4 + 4);
        puVar25 = puVar19;
        puVar30 = puVar17;
        if (puVar17 != puVar10) {
          do {
            puVar12 = puVar30 + -2;
            uVar11 = puVar30[-1];
            puVar25[-2] = *puVar12;
            puVar25[-1] = uVar11;
            puVar25 = puVar25 + -2;
            puVar30 = puVar12;
          } while (puVar12 != puVar10);
          puVar19 = (undefined4 *)
                    ((int)puVar19 + ~((int)puVar17 + (-8 - (int)puVar10) & 0xfffffff8U ^ 7));
        }
        iVar27 = *(int *)(param_4 + 8);
        *(undefined4 **)param_4 = puVar19;
        *(undefined4 **)(param_4 + 4) = puVar33;
        *(int *)(param_4 + 8) = iVar22 + iVar9;
        if (puVar10 != (undefined4 *)0x0) {
          FUN_0c688864(puVar10,iVar27 - (int)puVar10);
        }
        goto LAB_0c842318;
      }
LAB_0c8423ac:
      if (ppiVar23 != (int **)0x0) {
        *ppiVar23 = piStack_58;
        ppiVar23[1] = piStack_54;
      }
      *(int ***)(param_4 + 4) = ppiVar23 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar28 = 0;
      do {
        while( true ) {
          uVar26 = uVar28 + uVar32 >> 1;
          puVar19 = (undefined4 *)(iVar9 + uVar26 * 8);
          uStack_48 = *puVar19;
          iStack_44 = puVar19[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar8 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar8 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar9 = *(int *)param_4;
          }
          if (uVar8 < uVar3) break;
          puVar19 = (undefined4 *)(iVar9 + uVar26 * 8);
          piStack_50 = (int *)*puVar19;
          piStack_4c = (int *)puVar19[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar32 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar32 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar9 = *(int *)param_4;
          }
          if ((uVar32 <= uVar3) || (uVar32 = uVar26, uVar26 <= uVar28)) goto LAB_0c842284;
        }
        uVar28 = uVar26 + 1;
      } while (uVar28 < uVar32);
LAB_0c842284:
      ppiVar23 = *(int ***)(param_4 + 4);
      ppiVar15 = *(int ***)(param_4 + 8);
      iVar27 = (int)ppiVar23 - iVar9;
      uVar32 = iVar27 >> 3;
      if (uVar32 <= uVar28) {
        if (ppiVar23 == ppiVar15) {
          uVar32 = uVar32 + 1;
          if (0x1fffffff < uVar32) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar19 = (undefined4 *)(uVar28 * 8);
      ppiVar29 = (int **)(iVar9 + uVar28 * 8);
      if (ppiVar23 < ppiVar15) {
        if (ppiVar23 == ppiVar29) {
          if (ppiVar23 != (int **)0x0) {
            *ppiVar23 = piStack_58;
            ppiVar23[1] = piStack_54;
          }
          *(int ***)(param_4 + 4) = ppiVar23 + 2;
        }
        else {
          ppiVar16 = ppiVar23 + -2;
          ppiVar15 = ppiVar23;
          if ((int **)0x7 < ppiVar23) {
            uVar32 = 0;
            uVar28 = (uint)((int)ppiVar23 + (-1 - (int)ppiVar16)) >> 3;
            do {
              iVar9 = uVar32 * 2;
              iVar27 = uVar32 * 2;
              bVar34 = uVar32 != uVar28;
              piVar5 = (ppiVar16 + iVar27)[1];
              uVar32 = uVar32 + 1;
              ppiVar23[iVar9] = ppiVar16[iVar27];
              (ppiVar23 + iVar9)[1] = piVar5;
            } while (bVar34);
            ppiVar15 = ppiVar23 + (uVar28 + 1) * 2;
          }
          *(int ***)(param_4 + 4) = ppiVar15;
          if (ppiVar29 != ppiVar16) {
            ppiVar15 = (int **)(((int)ppiVar29 + (int)ppiVar23) - (int)ppiVar16);
            do {
              ppiVar24 = ppiVar23 + -2;
              *ppiVar24 = ppiVar16[-2];
              ppiVar1 = ppiVar16 + -1;
              ppiVar16 = ppiVar16 + -2;
              ppiVar23[-1] = *ppiVar1;
              ppiVar23 = ppiVar24;
            } while (ppiVar24 != ppiVar15);
          }
          piVar5 = param_3;
          if ((ppiVar29 <= &piStack_58) && (&piStack_58 < *(int ***)(param_4 + 4))) {
            piVar5 = piStack_50;
            piVar7 = piStack_4c;
          }
          *ppiVar29 = piVar5;
          ppiVar29[1] = piVar7;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar32 + 1) goto FUN_0c842608;
      uVar26 = (int)ppiVar15 - iVar9 >> 3;
      if ((uint)((int)ppiVar15 - iVar9) < 0x7ffffff1) {
        if (uVar26 * 2 < uVar32 + 1) {
          iVar27 = iVar27 + 8;
          goto LAB_0c842548;
        }
        if ((uVar26 & 0x7fffffff) != 0) {
          iVar27 = uVar26 << 4;
          goto LAB_0c842548;
        }
        if (puVar19 != (undefined4 *)0x0) {
          puVar25 = (undefined4 *)0x0;
          puVar30 = puVar19;
          goto LAB_0c842414;
        }
        puVar30 = (undefined4 *)FUN_0c689664(8);
        puVar25 = puVar30 + 2;
LAB_0c84255c:
        if (puVar30 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar19 = (undefined4 *)0x8;
      }
      else {
        iVar27 = -8;
LAB_0c842548:
        puVar10 = (undefined4 *)FUN_0c689664(iVar27);
        puVar30 = puVar10 + uVar28 * 2;
        puVar25 = (undefined4 *)((int)puVar10 + iVar27);
        if (puVar30 != puVar25) goto LAB_0c84255c;
        if (puVar30 <= puVar10) {
          iVar9 = iVar27 >> 3;
          if (0x1fffffff < (uint)(iVar9 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar22 = FUN_0c689664(iVar9 * 0x10);
          puVar30 = (undefined4 *)(iVar22 + ((uint)(iVar9 << 1) >> 2) * 8);
          puVar25 = (undefined4 *)(iVar22 + iVar9 * 0x10);
          FUN_0c688864(puVar10,iVar27);
          goto LAB_0c84255c;
        }
        puVar30 = puVar30 + (((int)puVar19 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar30 = piStack_58;
        puVar30[1] = piStack_54;
        puVar19 = puVar30 + 2;
      }
      ppiVar23 = *(int ***)param_4;
      if (ppiVar29 != ppiVar23) {
        puVar10 = puVar30;
        ppiVar15 = ppiVar29;
        do {
          puVar17 = puVar10 + -2;
          piVar7 = ppiVar15[-1];
          *puVar17 = ppiVar15[-2];
          puVar10[-1] = piVar7;
          puVar10 = puVar17;
          ppiVar15 = ppiVar15 + -2;
        } while (puVar17 != (undefined4 *)(((int)ppiVar23 - (int)ppiVar29) + (int)puVar30));
        puVar30 = (undefined4 *)
                  ((int)puVar30 + ~((int)ppiVar29 + (-8 - (int)ppiVar23) & 0xfffffff8U ^ 7));
      }
      ppiVar15 = *(int ***)(param_4 + 4);
      if (ppiVar29 != ppiVar15) {
        iVar9 = 0;
        do {
          puVar17 = (undefined4 *)((int)puVar19 + iVar9);
          puVar10 = (undefined4 *)((int)ppiVar29 + iVar9);
          iVar9 = iVar9 + 8;
          uVar11 = puVar10[1];
          *puVar17 = *puVar10;
          puVar17[1] = uVar11;
        } while (iVar9 != (int)ppiVar15 - (int)ppiVar29);
        puVar19 = (undefined4 *)((int)puVar19 + iVar9);
      }
      iVar9 = *(int *)(param_4 + 8);
      *(undefined4 **)param_4 = puVar30;
      *(undefined4 **)(param_4 + 4) = puVar19;
      *(undefined4 **)(param_4 + 8) = puVar25;
      if (ppiVar23 != (int **)0x0) {
        FUN_0c688864(ppiVar23,iVar9 - (int)ppiVar23);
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


