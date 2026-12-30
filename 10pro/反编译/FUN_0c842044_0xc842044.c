// FUN_0c842044 @ 0xc842044  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c842044(undefined4 param_1,int *param_2)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int extraout_r1;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  char *pcVar14;
  int **ppiVar15;
  int **ppiVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  code *pcVar20;
  int iVar21;
  int **ppiVar22;
  int **ppiVar23;
  undefined4 *puVar24;
  int *piVar25;
  int *unaff_r4;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int **ppiVar29;
  int *unaff_r6;
  undefined4 *puVar30;
  int *unaff_r7;
  int *piVar31;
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
  
code_r0x0c842044:
  piVar6 = (int *)unaff_r7[0x10];
  unaff_r7[6] = (int)param_2;
  piVar25 = (int *)((int)unaff_r4 >> 2);
LAB_0c841e02:
  if (piVar6 == unaff_r7 + 0xc) goto LAB_0c841c70;
LAB_0c841e0c:
  if (piVar6 != (int *)0x0) {
    if (*(code **)(*piVar6 + 0x14) == (code *)&UNK_0c8ff56d) {
      FUN_0c688864(piVar6,8);
    }
    else {
      (**(code **)(*piVar6 + 0x14))();
    }
  }
LAB_0c841c7c:
  do {
    iVar27 = unaff_r7[7];
    iVar4 = func_0x0c4c85b0(iVar27);
    pcVar18 = (char *)(iVar27 + iVar4 + 1);
    cVar2 = *pcVar18;
    unaff_r7[7] = (int)pcVar18;
    if (cVar2 == '\0') {
      piVar12 = (int *)0x0;
      if (unaff_r6 != (int *)unaff_r7[6]) {
        piVar12 = (int *)((0x1f - LZCOUNT(piVar25)) * 2);
      }
      FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],piVar12,1);
      puVar19 = (undefined4 *)*unaff_r7;
      piVar5 = (int *)*puVar19;
      piVar6 = (int *)puVar19[1];
      if ((int)unaff_r4 < 1) goto LAB_0c841d8e;
      iVar4 = puVar19[2];
      pcVar20 = (code *)(iVar4 - (int)piVar6);
      if ((int)pcVar20 < (int)unaff_r4) {
        iVar27 = (int)piVar6 - (int)piVar5;
        pcVar18 = (char *)((int)piVar25 + (iVar27 >> 2));
        if ((char *)0x3fffffff < pcVar18) goto LAB_0c84218e;
        uVar33 = iVar4 - (int)piVar5 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar4 - (int)piVar5)) {
          iVar21 = -4;
LAB_0c84208e:
          iVar7 = FUN_0c689664(iVar21);
          puVar19 = (undefined4 *)*unaff_r7;
          piVar5 = (int *)*puVar19;
          iVar4 = puVar19[2];
          unaff_r7[6] = puVar19[1];
          unaff_r7[7] = iVar7 + iVar21;
        }
        else {
          if ((char *)(uVar33 * 2) < pcVar18) {
            iVar21 = (int)pcVar18 * 4;
            goto LAB_0c84208e;
          }
          if ((uVar33 & 0x7fffffff) != 0) {
            iVar21 = uVar33 << 3;
            goto LAB_0c84208e;
          }
          unaff_r7[6] = (int)piVar6;
          unaff_r7[7] = 0;
          iVar7 = 0;
        }
        piVar32 = (int *)(iVar7 + iVar27);
        piVar13 = (int *)((int)piVar32 + (int)unaff_r4);
        piVar25 = unaff_r6;
        piVar12 = piVar32;
        do {
          if (piVar12 != (int *)0x0) {
            *piVar12 = *piVar25;
          }
          piVar12 = piVar12 + 1;
          piVar25 = piVar25 + 1;
        } while (piVar13 != piVar12);
        piVar25 = piVar6;
        piVar12 = piVar32;
        if (piVar6 != piVar5) {
          do {
            piVar31 = piVar25;
            piVar25 = piVar31 + -1;
            piVar12[-1] = *piVar25;
            piVar12 = piVar12 + -1;
          } while (piVar5 != piVar25);
          piVar32 = (int *)((int)piVar32 + ~((int)piVar6 - (int)piVar31 & 0xfffffffcU ^ 3));
        }
        if (piVar6 != (int *)unaff_r7[6]) {
          iVar21 = unaff_r7[6] - (int)piVar6;
          if ((iVar21 - 4U < 0x19) ||
             (piVar25 = (int *)((int)unaff_r4 + iVar7 + iVar27), piVar25 == piVar6 + 1)) {
            piVar6 = piVar6 + -1;
            piVar25 = piVar13;
            do {
              piVar6 = piVar6 + 1;
              piVar12 = piVar25 + 1;
              *piVar25 = *piVar6;
              piVar25 = piVar12;
            } while (piVar12 != (int *)(iVar21 + (int)piVar13));
          }
          else {
            uVar33 = (iVar21 - 4U >> 2) + 1;
            piVar31 = piVar25 + (uVar33 & 0xfffffffe);
            piVar12 = piVar6;
            do {
              iVar27 = piVar12[1];
              *piVar25 = *piVar12;
              piVar25[1] = iVar27;
              piVar25 = piVar25 + 2;
              piVar12 = piVar12 + 2;
            } while (piVar31 != piVar25);
            if ((uVar33 & 1) != 0) {
              piVar13[uVar33 & 0xfffffffe] = piVar6[uVar33 & 0xfffffffe];
            }
          }
          piVar13 = (int *)(iVar21 + (int)piVar13);
        }
        puVar19 = (undefined4 *)*unaff_r7;
        *puVar19 = piVar32;
        puVar19[1] = piVar13;
        puVar19[2] = unaff_r7[7];
        if (piVar5 != (int *)0x0) {
          FUN_0c688864(piVar5,iVar4 - (int)piVar5);
        }
LAB_0c841d8e:
        if (unaff_r6 == (int *)0x0) {
          return;
        }
      }
      else {
        func_0x0c4c7d80(piVar6,unaff_r6,unaff_r4);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar6 + (int)unaff_r4);
      }
      FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
      return;
    }
    uVar33 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar33 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar33 << 1);
      iVar4 = (int)unaff_r7 + 0x31;
      if (uVar33 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar28 = uVar33 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar28);
      unaff_r7[0xd] = uVar33;
      unaff_r7[0xe] = iVar4;
      unaff_r7[0xc] = uVar28 | 1;
LAB_0c841dc6:
      iVar4 = func_0x0c4c8db0(iVar4,unaff_r7[7],uVar33);
    }
    iVar27 = unaff_r7[4];
    *(undefined1 *)(iVar4 + uVar33) = 0;
    pcVar20 = (code *)FUN_0c841150(iVar27,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)pcVar20;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      pcVar20 = (code *)unaff_r7[3];
    }
    unaff_r4 = (int *)(unaff_r7[6] - (int)unaff_r6);
    piVar25 = (int *)((int)unaff_r4 >> 2);
  } while (pcVar20 == (code *)0x0);
  unaff_r7[9] = (int)pcVar20;
  unaff_r7[0xc] = 0x2cda9184;
  piVar5 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar5;
  uVar3 = *(ushort *)(pcVar20 + 8);
  if (piVar25 != (int *)0x0) {
    piVar6 = (int *)0x0;
    unaff_r7[2] = (int)unaff_r4;
    unaff_r7[3] = (int)pcVar20;
    unaff_r7[1] = (int)piVar25;
    piVar12 = piVar5;
    do {
      unaff_r4 = (int *)((uint)((int)piVar25 + (int)piVar6) >> 1);
      iVar4 = unaff_r6[(int)unaff_r4];
      unaff_r7[0xb] = iVar4;
      if (piVar5 == (int *)0x0) goto LAB_0c84218e;
      pcVar20 = *(code **)(*piVar5 + 0x18);
      if (pcVar20 == unaff_r11) {
        uVar33 = (uint)*(ushort *)(iVar4 + 8);
      }
      else {
        uVar33 = (*pcVar20)(piVar5,unaff_r7 + 0xb);
      }
      if (uVar33 < uVar3) {
        piVar6 = (int *)((int)unaff_r4 + 1);
        if (piVar25 <= piVar6) goto LAB_0c841bd6;
      }
      else {
        piVar12 = (int *)unaff_r6[(int)unaff_r4];
        piVar25 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)piVar12;
        if (piVar25 == (int *)0x0) goto LAB_0c84218e;
        pcVar20 = *(code **)(*piVar25 + 0x18);
        if (pcVar20 == unaff_r11) {
          uVar33 = (uint)*(ushort *)(piVar12 + 2);
        }
        else {
          uVar33 = (*pcVar20)(piVar25,unaff_r7 + 10);
        }
        if ((uVar33 <= uVar3) || (piVar25 = unaff_r4, unaff_r4 <= piVar6)) goto LAB_0c841bd6;
      }
      piVar5 = (int *)unaff_r7[0x10];
    } while( true );
  }
  piVar12 = (int *)unaff_r7[6];
  if (piVar12 != (int *)unaff_r7[5]) {
    piVar6 = unaff_r7 + 0xc;
    goto LAB_0c841df4;
  }
  pcVar18 = (char *)0x1;
  goto LAB_0c841f10;
LAB_0c841bd6:
  piVar25 = (int *)unaff_r7[1];
  unaff_r4 = (int *)unaff_r7[2];
  pcVar20 = (code *)unaff_r7[3];
  if (piVar25 <= piVar6) {
    piVar12 = (int *)unaff_r7[6];
    if (piVar12 != (int *)unaff_r7[5]) {
      piVar6 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (piVar12 != (int *)0x0) {
        *piVar12 = (int)pcVar20;
      }
      unaff_r4 = (int *)((int)(piVar12 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(piVar12 + 1);
      piVar25 = (int *)((int)unaff_r4 >> 2);
      goto LAB_0c841e02;
    }
    pcVar18 = (char *)((int)piVar25 + 1);
    if ((char *)0x3fffffff < pcVar18) goto LAB_0c84218e;
LAB_0c841f10:
    uVar33 = unaff_r7[5] - (int)unaff_r6;
    if (uVar33 < 0x7ffffff9) {
      pcVar14 = (char *)(((int)uVar33 >> 2) << 1);
      if (pcVar14 < pcVar18) {
        pcVar14 = pcVar18;
      }
      iVar4 = (int)pcVar14 << 2;
    }
    else {
      iVar4 = -4;
    }
    unaff_r7[3] = (int)pcVar20;
    iVar27 = FUN_0c689664(iVar4);
    iVar4 = iVar27 + iVar4;
    piVar12 = (int *)(iVar27 + (int)unaff_r4);
    unaff_r7[5] = iVar4;
    if (piVar12 != (int *)0x0) {
      iVar4 = unaff_r7[3];
    }
    piVar5 = piVar12 + 1;
    if (piVar12 != (int *)0x0) {
      *(int *)(iVar27 + (int)unaff_r4) = iVar4;
    }
    piVar6 = piVar12;
    piVar25 = (int *)unaff_r7[6];
    if (unaff_r6 == (int *)unaff_r7[6]) {
      piVar25 = (int *)0x1;
      unaff_r4 = (int *)0x4;
    }
    else {
      do {
        piVar13 = piVar25;
        piVar25 = piVar13 + -1;
        piVar6[-1] = *piVar25;
        piVar6 = piVar6 + -1;
      } while (unaff_r6 != piVar25);
      uVar28 = ~(unaff_r7[6] - (int)piVar13 & 0xfffffffcU ^ 3);
      unaff_r4 = (int *)(4 - uVar28);
      piVar12 = (int *)((int)piVar12 + uVar28);
      piVar25 = (int *)((int)unaff_r4 >> 2);
    }
    if (unaff_r6 != (int *)0x0) {
      FUN_0c688864(unaff_r6,uVar33);
    }
    piVar6 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar5;
    unaff_r6 = piVar12;
    goto LAB_0c841e02;
  }
  piVar13 = (int *)unaff_r7[6];
  piVar12 = (int *)((int)piVar6 * 4);
  piVar5 = unaff_r6 + (int)piVar6;
  if ((int *)unaff_r7[5] <= piVar13) goto LAB_0c841e3c;
  param_2 = piVar5 + 1;
  if (piVar13 == piVar5) {
    if (piVar13 != (int *)0x0) {
      *piVar13 = (int)pcVar20;
    }
    unaff_r4 = (int *)((int)param_2 - (int)unaff_r6);
    goto code_r0x0c842044;
  }
  iVar4 = (int)piVar13 - (int)param_2;
  piVar6 = (int *)((int)piVar5 + iVar4);
  if (piVar13 <= piVar6) goto LAB_0c841c48;
  pcVar18 = (char *)((int)piVar13 + (-1 - (int)piVar6));
  if (pcVar18 < (char *)0x1c) {
    piVar12 = (int *)unaff_r7[6];
    piVar25 = piVar12;
LAB_0c841c2c:
    do {
      piVar13 = piVar6 + 1;
      *piVar25 = *piVar6;
      piVar6 = piVar13;
      piVar25 = piVar25 + 1;
    } while (piVar13 < piVar12);
  }
  else {
    piVar25 = (int *)((char *)((int)piVar12 + iVar4) + 4 + (int)unaff_r6);
    if (piVar13 == piVar25) {
      piVar12 = (int *)unaff_r7[6];
      goto LAB_0c841c2c;
    }
    uVar33 = ((uint)pcVar18 >> 2) + 1;
    piVar25 = (int *)((char *)((int)piVar12 + iVar4) + (int)unaff_r6);
    piVar12 = piVar25 + (uVar33 & 0xfffffffe);
    unaff_r7[3] = (int)pcVar20;
    do {
      iVar27 = *piVar25;
      iVar21 = piVar25[1];
      piVar25 = piVar25 + 2;
      *piVar13 = iVar27;
      piVar13[1] = iVar21;
      piVar13 = piVar13 + 2;
    } while (piVar12 != piVar25);
    pcVar20 = (code *)unaff_r7[3];
    if ((uVar33 & 1) != 0) {
      *(int *)(unaff_r7[6] + (uVar33 & 0xfffffffe) * 4) = piVar6[uVar33 & 0xfffffffe];
    }
  }
  piVar13 = (int *)(unaff_r7[6] + (((uint)pcVar18 >> 2) + 1) * 4);
  unaff_r4 = (int *)((int)piVar13 - (int)unaff_r6);
  piVar25 = (int *)((int)unaff_r4 >> 2);
LAB_0c841c48:
  if (iVar4 != 0) {
    unaff_r7[3] = (int)pcVar20;
    func_0x0c4c7d80(unaff_r7[6] - iVar4,piVar5,iVar4);
    pcVar20 = (code *)unaff_r7[3];
  }
  if ((piVar5 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar13)) {
    pcVar20 = (code *)unaff_r7[10];
  }
  piVar6 = (int *)unaff_r7[0x10];
  *piVar5 = (int)pcVar20;
  unaff_r7[6] = (int)piVar13;
  if (piVar6 == unaff_r7 + 0xc) {
LAB_0c841c70:
    if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
      (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
    }
    goto LAB_0c841c7c;
  }
  goto LAB_0c841e0c;
LAB_0c841e3c:
  piVar6 = (int *)((int)piVar25 + 1);
  if ((int *)0x3fffffff < piVar6) {
LAB_0c84218e:
    heapcheck();
    if ((char)*piVar12 == '\0') {
      return;
    }
    piStack_24 = unaff_r4;
    piStack_20 = piVar6;
    piStack_1c = unaff_r6;
    goto LAB_0c8421b2;
  }
  uVar28 = unaff_r7[5] - (int)unaff_r6;
  uVar33 = (int)uVar28 >> 2;
  if (uVar28 < 0x7ffffff9) {
    if ((int *)(uVar33 * 2) < piVar6) {
      piVar25 = unaff_r4 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar33 & 0x7fffffff) != 0) {
      piVar25 = (int *)(uVar33 << 3);
      goto LAB_0c841f8e;
    }
    if (piVar12 == (int *)0x0) {
      unaff_r7[3] = 0;
      unaff_r7[5] = (int)pcVar20;
      piVar13 = (int *)FUN_0c689664(4);
      pcVar20 = (code *)unaff_r7[5];
      piVar12 = (int *)unaff_r7[3];
      if (piVar13 == (int *)0x0) {
        piVar25 = (int *)0x4;
        unaff_r7[5] = 4;
        goto LAB_0c841e98;
      }
      piVar25 = piVar13 + 1;
      unaff_r7[5] = (int)piVar25;
    }
    else {
      unaff_r7[5] = 0;
      piVar25 = piVar12 + 1;
      piVar13 = piVar12;
    }
  }
  else {
    piVar25 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)piVar12;
    unaff_r7[3] = (int)pcVar20;
    unaff_r4 = (int *)FUN_0c689664(piVar25);
    piVar12 = (int *)unaff_r7[5];
    piVar13 = (int *)((int)unaff_r4 + (int)piVar12);
    unaff_r7[5] = (int)unaff_r4 + (int)piVar25;
    pcVar20 = (code *)unaff_r7[3];
    if (piVar13 == (int *)((int)unaff_r4 + (int)piVar25)) {
      if (unaff_r4 < piVar13) {
        piVar13 = piVar13 + -(((int)piVar12 >> 2) + 1 >> 1);
        piVar25 = piVar13 + 1;
        goto LAB_0c841e76;
      }
      piVar6 = (int *)(((int)piVar25 >> 2) << 1);
      if ((int *)0x3fffffff < piVar6) goto LAB_0c84218e;
      unaff_r7[2] = (int)piVar12;
      unaff_r7[3] = (int)pcVar20;
      iVar4 = ((int)piVar25 >> 2) << 3;
      unaff_r7[5] = iVar4;
      iVar4 = FUN_0c689664(iVar4);
      unaff_r7[5] = unaff_r7[5] + iVar4;
      piVar13 = (int *)(((uint)piVar6 & 0xfffffffc) + iVar4);
      FUN_0c688864(unaff_r4,piVar25);
      piVar12 = (int *)unaff_r7[2];
      pcVar20 = (code *)unaff_r7[3];
    }
    if (piVar13 == (int *)0x0) {
      piVar25 = (int *)0x4;
      goto LAB_0c841e7a;
    }
    piVar25 = piVar13 + 1;
  }
LAB_0c841e76:
  *piVar13 = (int)pcVar20;
LAB_0c841e7a:
  piVar32 = piVar13;
  piVar6 = piVar5;
  if (unaff_r6 != piVar5) {
    do {
      piVar6 = piVar6 + -1;
      piVar32[-1] = *piVar6;
      piVar32 = piVar32 + -1;
    } while (piVar6 != unaff_r6);
    piVar13 = (int *)((int)piVar13 + ~((uint)(piVar12 + -1) ^ 3));
  }
LAB_0c841e98:
  if ((int *)unaff_r7[6] == piVar5) {
    unaff_r7[6] = (int)piVar25;
  }
  else {
    iVar4 = unaff_r7[6] - (int)piVar5;
    if ((iVar4 - 4U < 0x19) || (piVar25 == (int *)((int)(piVar12 + 1) + (int)unaff_r6))) {
      piVar5 = piVar5 + -1;
      piVar6 = piVar25;
      do {
        piVar5 = piVar5 + 1;
        piVar12 = piVar6 + 1;
        *piVar6 = *piVar5;
        piVar6 = piVar12;
      } while ((int *)(iVar4 + (int)piVar25) != piVar12);
    }
    else {
      uVar33 = (iVar4 - 4U >> 2) + 1;
      piVar6 = piVar5;
      piVar12 = piVar25;
      do {
        iVar27 = *piVar6;
        iVar21 = piVar6[1];
        piVar6 = piVar6 + 2;
        *piVar12 = iVar27;
        piVar12[1] = iVar21;
        piVar12 = piVar12 + 2;
      } while (piVar6 != piVar5 + (uVar33 & 0xfffffffe));
      if ((uVar33 & 1) != 0) {
        piVar25[uVar33 & 0xfffffffe] = piVar5[uVar33 & 0xfffffffe];
      }
    }
    piVar25 = (int *)(iVar4 + (int)piVar25);
    unaff_r7[6] = (int)piVar25;
  }
  unaff_r4 = (int *)((int)piVar25 - (int)piVar13);
  piVar25 = (int *)((int)unaff_r4 >> 2);
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,uVar28);
  }
  piVar6 = (int *)unaff_r7[0x10];
  unaff_r6 = piVar13;
  goto LAB_0c841e02;
LAB_0c8421b2:
  uVar33 = func_0x0c4c85b0(piVar12);
  if (uVar33 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar33 << 1));
    iVar4 = (int)&uStack_40 + 1;
    if (uVar33 != 0) goto LAB_0c842398;
  }
  else {
    uVar28 = uVar33 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar28);
    uStack_40 = uVar28 | 1;
    uStack_3c = uVar33;
    iStack_38 = iVar4;
LAB_0c842398:
    iVar4 = func_0x0c4c8db0(iVar4,piVar12,uVar33);
  }
  *(undefined1 *)(iVar4 + uVar33) = 0;
  piVar25 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar25 != (int *)0x0) {
    iVar4 = *(int *)pcVar20;
    ppiVar22 = *(int ***)(pcVar20 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar33 = (int)ppiVar22 - iVar4 >> 3;
    uVar3 = *(ushort *)(piVar25 + 2);
    piStack_58 = piVar12;
    piStack_54 = piVar25;
    if (uVar33 == 0) {
      ppiVar15 = *(int ***)(pcVar20 + 8);
      if (ppiVar22 == ppiVar15) {
        uVar33 = 1;
        iVar27 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar15 - iVar4) < 0x7ffffff1) {
          uVar28 = ((int)ppiVar15 - iVar4 >> 3) << 1;
          if (uVar28 < uVar33) {
            uVar28 = uVar33;
          }
          iVar4 = uVar28 << 3;
        }
        else {
          iVar4 = -8;
        }
        iVar21 = FUN_0c689664(iVar4);
        puVar19 = (undefined4 *)(iVar21 + iVar27);
        if (puVar19 != (undefined4 *)0x0) {
          *puVar19 = piStack_58;
          puVar19[1] = piStack_54;
        }
        puVar34 = puVar19 + 2;
        puVar9 = *(undefined4 **)pcVar20;
        puVar17 = *(undefined4 **)(pcVar20 + 4);
        puVar24 = puVar19;
        puVar30 = puVar17;
        if (puVar17 != puVar9) {
          do {
            puVar11 = puVar30 + -2;
            uVar10 = puVar30[-1];
            puVar24[-2] = *puVar11;
            puVar24[-1] = uVar10;
            puVar24 = puVar24 + -2;
            puVar30 = puVar11;
          } while (puVar11 != puVar9);
          puVar19 = (undefined4 *)
                    ((int)puVar19 + ~((int)puVar17 + (-8 - (int)puVar9) & 0xfffffff8U ^ 7));
        }
        iVar27 = *(int *)(pcVar20 + 8);
        *(undefined4 **)pcVar20 = puVar19;
        *(undefined4 **)(pcVar20 + 4) = puVar34;
        *(int *)(pcVar20 + 8) = iVar21 + iVar4;
        if (puVar9 != (undefined4 *)0x0) {
          FUN_0c688864(puVar9,iVar27 - (int)puVar9);
        }
        goto LAB_0c842318;
      }
LAB_0c8423ac:
      if (ppiVar22 != (int **)0x0) {
        *ppiVar22 = piStack_58;
        ppiVar22[1] = piStack_54;
      }
      *(int ***)(pcVar20 + 4) = ppiVar22 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar28 = 0;
      do {
        while( true ) {
          uVar26 = uVar28 + uVar33 >> 1;
          puVar19 = (undefined4 *)(iVar4 + uVar26 * 8);
          uStack_48 = *puVar19;
          iStack_44 = puVar19[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar8 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar8 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar4 = *(int *)pcVar20;
          }
          if (uVar8 < uVar3) break;
          puVar19 = (undefined4 *)(iVar4 + uVar26 * 8);
          piStack_50 = (int *)*puVar19;
          piStack_4c = (int *)puVar19[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar33 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar33 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar4 = *(int *)pcVar20;
          }
          if ((uVar33 <= uVar3) || (uVar33 = uVar26, uVar26 <= uVar28)) goto LAB_0c842284;
        }
        uVar28 = uVar26 + 1;
      } while (uVar28 < uVar33);
LAB_0c842284:
      ppiVar22 = *(int ***)(pcVar20 + 4);
      ppiVar15 = *(int ***)(pcVar20 + 8);
      iVar27 = (int)ppiVar22 - iVar4;
      uVar33 = iVar27 >> 3;
      if (uVar33 <= uVar28) {
        if (ppiVar22 == ppiVar15) {
          uVar33 = uVar33 + 1;
          if (0x1fffffff < uVar33) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar19 = (undefined4 *)(uVar28 * 8);
      ppiVar29 = (int **)(iVar4 + uVar28 * 8);
      if (ppiVar22 < ppiVar15) {
        if (ppiVar22 == ppiVar29) {
          if (ppiVar22 != (int **)0x0) {
            *ppiVar22 = piStack_58;
            ppiVar22[1] = piStack_54;
          }
          *(int ***)(pcVar20 + 4) = ppiVar22 + 2;
        }
        else {
          ppiVar16 = ppiVar22 + -2;
          ppiVar15 = ppiVar22;
          if ((int **)0x7 < ppiVar22) {
            uVar33 = 0;
            uVar28 = (uint)((int)ppiVar22 + (-1 - (int)ppiVar16)) >> 3;
            do {
              iVar4 = uVar33 * 2;
              iVar27 = uVar33 * 2;
              bVar35 = uVar33 != uVar28;
              piVar6 = (ppiVar16 + iVar27)[1];
              uVar33 = uVar33 + 1;
              ppiVar22[iVar4] = ppiVar16[iVar27];
              (ppiVar22 + iVar4)[1] = piVar6;
            } while (bVar35);
            ppiVar15 = ppiVar22 + (uVar28 + 1) * 2;
          }
          *(int ***)(pcVar20 + 4) = ppiVar15;
          if (ppiVar29 != ppiVar16) {
            ppiVar15 = (int **)(((int)ppiVar29 + (int)ppiVar22) - (int)ppiVar16);
            do {
              ppiVar23 = ppiVar22 + -2;
              *ppiVar23 = ppiVar16[-2];
              ppiVar1 = ppiVar16 + -1;
              ppiVar16 = ppiVar16 + -2;
              ppiVar22[-1] = *ppiVar1;
              ppiVar22 = ppiVar23;
            } while (ppiVar23 != ppiVar15);
          }
          piVar6 = piVar12;
          if ((ppiVar29 <= &piStack_58) && (&piStack_58 < *(int ***)(pcVar20 + 4))) {
            piVar6 = piStack_50;
            piVar25 = piStack_4c;
          }
          *ppiVar29 = piVar6;
          ppiVar29[1] = piVar25;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar33 + 1) goto FUN_0c842608;
      uVar26 = (int)ppiVar15 - iVar4 >> 3;
      if ((uint)((int)ppiVar15 - iVar4) < 0x7ffffff1) {
        if (uVar26 * 2 < uVar33 + 1) {
          iVar27 = iVar27 + 8;
          goto LAB_0c842548;
        }
        if ((uVar26 & 0x7fffffff) != 0) {
          iVar27 = uVar26 << 4;
          goto LAB_0c842548;
        }
        if (puVar19 != (undefined4 *)0x0) {
          puVar24 = (undefined4 *)0x0;
          puVar30 = puVar19;
          goto LAB_0c842414;
        }
        puVar30 = (undefined4 *)FUN_0c689664(8);
        puVar24 = puVar30 + 2;
LAB_0c84255c:
        if (puVar30 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar19 = (undefined4 *)0x8;
      }
      else {
        iVar27 = -8;
LAB_0c842548:
        puVar9 = (undefined4 *)FUN_0c689664(iVar27);
        puVar30 = puVar9 + uVar28 * 2;
        puVar24 = (undefined4 *)((int)puVar9 + iVar27);
        if (puVar30 != puVar24) goto LAB_0c84255c;
        if (puVar30 <= puVar9) {
          iVar4 = iVar27 >> 3;
          if (0x1fffffff < (uint)(iVar4 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar21 = FUN_0c689664(iVar4 * 0x10);
          puVar30 = (undefined4 *)(iVar21 + ((uint)(iVar4 << 1) >> 2) * 8);
          puVar24 = (undefined4 *)(iVar21 + iVar4 * 0x10);
          FUN_0c688864(puVar9,iVar27);
          goto LAB_0c84255c;
        }
        puVar30 = puVar30 + (((int)puVar19 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar30 = piStack_58;
        puVar30[1] = piStack_54;
        puVar19 = puVar30 + 2;
      }
      ppiVar22 = *(int ***)pcVar20;
      if (ppiVar29 != ppiVar22) {
        puVar9 = puVar30;
        ppiVar15 = ppiVar29;
        do {
          puVar17 = puVar9 + -2;
          piVar25 = ppiVar15[-1];
          *puVar17 = ppiVar15[-2];
          puVar9[-1] = piVar25;
          puVar9 = puVar17;
          ppiVar15 = ppiVar15 + -2;
        } while (puVar17 != (undefined4 *)(((int)ppiVar22 - (int)ppiVar29) + (int)puVar30));
        puVar30 = (undefined4 *)
                  ((int)puVar30 + ~((int)ppiVar29 + (-8 - (int)ppiVar22) & 0xfffffff8U ^ 7));
      }
      ppiVar15 = *(int ***)(pcVar20 + 4);
      if (ppiVar29 != ppiVar15) {
        iVar4 = 0;
        do {
          puVar17 = (undefined4 *)((int)puVar19 + iVar4);
          puVar9 = (undefined4 *)((int)ppiVar29 + iVar4);
          iVar4 = iVar4 + 8;
          uVar10 = puVar9[1];
          *puVar17 = *puVar9;
          puVar17[1] = uVar10;
        } while (iVar4 != (int)ppiVar15 - (int)ppiVar29);
        puVar19 = (undefined4 *)((int)puVar19 + iVar4);
      }
      iVar4 = *(int *)(pcVar20 + 8);
      *(undefined4 **)pcVar20 = puVar30;
      *(undefined4 **)(pcVar20 + 4) = puVar19;
      *(undefined4 **)(pcVar20 + 8) = puVar24;
      if (ppiVar22 != (int **)0x0) {
        FUN_0c688864(ppiVar22,iVar4 - (int)ppiVar22);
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
  iVar4 = func_0x0c4c85b0(piVar12);
  piVar12 = (int *)((int)piVar12 + iVar4 + 1);
  if ((char)*piVar12 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
}


