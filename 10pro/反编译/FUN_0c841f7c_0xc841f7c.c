// FUN_0c841f7c @ 0xc841f7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841f7c(int *param_1,uint param_2)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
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
  code *pcVar21;
  int iVar22;
  int **ppiVar23;
  int **ppiVar24;
  undefined4 *puVar25;
  int *unaff_r4;
  uint uVar26;
  int iVar27;
  int *unaff_r5;
  uint uVar28;
  int **ppiVar29;
  undefined4 *puVar30;
  int *unaff_r7;
  int *unaff_r8;
  int *piVar31;
  int *piVar32;
  int *unaff_r10;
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
  
code_r0x0c841f7c:
  FUN_0c688864(param_1,param_2);
LAB_0c841f80:
  piVar7 = (int *)unaff_r7[0x10];
  unaff_r7[6] = (int)unaff_r8;
  param_1 = unaff_r5;
LAB_0c841e02:
  if (piVar7 == unaff_r7 + 0xc) goto LAB_0c841c70;
LAB_0c841e0c:
  if (piVar7 != (int *)0x0) {
    if (*(code **)(*piVar7 + 0x14) == (code *)&UNK_0c8ff56d) {
      FUN_0c688864(piVar7,8);
    }
    else {
      (**(code **)(*piVar7 + 0x14))();
    }
  }
LAB_0c841c7c:
  do {
    iVar27 = unaff_r7[7];
    iVar5 = func_0x0c4c85b0(iVar27);
    pcVar19 = (char *)(iVar27 + iVar5 + 1);
    cVar2 = *pcVar19;
    unaff_r7[7] = (int)pcVar19;
    if (cVar2 == '\0') {
      piVar13 = (int *)0x0;
      if (param_1 != (int *)unaff_r7[6]) {
        piVar13 = (int *)((0x1f - LZCOUNT(unaff_r10)) * 2);
      }
      FUN_0c83f5a8(param_1,(int *)unaff_r7[6],piVar13,1);
      puVar20 = (undefined4 *)*unaff_r7;
      piVar6 = (int *)*puVar20;
      piVar7 = (int *)puVar20[1];
      if ((int)unaff_r4 < 1) goto LAB_0c841d8e;
      iVar5 = puVar20[2];
      pcVar21 = (code *)(iVar5 - (int)piVar7);
      if ((int)pcVar21 < (int)unaff_r4) {
        iVar27 = (int)piVar7 - (int)piVar6;
        pcVar19 = (char *)((int)unaff_r10 + (iVar27 >> 2));
        if ((char *)0x3fffffff < pcVar19) goto LAB_0c84218e;
        uVar33 = iVar5 - (int)piVar6 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar5 - (int)piVar6)) {
          iVar22 = -4;
LAB_0c84208e:
          iVar8 = FUN_0c689664(iVar22);
          puVar20 = (undefined4 *)*unaff_r7;
          piVar6 = (int *)*puVar20;
          iVar5 = puVar20[2];
          unaff_r7[6] = puVar20[1];
          unaff_r7[7] = iVar8 + iVar22;
        }
        else {
          if ((char *)(uVar33 * 2) < pcVar19) {
            iVar22 = (int)pcVar19 * 4;
            goto LAB_0c84208e;
          }
          if ((uVar33 & 0x7fffffff) != 0) {
            iVar22 = uVar33 << 3;
            goto LAB_0c84208e;
          }
          unaff_r7[6] = (int)piVar7;
          unaff_r7[7] = 0;
          iVar8 = 0;
        }
        piVar32 = (int *)(iVar8 + iVar27);
        piVar14 = (int *)((int)piVar32 + (int)unaff_r4);
        piVar13 = param_1;
        piVar4 = piVar32;
        do {
          if (piVar4 != (int *)0x0) {
            *piVar4 = *piVar13;
          }
          piVar4 = piVar4 + 1;
          piVar13 = piVar13 + 1;
        } while (piVar14 != piVar4);
        piVar13 = piVar7;
        piVar4 = piVar32;
        if (piVar7 != piVar6) {
          do {
            piVar31 = piVar13;
            piVar13 = piVar31 + -1;
            piVar4[-1] = *piVar13;
            piVar4 = piVar4 + -1;
          } while (piVar6 != piVar13);
          piVar32 = (int *)((int)piVar32 + ~((int)piVar7 - (int)piVar31 & 0xfffffffcU ^ 3));
        }
        if (piVar7 != (int *)unaff_r7[6]) {
          iVar22 = unaff_r7[6] - (int)piVar7;
          if ((iVar22 - 4U < 0x19) ||
             (piVar13 = (int *)((int)unaff_r4 + iVar8 + iVar27), piVar13 == piVar7 + 1)) {
            piVar7 = piVar7 + -1;
            piVar13 = piVar14;
            do {
              piVar7 = piVar7 + 1;
              piVar4 = piVar13 + 1;
              *piVar13 = *piVar7;
              piVar13 = piVar4;
            } while (piVar4 != (int *)(iVar22 + (int)piVar14));
          }
          else {
            uVar33 = (iVar22 - 4U >> 2) + 1;
            piVar31 = piVar13 + (uVar33 & 0xfffffffe);
            piVar4 = piVar7;
            do {
              iVar27 = piVar4[1];
              *piVar13 = *piVar4;
              piVar13[1] = iVar27;
              piVar13 = piVar13 + 2;
              piVar4 = piVar4 + 2;
            } while (piVar31 != piVar13);
            if ((uVar33 & 1) != 0) {
              piVar14[uVar33 & 0xfffffffe] = piVar7[uVar33 & 0xfffffffe];
            }
          }
          piVar14 = (int *)(iVar22 + (int)piVar14);
        }
        puVar20 = (undefined4 *)*unaff_r7;
        *puVar20 = piVar32;
        puVar20[1] = piVar14;
        puVar20[2] = unaff_r7[7];
        if (piVar6 != (int *)0x0) {
          FUN_0c688864(piVar6,iVar5 - (int)piVar6);
        }
LAB_0c841d8e:
        if (param_1 == (int *)0x0) {
          return;
        }
      }
      else {
        func_0x0c4c7d80(piVar7,param_1,unaff_r4);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar7 + (int)unaff_r4);
      }
      FUN_0c688864(param_1,unaff_r7[5] - (int)param_1);
      return;
    }
    uVar33 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar33 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar33 << 1);
      iVar5 = (int)unaff_r7 + 0x31;
      if (uVar33 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar28 = uVar33 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar28);
      unaff_r7[0xd] = uVar33;
      unaff_r7[0xe] = iVar5;
      unaff_r7[0xc] = uVar28 | 1;
LAB_0c841dc6:
      iVar5 = func_0x0c4c8db0(iVar5,unaff_r7[7],uVar33);
    }
    iVar27 = unaff_r7[4];
    *(undefined1 *)(iVar5 + uVar33) = 0;
    pcVar21 = (code *)FUN_0c841150(iVar27,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)pcVar21;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      pcVar21 = (code *)unaff_r7[3];
    }
    unaff_r4 = (int *)(unaff_r7[6] - (int)param_1);
    unaff_r10 = (int *)((int)unaff_r4 >> 2);
  } while (pcVar21 == (code *)0x0);
  unaff_r7[9] = (int)pcVar21;
  unaff_r7[0xc] = 0x2cda9184;
  piVar6 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar6;
  uVar3 = *(ushort *)(pcVar21 + 8);
  if (unaff_r10 != (int *)0x0) {
    piVar7 = (int *)0x0;
    unaff_r7[2] = (int)unaff_r4;
    unaff_r7[3] = (int)pcVar21;
    unaff_r7[1] = (int)unaff_r10;
    piVar13 = piVar6;
    do {
      unaff_r4 = (int *)((uint)((int)unaff_r10 + (int)piVar7) >> 1);
      iVar5 = param_1[(int)unaff_r4];
      unaff_r7[0xb] = iVar5;
      if (piVar6 == (int *)0x0) goto LAB_0c84218e;
      pcVar21 = *(code **)(*piVar6 + 0x18);
      if (pcVar21 == unaff_r11) {
        uVar33 = (uint)*(ushort *)(iVar5 + 8);
      }
      else {
        uVar33 = (*pcVar21)(piVar6,unaff_r7 + 0xb);
      }
      if (uVar33 < uVar3) {
        piVar7 = (int *)((int)unaff_r4 + 1);
        if (unaff_r10 <= piVar7) goto LAB_0c841bd6;
      }
      else {
        piVar13 = (int *)param_1[(int)unaff_r4];
        piVar6 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)piVar13;
        if (piVar6 == (int *)0x0) goto LAB_0c84218e;
        pcVar21 = *(code **)(*piVar6 + 0x18);
        if (pcVar21 == unaff_r11) {
          uVar33 = (uint)*(ushort *)(piVar13 + 2);
        }
        else {
          uVar33 = (*pcVar21)(piVar6,unaff_r7 + 10);
        }
        if ((uVar33 <= uVar3) || (unaff_r10 = unaff_r4, unaff_r4 <= piVar7)) goto LAB_0c841bd6;
      }
      piVar6 = (int *)unaff_r7[0x10];
    } while( true );
  }
  piVar13 = (int *)unaff_r7[6];
  if (piVar13 != (int *)unaff_r7[5]) {
    piVar7 = unaff_r7 + 0xc;
    goto LAB_0c841df4;
  }
  pcVar19 = (char *)0x1;
  goto LAB_0c841f10;
LAB_0c841bd6:
  unaff_r10 = (int *)unaff_r7[1];
  unaff_r4 = (int *)unaff_r7[2];
  pcVar21 = (code *)unaff_r7[3];
  if (unaff_r10 <= piVar7) {
    piVar13 = (int *)unaff_r7[6];
    if (piVar13 != (int *)unaff_r7[5]) {
      piVar7 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (piVar13 != (int *)0x0) {
        *piVar13 = (int)pcVar21;
      }
      unaff_r4 = (int *)((int)(piVar13 + 1) - (int)param_1);
      unaff_r7[6] = (int)(piVar13 + 1);
      unaff_r10 = (int *)((int)unaff_r4 >> 2);
      goto LAB_0c841e02;
    }
    pcVar19 = (char *)((int)unaff_r10 + 1);
    if ((char *)0x3fffffff < pcVar19) {
LAB_0c84218e:
      heapcheck();
      if ((char)*piVar13 == '\0') {
        return;
      }
      piStack_24 = unaff_r4;
      piStack_20 = piVar7;
      piStack_1c = param_1;
      goto LAB_0c8421b2;
    }
LAB_0c841f10:
    param_2 = unaff_r7[5] - (int)param_1;
    if (param_2 < 0x7ffffff9) {
      pcVar15 = (char *)(((int)param_2 >> 2) << 1);
      if (pcVar15 < pcVar19) {
        pcVar15 = pcVar19;
      }
      iVar5 = (int)pcVar15 << 2;
    }
    else {
      iVar5 = -4;
    }
    unaff_r7[3] = (int)pcVar21;
    iVar27 = FUN_0c689664(iVar5);
    iVar5 = iVar27 + iVar5;
    unaff_r5 = (int *)(iVar27 + (int)unaff_r4);
    unaff_r7[5] = iVar5;
    if (unaff_r5 != (int *)0x0) {
      iVar5 = unaff_r7[3];
    }
    unaff_r8 = unaff_r5 + 1;
    if (unaff_r5 != (int *)0x0) {
      *(int *)(iVar27 + (int)unaff_r4) = iVar5;
    }
    piVar13 = unaff_r5;
    piVar7 = (int *)unaff_r7[6];
    if (param_1 == (int *)unaff_r7[6]) {
      unaff_r10 = (int *)0x1;
      unaff_r4 = (int *)0x4;
    }
    else {
      do {
        piVar6 = piVar7;
        piVar7 = piVar6 + -1;
        piVar13[-1] = *piVar7;
        piVar13 = piVar13 + -1;
      } while (param_1 != piVar7);
      uVar33 = ~(unaff_r7[6] - (int)piVar6 & 0xfffffffcU ^ 3);
      unaff_r4 = (int *)(4 - uVar33);
      unaff_r5 = (int *)((int)unaff_r5 + uVar33);
      unaff_r10 = (int *)((int)unaff_r4 >> 2);
    }
    if (param_1 != (int *)0x0) goto code_r0x0c841f7c;
    goto LAB_0c841f80;
  }
  piVar4 = (int *)unaff_r7[6];
  piVar13 = (int *)((int)piVar7 * 4);
  piVar6 = param_1 + (int)piVar7;
  if (piVar4 < (int *)unaff_r7[5]) {
    piVar14 = piVar6 + 1;
    if (piVar4 == piVar6) {
      if (piVar4 != (int *)0x0) {
        *piVar4 = (int)pcVar21;
      }
      unaff_r4 = (int *)((int)piVar14 - (int)param_1);
      piVar7 = (int *)unaff_r7[0x10];
      unaff_r7[6] = (int)piVar14;
      unaff_r10 = (int *)((int)unaff_r4 >> 2);
      goto LAB_0c841e02;
    }
    iVar5 = (int)piVar4 - (int)piVar14;
    piVar7 = (int *)((int)piVar6 + iVar5);
    if (piVar4 <= piVar7) goto LAB_0c841c48;
    pcVar19 = (char *)((int)piVar4 + (-1 - (int)piVar7));
    if (pcVar19 < (char *)0x1c) {
      piVar13 = (int *)unaff_r7[6];
      piVar14 = piVar13;
LAB_0c841c2c:
      do {
        piVar4 = piVar7 + 1;
        *piVar14 = *piVar7;
        piVar7 = piVar4;
        piVar14 = piVar14 + 1;
      } while (piVar4 < piVar13);
    }
    else {
      piVar14 = (int *)((char *)((int)piVar13 + iVar5) + 4 + (int)param_1);
      if (piVar4 == piVar14) {
        piVar13 = (int *)unaff_r7[6];
        goto LAB_0c841c2c;
      }
      uVar33 = ((uint)pcVar19 >> 2) + 1;
      piVar13 = (int *)((char *)((int)piVar13 + iVar5) + (int)param_1);
      piVar14 = piVar13 + (uVar33 & 0xfffffffe);
      unaff_r7[3] = (int)pcVar21;
      do {
        iVar27 = *piVar13;
        iVar22 = piVar13[1];
        piVar13 = piVar13 + 2;
        *piVar4 = iVar27;
        piVar4[1] = iVar22;
        piVar4 = piVar4 + 2;
      } while (piVar14 != piVar13);
      pcVar21 = (code *)unaff_r7[3];
      if ((uVar33 & 1) != 0) {
        *(int *)(unaff_r7[6] + (uVar33 & 0xfffffffe) * 4) = piVar7[uVar33 & 0xfffffffe];
      }
    }
    piVar4 = (int *)(unaff_r7[6] + (((uint)pcVar19 >> 2) + 1) * 4);
    unaff_r4 = (int *)((int)piVar4 - (int)param_1);
    unaff_r10 = (int *)((int)unaff_r4 >> 2);
LAB_0c841c48:
    if (iVar5 != 0) {
      unaff_r7[3] = (int)pcVar21;
      func_0x0c4c7d80(unaff_r7[6] - iVar5,piVar6,iVar5);
      pcVar21 = (code *)unaff_r7[3];
    }
    if ((piVar6 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar4)) {
      pcVar21 = (code *)unaff_r7[10];
    }
    piVar7 = (int *)unaff_r7[0x10];
    *piVar6 = (int)pcVar21;
    unaff_r7[6] = (int)piVar4;
    if (piVar7 == unaff_r7 + 0xc) {
LAB_0c841c70:
      if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
        (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
      }
      goto LAB_0c841c7c;
    }
    goto LAB_0c841e0c;
  }
  piVar7 = (int *)((int)unaff_r10 + 1);
  if ((int *)0x3fffffff < piVar7) goto LAB_0c84218e;
  uVar28 = unaff_r7[5] - (int)param_1;
  uVar33 = (int)uVar28 >> 2;
  if (uVar28 < 0x7ffffff9) {
    if ((int *)(uVar33 * 2) < piVar7) {
      piVar4 = unaff_r4 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar33 & 0x7fffffff) != 0) {
      piVar4 = (int *)(uVar33 << 3);
      goto LAB_0c841f8e;
    }
    if (piVar13 == (int *)0x0) {
      unaff_r7[3] = 0;
      unaff_r7[5] = (int)pcVar21;
      piVar14 = (int *)FUN_0c689664(4);
      pcVar21 = (code *)unaff_r7[5];
      piVar13 = (int *)unaff_r7[3];
      if (piVar14 == (int *)0x0) {
        piVar7 = (int *)0x4;
        unaff_r7[5] = 4;
        goto LAB_0c841e98;
      }
      piVar7 = piVar14 + 1;
      unaff_r7[5] = (int)piVar7;
    }
    else {
      unaff_r7[5] = 0;
      piVar7 = piVar13 + 1;
      piVar14 = piVar13;
    }
  }
  else {
    piVar4 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)piVar13;
    unaff_r7[3] = (int)pcVar21;
    unaff_r4 = (int *)FUN_0c689664(piVar4);
    piVar13 = (int *)unaff_r7[5];
    piVar14 = (int *)((int)unaff_r4 + (int)piVar13);
    unaff_r7[5] = (int)unaff_r4 + (int)piVar4;
    pcVar21 = (code *)unaff_r7[3];
    if (piVar14 == (int *)((int)unaff_r4 + (int)piVar4)) {
      if (unaff_r4 < piVar14) {
        piVar14 = piVar14 + -(((int)piVar13 >> 2) + 1 >> 1);
        piVar7 = piVar14 + 1;
        goto LAB_0c841e76;
      }
      piVar7 = (int *)(((int)piVar4 >> 2) << 1);
      if ((int *)0x3fffffff < piVar7) goto LAB_0c84218e;
      unaff_r7[2] = (int)piVar13;
      unaff_r7[3] = (int)pcVar21;
      iVar5 = ((int)piVar4 >> 2) << 3;
      unaff_r7[5] = iVar5;
      iVar5 = FUN_0c689664(iVar5);
      unaff_r7[5] = unaff_r7[5] + iVar5;
      piVar14 = (int *)(((uint)piVar7 & 0xfffffffc) + iVar5);
      FUN_0c688864(unaff_r4,piVar4);
      piVar13 = (int *)unaff_r7[2];
      pcVar21 = (code *)unaff_r7[3];
    }
    if (piVar14 == (int *)0x0) {
      piVar7 = (int *)0x4;
      goto LAB_0c841e7a;
    }
    piVar7 = piVar14 + 1;
  }
LAB_0c841e76:
  *piVar14 = (int)pcVar21;
LAB_0c841e7a:
  piVar32 = piVar14;
  piVar4 = piVar6;
  if (param_1 != piVar6) {
    do {
      piVar4 = piVar4 + -1;
      piVar32[-1] = *piVar4;
      piVar32 = piVar32 + -1;
    } while (piVar4 != param_1);
    piVar14 = (int *)((int)piVar14 + ~((uint)(piVar13 + -1) ^ 3));
  }
LAB_0c841e98:
  if ((int *)unaff_r7[6] == piVar6) {
    unaff_r7[6] = (int)piVar7;
  }
  else {
    iVar5 = unaff_r7[6] - (int)piVar6;
    if ((iVar5 - 4U < 0x19) || (piVar7 == (int *)((int)(piVar13 + 1) + (int)param_1))) {
      piVar6 = piVar6 + -1;
      piVar13 = piVar7;
      do {
        piVar6 = piVar6 + 1;
        piVar4 = piVar13 + 1;
        *piVar13 = *piVar6;
        piVar13 = piVar4;
      } while ((int *)(iVar5 + (int)piVar7) != piVar4);
    }
    else {
      uVar33 = (iVar5 - 4U >> 2) + 1;
      piVar13 = piVar6;
      piVar4 = piVar7;
      do {
        iVar27 = *piVar13;
        iVar22 = piVar13[1];
        piVar13 = piVar13 + 2;
        *piVar4 = iVar27;
        piVar4[1] = iVar22;
        piVar4 = piVar4 + 2;
      } while (piVar13 != piVar6 + (uVar33 & 0xfffffffe));
      if ((uVar33 & 1) != 0) {
        piVar7[uVar33 & 0xfffffffe] = piVar6[uVar33 & 0xfffffffe];
      }
    }
    piVar7 = (int *)(iVar5 + (int)piVar7);
    unaff_r7[6] = (int)piVar7;
  }
  unaff_r4 = (int *)((int)piVar7 - (int)piVar14);
  unaff_r10 = (int *)((int)unaff_r4 >> 2);
  if (param_1 != (int *)0x0) {
    FUN_0c688864(param_1,uVar28);
  }
  piVar7 = (int *)unaff_r7[0x10];
  param_1 = piVar14;
  goto LAB_0c841e02;
LAB_0c8421b2:
  uVar33 = func_0x0c4c85b0(piVar13);
  if (uVar33 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar33 << 1));
    iVar5 = (int)&uStack_40 + 1;
    if (uVar33 != 0) goto LAB_0c842398;
  }
  else {
    uVar28 = uVar33 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar28);
    uStack_40 = uVar28 | 1;
    uStack_3c = uVar33;
    iStack_38 = iVar5;
LAB_0c842398:
    iVar5 = func_0x0c4c8db0(iVar5,piVar13,uVar33);
  }
  *(undefined1 *)(iVar5 + uVar33) = 0;
  piVar7 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar7 != (int *)0x0) {
    iVar5 = *(int *)pcVar21;
    ppiVar23 = *(int ***)(pcVar21 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar33 = (int)ppiVar23 - iVar5 >> 3;
    uVar3 = *(ushort *)(piVar7 + 2);
    piStack_58 = piVar13;
    piStack_54 = piVar7;
    if (uVar33 == 0) {
      ppiVar16 = *(int ***)(pcVar21 + 8);
      if (ppiVar23 == ppiVar16) {
        uVar33 = 1;
        iVar27 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar16 - iVar5) < 0x7ffffff1) {
          uVar28 = ((int)ppiVar16 - iVar5 >> 3) << 1;
          if (uVar28 < uVar33) {
            uVar28 = uVar33;
          }
          iVar5 = uVar28 << 3;
        }
        else {
          iVar5 = -8;
        }
        iVar22 = FUN_0c689664(iVar5);
        puVar20 = (undefined4 *)(iVar22 + iVar27);
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = piStack_58;
          puVar20[1] = piStack_54;
        }
        puVar34 = puVar20 + 2;
        puVar10 = *(undefined4 **)pcVar21;
        puVar18 = *(undefined4 **)(pcVar21 + 4);
        puVar25 = puVar20;
        puVar30 = puVar18;
        if (puVar18 != puVar10) {
          do {
            puVar12 = puVar30 + -2;
            uVar11 = puVar30[-1];
            puVar25[-2] = *puVar12;
            puVar25[-1] = uVar11;
            puVar25 = puVar25 + -2;
            puVar30 = puVar12;
          } while (puVar12 != puVar10);
          puVar20 = (undefined4 *)
                    ((int)puVar20 + ~((int)puVar18 + (-8 - (int)puVar10) & 0xfffffff8U ^ 7));
        }
        iVar27 = *(int *)(pcVar21 + 8);
        *(undefined4 **)pcVar21 = puVar20;
        *(undefined4 **)(pcVar21 + 4) = puVar34;
        *(int *)(pcVar21 + 8) = iVar22 + iVar5;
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
      *(int ***)(pcVar21 + 4) = ppiVar23 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar28 = 0;
      do {
        while( true ) {
          uVar26 = uVar28 + uVar33 >> 1;
          puVar20 = (undefined4 *)(iVar5 + uVar26 * 8);
          uStack_48 = *puVar20;
          iStack_44 = puVar20[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar9 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar9 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar5 = *(int *)pcVar21;
          }
          if (uVar9 < uVar3) break;
          puVar20 = (undefined4 *)(iVar5 + uVar26 * 8);
          piStack_50 = (int *)*puVar20;
          piStack_4c = (int *)puVar20[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar33 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar33 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar5 = *(int *)pcVar21;
          }
          if ((uVar33 <= uVar3) || (uVar33 = uVar26, uVar26 <= uVar28)) goto LAB_0c842284;
        }
        uVar28 = uVar26 + 1;
      } while (uVar28 < uVar33);
LAB_0c842284:
      ppiVar23 = *(int ***)(pcVar21 + 4);
      ppiVar16 = *(int ***)(pcVar21 + 8);
      iVar27 = (int)ppiVar23 - iVar5;
      uVar33 = iVar27 >> 3;
      if (uVar33 <= uVar28) {
        if (ppiVar23 == ppiVar16) {
          uVar33 = uVar33 + 1;
          if (0x1fffffff < uVar33) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar20 = (undefined4 *)(uVar28 * 8);
      ppiVar29 = (int **)(iVar5 + uVar28 * 8);
      if (ppiVar23 < ppiVar16) {
        if (ppiVar23 == ppiVar29) {
          if (ppiVar23 != (int **)0x0) {
            *ppiVar23 = piStack_58;
            ppiVar23[1] = piStack_54;
          }
          *(int ***)(pcVar21 + 4) = ppiVar23 + 2;
        }
        else {
          ppiVar17 = ppiVar23 + -2;
          ppiVar16 = ppiVar23;
          if ((int **)0x7 < ppiVar23) {
            uVar33 = 0;
            uVar28 = (uint)((int)ppiVar23 + (-1 - (int)ppiVar17)) >> 3;
            do {
              iVar5 = uVar33 * 2;
              iVar27 = uVar33 * 2;
              bVar35 = uVar33 != uVar28;
              piVar6 = (ppiVar17 + iVar27)[1];
              uVar33 = uVar33 + 1;
              ppiVar23[iVar5] = ppiVar17[iVar27];
              (ppiVar23 + iVar5)[1] = piVar6;
            } while (bVar35);
            ppiVar16 = ppiVar23 + (uVar28 + 1) * 2;
          }
          *(int ***)(pcVar21 + 4) = ppiVar16;
          if (ppiVar29 != ppiVar17) {
            ppiVar16 = (int **)(((int)ppiVar29 + (int)ppiVar23) - (int)ppiVar17);
            do {
              ppiVar24 = ppiVar23 + -2;
              *ppiVar24 = ppiVar17[-2];
              ppiVar1 = ppiVar17 + -1;
              ppiVar17 = ppiVar17 + -2;
              ppiVar23[-1] = *ppiVar1;
              ppiVar23 = ppiVar24;
            } while (ppiVar24 != ppiVar16);
          }
          piVar6 = piVar13;
          if ((ppiVar29 <= &piStack_58) && (&piStack_58 < *(int ***)(pcVar21 + 4))) {
            piVar6 = piStack_50;
            piVar7 = piStack_4c;
          }
          *ppiVar29 = piVar6;
          ppiVar29[1] = piVar7;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar33 + 1) goto FUN_0c842608;
      uVar26 = (int)ppiVar16 - iVar5 >> 3;
      if ((uint)((int)ppiVar16 - iVar5) < 0x7ffffff1) {
        if (uVar26 * 2 < uVar33 + 1) {
          iVar27 = iVar27 + 8;
          goto LAB_0c842548;
        }
        if ((uVar26 & 0x7fffffff) != 0) {
          iVar27 = uVar26 << 4;
          goto LAB_0c842548;
        }
        if (puVar20 != (undefined4 *)0x0) {
          puVar25 = (undefined4 *)0x0;
          puVar30 = puVar20;
          goto LAB_0c842414;
        }
        puVar30 = (undefined4 *)FUN_0c689664(8);
        puVar25 = puVar30 + 2;
LAB_0c84255c:
        if (puVar30 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar20 = (undefined4 *)0x8;
      }
      else {
        iVar27 = -8;
LAB_0c842548:
        puVar10 = (undefined4 *)FUN_0c689664(iVar27);
        puVar30 = puVar10 + uVar28 * 2;
        puVar25 = (undefined4 *)((int)puVar10 + iVar27);
        if (puVar30 != puVar25) goto LAB_0c84255c;
        if (puVar30 <= puVar10) {
          iVar5 = iVar27 >> 3;
          if (0x1fffffff < (uint)(iVar5 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar22 = FUN_0c689664(iVar5 * 0x10);
          puVar30 = (undefined4 *)(iVar22 + ((uint)(iVar5 << 1) >> 2) * 8);
          puVar25 = (undefined4 *)(iVar22 + iVar5 * 0x10);
          FUN_0c688864(puVar10,iVar27);
          goto LAB_0c84255c;
        }
        puVar30 = puVar30 + (((int)puVar20 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar30 = piStack_58;
        puVar30[1] = piStack_54;
        puVar20 = puVar30 + 2;
      }
      ppiVar23 = *(int ***)pcVar21;
      if (ppiVar29 != ppiVar23) {
        puVar10 = puVar30;
        ppiVar16 = ppiVar29;
        do {
          puVar18 = puVar10 + -2;
          piVar7 = ppiVar16[-1];
          *puVar18 = ppiVar16[-2];
          puVar10[-1] = piVar7;
          puVar10 = puVar18;
          ppiVar16 = ppiVar16 + -2;
        } while (puVar18 != (undefined4 *)(((int)ppiVar23 - (int)ppiVar29) + (int)puVar30));
        puVar30 = (undefined4 *)
                  ((int)puVar30 + ~((int)ppiVar29 + (-8 - (int)ppiVar23) & 0xfffffff8U ^ 7));
      }
      ppiVar16 = *(int ***)(pcVar21 + 4);
      if (ppiVar29 != ppiVar16) {
        iVar5 = 0;
        do {
          puVar18 = (undefined4 *)((int)puVar20 + iVar5);
          puVar10 = (undefined4 *)((int)ppiVar29 + iVar5);
          iVar5 = iVar5 + 8;
          uVar11 = puVar10[1];
          *puVar18 = *puVar10;
          puVar18[1] = uVar11;
        } while (iVar5 != (int)ppiVar16 - (int)ppiVar29);
        puVar20 = (undefined4 *)((int)puVar20 + iVar5);
      }
      iVar5 = *(int *)(pcVar21 + 8);
      *(undefined4 **)pcVar21 = puVar30;
      *(undefined4 **)(pcVar21 + 4) = puVar20;
      *(undefined4 **)(pcVar21 + 8) = puVar25;
      if (ppiVar23 != (int **)0x0) {
        FUN_0c688864(ppiVar23,iVar5 - (int)ppiVar23);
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


