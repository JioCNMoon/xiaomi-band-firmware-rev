// FUN_0c841fcc @ 0xc841fcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841fcc(uint param_1,int *param_2,int *param_3,int param_4)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int extraout_r1;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  char *pcVar15;
  int **ppiVar16;
  int **ppiVar17;
  undefined4 *puVar18;
  char *pcVar19;
  undefined4 *puVar20;
  int *piVar21;
  int iVar22;
  code *pcVar23;
  int **ppiVar24;
  int **ppiVar25;
  undefined4 *puVar26;
  int *piVar27;
  int unaff_r4;
  uint uVar28;
  int iVar29;
  int *unaff_r5;
  uint uVar30;
  int **ppiVar31;
  int *unaff_r6;
  undefined4 *puVar32;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int *piVar33;
  code *unaff_r11;
  int *in_r12;
  uint uVar34;
  uint in_lr;
  undefined4 *puVar35;
  char in_ZR;
  bool bVar36;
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
  
  while( true ) {
    *param_2 = param_4;
    param_2[1] = unaff_r4;
    param_2 = param_2 + 2;
    if (in_ZR != '\0') break;
LAB_0c841fc4:
    param_4 = *param_3;
    unaff_r4 = param_3[1];
    param_3 = param_3 + 2;
    in_ZR = in_r12 == param_3;
  }
  pcVar23 = (code *)unaff_r7[3];
  if ((in_lr & 1) != 0) {
    *(int *)(unaff_r7[6] + (in_lr & 0xfffffffe) * 4) = unaff_r5[in_lr & 0xfffffffe];
  }
LAB_0c841c3a:
  param_2 = (int *)(unaff_r7[6] + (param_1 + 1) * 4);
  piVar27 = (int *)((int)param_2 - (int)unaff_r6);
  piVar8 = (int *)((int)piVar27 >> 2);
  piVar6 = unaff_r6;
LAB_0c841c48:
  if (unaff_r9 != 0) {
    unaff_r7[3] = (int)pcVar23;
    func_0x0c4c7d80(unaff_r7[6] - unaff_r9,unaff_r8,unaff_r9);
    pcVar23 = (code *)unaff_r7[3];
  }
  if ((unaff_r8 <= unaff_r7 + 9) && (unaff_r7 + 9 < param_2)) {
    pcVar23 = (code *)unaff_r7[10];
  }
  piVar4 = (int *)unaff_r7[0x10];
  *unaff_r8 = (int)pcVar23;
  unaff_r7[6] = (int)param_2;
  if (piVar4 != unaff_r7 + 0xc) goto LAB_0c841e0c;
LAB_0c841c70:
  unaff_r6 = piVar6;
  if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
    (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
  }
LAB_0c841c7c:
  do {
    iVar29 = unaff_r7[7];
    iVar5 = func_0x0c4c85b0(iVar29);
    pcVar19 = (char *)(iVar29 + iVar5 + 1);
    cVar2 = *pcVar19;
    unaff_r7[7] = (int)pcVar19;
    if (cVar2 == '\0') {
      piVar13 = (int *)0x0;
      if (unaff_r6 != (int *)unaff_r7[6]) {
        piVar13 = (int *)((0x1f - LZCOUNT(piVar8)) * 2);
      }
      FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],piVar13,1);
      puVar20 = (undefined4 *)*unaff_r7;
      piVar6 = (int *)*puVar20;
      piVar4 = (int *)puVar20[1];
      if ((int)piVar27 < 1) goto LAB_0c841d8e;
      iVar5 = puVar20[2];
      pcVar23 = (code *)(iVar5 - (int)piVar4);
      if ((int)pcVar23 < (int)piVar27) {
        iVar29 = (int)piVar4 - (int)piVar6;
        pcVar19 = (char *)((int)piVar8 + (iVar29 >> 2));
        if ((char *)0x3fffffff < pcVar19) goto LAB_0c84218e;
        uVar34 = iVar5 - (int)piVar6 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar5 - (int)piVar6)) {
          iVar22 = -4;
LAB_0c84208e:
          iVar7 = FUN_0c689664(iVar22);
          puVar20 = (undefined4 *)*unaff_r7;
          piVar6 = (int *)*puVar20;
          iVar5 = puVar20[2];
          unaff_r7[6] = puVar20[1];
          unaff_r7[7] = iVar7 + iVar22;
        }
        else {
          if ((char *)(uVar34 * 2) < pcVar19) {
            iVar22 = (int)pcVar19 * 4;
            goto LAB_0c84208e;
          }
          if ((uVar34 & 0x7fffffff) != 0) {
            iVar22 = uVar34 << 3;
            goto LAB_0c84208e;
          }
          unaff_r7[6] = (int)piVar4;
          unaff_r7[7] = 0;
          iVar7 = 0;
        }
        piVar33 = (int *)(iVar7 + iVar29);
        piVar14 = (int *)((int)piVar33 + (int)piVar27);
        piVar8 = unaff_r6;
        piVar13 = piVar33;
        do {
          if (piVar13 != (int *)0x0) {
            *piVar13 = *piVar8;
          }
          piVar13 = piVar13 + 1;
          piVar8 = piVar8 + 1;
        } while (piVar14 != piVar13);
        piVar8 = piVar4;
        piVar13 = piVar33;
        if (piVar4 != piVar6) {
          do {
            piVar21 = piVar8;
            piVar8 = piVar21 + -1;
            piVar13[-1] = *piVar8;
            piVar13 = piVar13 + -1;
          } while (piVar6 != piVar8);
          piVar33 = (int *)((int)piVar33 + ~((int)piVar4 - (int)piVar21 & 0xfffffffcU ^ 3));
        }
        if (piVar4 != (int *)unaff_r7[6]) {
          iVar22 = unaff_r7[6] - (int)piVar4;
          if ((iVar22 - 4U < 0x19) ||
             (piVar27 = (int *)((int)piVar27 + iVar7 + iVar29), piVar27 == piVar4 + 1)) {
            piVar4 = piVar4 + -1;
            piVar8 = piVar14;
            do {
              piVar4 = piVar4 + 1;
              piVar27 = piVar8 + 1;
              *piVar8 = *piVar4;
              piVar8 = piVar27;
            } while (piVar27 != (int *)(iVar22 + (int)piVar14));
          }
          else {
            uVar34 = (iVar22 - 4U >> 2) + 1;
            piVar13 = piVar27 + (uVar34 & 0xfffffffe);
            piVar8 = piVar4;
            do {
              iVar29 = piVar8[1];
              *piVar27 = *piVar8;
              piVar27[1] = iVar29;
              piVar27 = piVar27 + 2;
              piVar8 = piVar8 + 2;
            } while (piVar13 != piVar27);
            if ((uVar34 & 1) != 0) {
              piVar14[uVar34 & 0xfffffffe] = piVar4[uVar34 & 0xfffffffe];
            }
          }
          piVar14 = (int *)(iVar22 + (int)piVar14);
        }
        puVar20 = (undefined4 *)*unaff_r7;
        *puVar20 = piVar33;
        puVar20[1] = piVar14;
        puVar20[2] = unaff_r7[7];
        if (piVar6 != (int *)0x0) {
          FUN_0c688864(piVar6,iVar5 - (int)piVar6);
        }
LAB_0c841d8e:
        if (unaff_r6 == (int *)0x0) {
          return;
        }
      }
      else {
        func_0x0c4c7d80(piVar4,unaff_r6,piVar27);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar4 + (int)piVar27);
      }
      FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
      return;
    }
    uVar34 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar34 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar34 << 1);
      iVar5 = (int)unaff_r7 + 0x31;
      if (uVar34 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar30 = uVar34 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar30);
      unaff_r7[0xd] = uVar34;
      unaff_r7[0xe] = iVar5;
      unaff_r7[0xc] = uVar30 | 1;
LAB_0c841dc6:
      iVar5 = func_0x0c4c8db0(iVar5,unaff_r7[7],uVar34);
    }
    iVar29 = unaff_r7[4];
    *(undefined1 *)(iVar5 + uVar34) = 0;
    pcVar23 = (code *)FUN_0c841150(iVar29,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)pcVar23;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      pcVar23 = (code *)unaff_r7[3];
    }
    piVar27 = (int *)(unaff_r7[6] - (int)unaff_r6);
    piVar8 = (int *)((int)piVar27 >> 2);
  } while (pcVar23 == (code *)0x0);
  unaff_r7[9] = (int)pcVar23;
  unaff_r7[0xc] = 0x2cda9184;
  piVar14 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar14;
  uVar3 = *(ushort *)(pcVar23 + 8);
  piVar6 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    piVar4 = (int *)0x0;
    unaff_r7[2] = (int)piVar27;
    unaff_r7[3] = (int)pcVar23;
    unaff_r7[1] = (int)piVar8;
    piVar13 = piVar14;
    do {
      piVar27 = (int *)((uint)((int)piVar8 + (int)piVar4) >> 1);
      iVar5 = unaff_r6[(int)piVar27];
      unaff_r7[0xb] = iVar5;
      if (piVar14 == (int *)0x0) goto LAB_0c84218e;
      pcVar23 = *(code **)(*piVar14 + 0x18);
      if (pcVar23 == unaff_r11) {
        uVar34 = (uint)*(ushort *)(iVar5 + 8);
      }
      else {
        uVar34 = (*pcVar23)(piVar14,unaff_r7 + 0xb);
      }
      if (uVar34 < uVar3) {
        piVar4 = (int *)((int)piVar27 + 1);
        if (piVar8 <= piVar4) goto LAB_0c841bd6;
      }
      else {
        piVar13 = (int *)unaff_r6[(int)piVar27];
        piVar8 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)piVar13;
        if (piVar8 == (int *)0x0) goto LAB_0c84218e;
        pcVar23 = *(code **)(*piVar8 + 0x18);
        if (pcVar23 == unaff_r11) {
          uVar34 = (uint)*(ushort *)(piVar13 + 2);
        }
        else {
          uVar34 = (*pcVar23)(piVar8,unaff_r7 + 10);
        }
        if ((uVar34 <= uVar3) || (piVar8 = piVar27, piVar27 <= piVar4)) goto LAB_0c841bd6;
      }
      piVar14 = (int *)unaff_r7[0x10];
    } while( true );
  }
  piVar13 = (int *)unaff_r7[6];
  if (piVar13 == (int *)unaff_r7[5]) {
    pcVar19 = (char *)0x1;
    goto LAB_0c841f10;
  }
  piVar4 = unaff_r7 + 0xc;
  goto LAB_0c841df4;
LAB_0c841bd6:
  piVar8 = (int *)unaff_r7[1];
  piVar27 = (int *)unaff_r7[2];
  pcVar23 = (code *)unaff_r7[3];
  if (piVar8 <= piVar4) {
    piVar13 = (int *)unaff_r7[6];
    if (piVar13 == (int *)unaff_r7[5]) {
      pcVar19 = (char *)((int)piVar8 + 1);
      if ((char *)0x3fffffff < pcVar19) goto LAB_0c84218e;
LAB_0c841f10:
      uVar34 = unaff_r7[5] - (int)unaff_r6;
      if (uVar34 < 0x7ffffff9) {
        pcVar15 = (char *)(((int)uVar34 >> 2) << 1);
        if (pcVar15 < pcVar19) {
          pcVar15 = pcVar19;
        }
        iVar5 = (int)pcVar15 << 2;
      }
      else {
        iVar5 = -4;
      }
      unaff_r7[3] = (int)pcVar23;
      iVar29 = FUN_0c689664(iVar5);
      iVar5 = iVar29 + iVar5;
      piVar6 = (int *)(iVar29 + (int)piVar27);
      unaff_r7[5] = iVar5;
      if (piVar6 != (int *)0x0) {
        iVar5 = unaff_r7[3];
      }
      piVar13 = piVar6 + 1;
      if (piVar6 != (int *)0x0) {
        *(int *)(iVar29 + (int)piVar27) = iVar5;
      }
      piVar27 = piVar6;
      piVar8 = (int *)unaff_r7[6];
      if (unaff_r6 == (int *)unaff_r7[6]) {
        piVar8 = (int *)0x1;
        piVar27 = (int *)0x4;
      }
      else {
        do {
          piVar4 = piVar8;
          piVar8 = piVar4 + -1;
          piVar27[-1] = *piVar8;
          piVar27 = piVar27 + -1;
        } while (unaff_r6 != piVar8);
        uVar30 = ~(unaff_r7[6] - (int)piVar4 & 0xfffffffcU ^ 3);
        piVar27 = (int *)(4 - uVar30);
        piVar6 = (int *)((int)piVar6 + uVar30);
        piVar8 = (int *)((int)piVar27 >> 2);
      }
      if (unaff_r6 != (int *)0x0) {
        FUN_0c688864(unaff_r6,uVar34);
      }
      piVar4 = (int *)unaff_r7[0x10];
      unaff_r7[6] = (int)piVar13;
    }
    else {
      piVar4 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (piVar13 != (int *)0x0) {
        *piVar13 = (int)pcVar23;
      }
      piVar27 = (int *)((int)(piVar13 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(piVar13 + 1);
      piVar8 = (int *)((int)piVar27 >> 2);
    }
    goto LAB_0c841e02;
  }
  param_2 = (int *)unaff_r7[6];
  piVar13 = (int *)((int)piVar4 * 4);
  unaff_r8 = unaff_r6 + (int)piVar4;
  if (param_2 < (int *)unaff_r7[5]) {
    piVar14 = unaff_r8 + 1;
    if (param_2 != unaff_r8) goto code_r0x0c841c00;
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pcVar23;
    }
    piVar27 = (int *)((int)piVar14 - (int)unaff_r6);
    piVar4 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar14;
    piVar8 = (int *)((int)piVar27 >> 2);
    goto LAB_0c841e02;
  }
  piVar4 = (int *)((int)piVar8 + 1);
  if ((int *)0x3fffffff < piVar4) goto LAB_0c84218e;
  uVar30 = unaff_r7[5] - (int)unaff_r6;
  uVar34 = (int)uVar30 >> 2;
  if (uVar30 < 0x7ffffff9) {
    if ((int *)(uVar34 * 2) < piVar4) {
      piVar8 = piVar27 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar34 & 0x7fffffff) != 0) {
      piVar8 = (int *)(uVar34 << 3);
      goto LAB_0c841f8e;
    }
    if (piVar13 != (int *)0x0) {
      unaff_r7[5] = 0;
      piVar27 = piVar13 + 1;
      piVar6 = piVar13;
      goto LAB_0c841e76;
    }
    unaff_r7[3] = 0;
    unaff_r7[5] = (int)pcVar23;
    piVar6 = (int *)FUN_0c689664(4);
    pcVar23 = (code *)unaff_r7[5];
    piVar13 = (int *)unaff_r7[3];
    if (piVar6 != (int *)0x0) {
      piVar27 = piVar6 + 1;
      unaff_r7[5] = (int)piVar27;
      goto LAB_0c841e76;
    }
    piVar27 = (int *)0x4;
    unaff_r7[5] = 4;
  }
  else {
    piVar8 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)piVar13;
    unaff_r7[3] = (int)pcVar23;
    piVar27 = (int *)FUN_0c689664(piVar8);
    piVar13 = (int *)unaff_r7[5];
    piVar6 = (int *)((int)piVar27 + (int)piVar13);
    unaff_r7[5] = (int)piVar27 + (int)piVar8;
    pcVar23 = (code *)unaff_r7[3];
    if (piVar6 == (int *)((int)piVar27 + (int)piVar8)) {
      if (piVar6 <= piVar27) {
        piVar4 = (int *)(((int)piVar8 >> 2) << 1);
        if ((int *)0x3fffffff < piVar4) {
LAB_0c84218e:
          heapcheck();
          if ((char)*piVar13 == '\0') {
            return;
          }
          piStack_24 = piVar27;
          piStack_20 = piVar4;
          piStack_1c = unaff_r6;
          goto LAB_0c8421b2;
        }
        unaff_r7[2] = (int)piVar13;
        unaff_r7[3] = (int)pcVar23;
        iVar5 = ((int)piVar8 >> 2) << 3;
        unaff_r7[5] = iVar5;
        iVar5 = FUN_0c689664(iVar5);
        unaff_r7[5] = unaff_r7[5] + iVar5;
        piVar6 = (int *)(((uint)piVar4 & 0xfffffffc) + iVar5);
        FUN_0c688864(piVar27,piVar8);
        piVar13 = (int *)unaff_r7[2];
        pcVar23 = (code *)unaff_r7[3];
        goto LAB_0c841faa;
      }
      piVar6 = piVar6 + -(((int)piVar13 >> 2) + 1 >> 1);
      piVar27 = piVar6 + 1;
LAB_0c841e76:
      *piVar6 = (int)pcVar23;
    }
    else {
LAB_0c841faa:
      if (piVar6 != (int *)0x0) {
        piVar27 = piVar6 + 1;
        goto LAB_0c841e76;
      }
      piVar27 = (int *)0x4;
    }
    piVar4 = piVar6;
    piVar8 = unaff_r8;
    if (unaff_r6 != unaff_r8) {
      do {
        piVar8 = piVar8 + -1;
        piVar4[-1] = *piVar8;
        piVar4 = piVar4 + -1;
      } while (piVar8 != unaff_r6);
      piVar6 = (int *)((int)piVar6 + ~((uint)(piVar13 + -1) ^ 3));
    }
  }
  if ((int *)unaff_r7[6] == unaff_r8) {
    unaff_r7[6] = (int)piVar27;
  }
  else {
    iVar5 = unaff_r7[6] - (int)unaff_r8;
    if ((iVar5 - 4U < 0x19) || (piVar27 == (int *)((int)(piVar13 + 1) + (int)unaff_r6))) {
      piVar8 = unaff_r8 + -1;
      piVar4 = piVar27;
      do {
        piVar8 = piVar8 + 1;
        piVar13 = piVar4 + 1;
        *piVar4 = *piVar8;
        piVar4 = piVar13;
      } while ((int *)(iVar5 + (int)piVar27) != piVar13);
    }
    else {
      uVar34 = (iVar5 - 4U >> 2) + 1;
      piVar8 = unaff_r8;
      piVar4 = piVar27;
      do {
        iVar29 = *piVar8;
        iVar22 = piVar8[1];
        piVar8 = piVar8 + 2;
        *piVar4 = iVar29;
        piVar4[1] = iVar22;
        piVar4 = piVar4 + 2;
      } while (piVar8 != unaff_r8 + (uVar34 & 0xfffffffe));
      if ((uVar34 & 1) != 0) {
        piVar27[uVar34 & 0xfffffffe] = unaff_r8[uVar34 & 0xfffffffe];
      }
    }
    piVar27 = (int *)(iVar5 + (int)piVar27);
    unaff_r7[6] = (int)piVar27;
  }
  piVar27 = (int *)((int)piVar27 - (int)piVar6);
  piVar8 = (int *)((int)piVar27 >> 2);
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,uVar30);
  }
  piVar4 = (int *)unaff_r7[0x10];
LAB_0c841e02:
  if (piVar4 != unaff_r7 + 0xc) {
LAB_0c841e0c:
    unaff_r6 = piVar6;
    if (piVar4 != (int *)0x0) {
      if (*(code **)(*piVar4 + 0x14) == (code *)&UNK_0c8ff56d) {
        FUN_0c688864(piVar4,8);
      }
      else {
        (**(code **)(*piVar4 + 0x14))();
      }
    }
    goto LAB_0c841c7c;
  }
  goto LAB_0c841c70;
code_r0x0c841c00:
  unaff_r9 = (int)param_2 - (int)piVar14;
  unaff_r5 = (int *)((int)unaff_r8 + unaff_r9);
  if (param_2 <= unaff_r5) goto LAB_0c841c48;
  pcVar19 = (char *)((int)param_2 + (-1 - (int)unaff_r5));
  if (pcVar19 < (char *)0x1c) {
    piVar6 = (int *)unaff_r7[6];
    piVar8 = piVar6;
    goto LAB_0c841c2c;
  }
  piVar8 = (int *)((char *)((int)piVar13 + unaff_r9) + 4 + (int)unaff_r6);
  if (param_2 != piVar8) {
    param_1 = (uint)pcVar19 >> 2;
    in_lr = param_1 + 1;
    param_3 = (int *)((char *)((int)piVar13 + unaff_r9) + (int)unaff_r6);
    in_r12 = param_3 + (in_lr & 0xfffffffe);
    unaff_r7[3] = (int)pcVar23;
    goto LAB_0c841fc4;
  }
  piVar6 = (int *)unaff_r7[6];
LAB_0c841c2c:
  do {
    piVar27 = unaff_r5 + 1;
    *piVar8 = *unaff_r5;
    unaff_r5 = piVar27;
    piVar8 = piVar8 + 1;
  } while (piVar27 < piVar6);
  param_1 = (uint)pcVar19 >> 2;
  goto LAB_0c841c3a;
LAB_0c8421b2:
  uVar34 = func_0x0c4c85b0(piVar13);
  if (uVar34 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar34 << 1));
    iVar5 = (int)&uStack_40 + 1;
    if (uVar34 != 0) goto LAB_0c842398;
  }
  else {
    uVar30 = uVar34 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar30);
    uStack_40 = uVar30 | 1;
    uStack_3c = uVar34;
    iStack_38 = iVar5;
LAB_0c842398:
    iVar5 = func_0x0c4c8db0(iVar5,piVar13,uVar34);
  }
  *(undefined1 *)(iVar5 + uVar34) = 0;
  piVar8 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar8 != (int *)0x0) {
    iVar5 = *(int *)pcVar23;
    ppiVar24 = *(int ***)(pcVar23 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar34 = (int)ppiVar24 - iVar5 >> 3;
    uVar3 = *(ushort *)(piVar8 + 2);
    piStack_58 = piVar13;
    piStack_54 = piVar8;
    if (uVar34 == 0) {
      ppiVar16 = *(int ***)(pcVar23 + 8);
      if (ppiVar24 == ppiVar16) {
        uVar34 = 1;
        iVar29 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar16 - iVar5) < 0x7ffffff1) {
          uVar30 = ((int)ppiVar16 - iVar5 >> 3) << 1;
          if (uVar30 < uVar34) {
            uVar30 = uVar34;
          }
          iVar5 = uVar30 << 3;
        }
        else {
          iVar5 = -8;
        }
        iVar22 = FUN_0c689664(iVar5);
        puVar20 = (undefined4 *)(iVar22 + iVar29);
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = piStack_58;
          puVar20[1] = piStack_54;
        }
        puVar35 = puVar20 + 2;
        puVar10 = *(undefined4 **)pcVar23;
        puVar18 = *(undefined4 **)(pcVar23 + 4);
        puVar26 = puVar20;
        puVar32 = puVar18;
        if (puVar18 != puVar10) {
          do {
            puVar12 = puVar32 + -2;
            uVar11 = puVar32[-1];
            puVar26[-2] = *puVar12;
            puVar26[-1] = uVar11;
            puVar26 = puVar26 + -2;
            puVar32 = puVar12;
          } while (puVar12 != puVar10);
          puVar20 = (undefined4 *)
                    ((int)puVar20 + ~((int)puVar18 + (-8 - (int)puVar10) & 0xfffffff8U ^ 7));
        }
        iVar29 = *(int *)(pcVar23 + 8);
        *(undefined4 **)pcVar23 = puVar20;
        *(undefined4 **)(pcVar23 + 4) = puVar35;
        *(int *)(pcVar23 + 8) = iVar22 + iVar5;
        if (puVar10 != (undefined4 *)0x0) {
          FUN_0c688864(puVar10,iVar29 - (int)puVar10);
        }
        goto LAB_0c842318;
      }
LAB_0c8423ac:
      if (ppiVar24 != (int **)0x0) {
        *ppiVar24 = piStack_58;
        ppiVar24[1] = piStack_54;
      }
      *(int ***)(pcVar23 + 4) = ppiVar24 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar30 = 0;
      do {
        while( true ) {
          uVar28 = uVar30 + uVar34 >> 1;
          puVar20 = (undefined4 *)(iVar5 + uVar28 * 8);
          uStack_48 = *puVar20;
          iStack_44 = puVar20[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar9 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar9 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar5 = *(int *)pcVar23;
          }
          if (uVar9 < uVar3) break;
          puVar20 = (undefined4 *)(iVar5 + uVar28 * 8);
          piStack_50 = (int *)*puVar20;
          piStack_4c = (int *)puVar20[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar34 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar34 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar5 = *(int *)pcVar23;
          }
          if ((uVar34 <= uVar3) || (uVar34 = uVar28, uVar28 <= uVar30)) goto LAB_0c842284;
        }
        uVar30 = uVar28 + 1;
      } while (uVar30 < uVar34);
LAB_0c842284:
      ppiVar24 = *(int ***)(pcVar23 + 4);
      ppiVar16 = *(int ***)(pcVar23 + 8);
      iVar29 = (int)ppiVar24 - iVar5;
      uVar34 = iVar29 >> 3;
      if (uVar34 <= uVar30) {
        if (ppiVar24 == ppiVar16) {
          uVar34 = uVar34 + 1;
          if (0x1fffffff < uVar34) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar20 = (undefined4 *)(uVar30 * 8);
      ppiVar31 = (int **)(iVar5 + uVar30 * 8);
      if (ppiVar24 < ppiVar16) {
        if (ppiVar24 == ppiVar31) {
          if (ppiVar24 != (int **)0x0) {
            *ppiVar24 = piStack_58;
            ppiVar24[1] = piStack_54;
          }
          *(int ***)(pcVar23 + 4) = ppiVar24 + 2;
        }
        else {
          ppiVar17 = ppiVar24 + -2;
          ppiVar16 = ppiVar24;
          if ((int **)0x7 < ppiVar24) {
            uVar34 = 0;
            uVar30 = (uint)((int)ppiVar24 + (-1 - (int)ppiVar17)) >> 3;
            do {
              iVar5 = uVar34 * 2;
              iVar29 = uVar34 * 2;
              bVar36 = uVar34 != uVar30;
              piVar6 = (ppiVar17 + iVar29)[1];
              uVar34 = uVar34 + 1;
              ppiVar24[iVar5] = ppiVar17[iVar29];
              (ppiVar24 + iVar5)[1] = piVar6;
            } while (bVar36);
            ppiVar16 = ppiVar24 + (uVar30 + 1) * 2;
          }
          *(int ***)(pcVar23 + 4) = ppiVar16;
          if (ppiVar31 != ppiVar17) {
            ppiVar16 = (int **)(((int)ppiVar31 + (int)ppiVar24) - (int)ppiVar17);
            do {
              ppiVar25 = ppiVar24 + -2;
              *ppiVar25 = ppiVar17[-2];
              ppiVar1 = ppiVar17 + -1;
              ppiVar17 = ppiVar17 + -2;
              ppiVar24[-1] = *ppiVar1;
              ppiVar24 = ppiVar25;
            } while (ppiVar25 != ppiVar16);
          }
          piVar6 = piVar13;
          if ((ppiVar31 <= &piStack_58) && (&piStack_58 < *(int ***)(pcVar23 + 4))) {
            piVar6 = piStack_50;
            piVar8 = piStack_4c;
          }
          *ppiVar31 = piVar6;
          ppiVar31[1] = piVar8;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar34 + 1) goto FUN_0c842608;
      uVar28 = (int)ppiVar16 - iVar5 >> 3;
      if ((uint)((int)ppiVar16 - iVar5) < 0x7ffffff1) {
        if (uVar28 * 2 < uVar34 + 1) {
          iVar29 = iVar29 + 8;
          goto LAB_0c842548;
        }
        if ((uVar28 & 0x7fffffff) != 0) {
          iVar29 = uVar28 << 4;
          goto LAB_0c842548;
        }
        if (puVar20 != (undefined4 *)0x0) {
          puVar26 = (undefined4 *)0x0;
          puVar32 = puVar20;
          goto LAB_0c842414;
        }
        puVar32 = (undefined4 *)FUN_0c689664(8);
        puVar26 = puVar32 + 2;
LAB_0c84255c:
        if (puVar32 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar20 = (undefined4 *)0x8;
      }
      else {
        iVar29 = -8;
LAB_0c842548:
        puVar10 = (undefined4 *)FUN_0c689664(iVar29);
        puVar32 = puVar10 + uVar30 * 2;
        puVar26 = (undefined4 *)((int)puVar10 + iVar29);
        if (puVar32 != puVar26) goto LAB_0c84255c;
        if (puVar32 <= puVar10) {
          iVar5 = iVar29 >> 3;
          if (0x1fffffff < (uint)(iVar5 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar22 = FUN_0c689664(iVar5 * 0x10);
          puVar32 = (undefined4 *)(iVar22 + ((uint)(iVar5 << 1) >> 2) * 8);
          puVar26 = (undefined4 *)(iVar22 + iVar5 * 0x10);
          FUN_0c688864(puVar10,iVar29);
          goto LAB_0c84255c;
        }
        puVar32 = puVar32 + (((int)puVar20 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar32 = piStack_58;
        puVar32[1] = piStack_54;
        puVar20 = puVar32 + 2;
      }
      ppiVar24 = *(int ***)pcVar23;
      if (ppiVar31 != ppiVar24) {
        puVar10 = puVar32;
        ppiVar16 = ppiVar31;
        do {
          puVar18 = puVar10 + -2;
          piVar8 = ppiVar16[-1];
          *puVar18 = ppiVar16[-2];
          puVar10[-1] = piVar8;
          puVar10 = puVar18;
          ppiVar16 = ppiVar16 + -2;
        } while (puVar18 != (undefined4 *)(((int)ppiVar24 - (int)ppiVar31) + (int)puVar32));
        puVar32 = (undefined4 *)
                  ((int)puVar32 + ~((int)ppiVar31 + (-8 - (int)ppiVar24) & 0xfffffff8U ^ 7));
      }
      ppiVar16 = *(int ***)(pcVar23 + 4);
      if (ppiVar31 != ppiVar16) {
        iVar5 = 0;
        do {
          puVar18 = (undefined4 *)((int)puVar20 + iVar5);
          puVar10 = (undefined4 *)((int)ppiVar31 + iVar5);
          iVar5 = iVar5 + 8;
          uVar11 = puVar10[1];
          *puVar18 = *puVar10;
          puVar18[1] = uVar11;
        } while (iVar5 != (int)ppiVar16 - (int)ppiVar31);
        puVar20 = (undefined4 *)((int)puVar20 + iVar5);
      }
      iVar5 = *(int *)(pcVar23 + 8);
      *(undefined4 **)pcVar23 = puVar32;
      *(undefined4 **)(pcVar23 + 4) = puVar20;
      *(undefined4 **)(pcVar23 + 8) = puVar26;
      if (ppiVar24 != (int **)0x0) {
        FUN_0c688864(ppiVar24,iVar5 - (int)ppiVar24);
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
  iVar5 = func_0x0c4c85b0(piVar13);
  piVar13 = (int *)((int)piVar13 + iVar5 + 1);
  if ((char)*piVar13 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
}


