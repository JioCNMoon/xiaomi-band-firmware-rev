// FUN_0c841f34 @ 0xc841f34  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841f34(int param_1)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int extraout_r1;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  char *pcVar12;
  int **ppiVar13;
  int **ppiVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined4 *puVar17;
  code *pcVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int **ppiVar22;
  int **ppiVar23;
  undefined4 *puVar24;
  int *unaff_r4;
  uint uVar25;
  int iVar26;
  int *piVar27;
  int unaff_r5;
  int *piVar28;
  uint uVar29;
  int **ppiVar30;
  int *unaff_r6;
  undefined4 *puVar31;
  int *unaff_r7;
  int *piVar32;
  uint unaff_r9;
  int *piVar33;
  code *unaff_r11;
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
  
code_r0x0c841f34:
  iVar20 = param_1 + unaff_r5;
  piVar28 = (int *)(param_1 + (int)unaff_r4);
  unaff_r7[5] = iVar20;
  if (piVar28 != (int *)0x0) {
    iVar20 = unaff_r7[3];
  }
  piVar27 = piVar28 + 1;
  if (piVar28 != (int *)0x0) {
    *(int *)(param_1 + (int)unaff_r4) = iVar20;
  }
  piVar4 = piVar28;
  piVar7 = (int *)unaff_r7[6];
  if (unaff_r6 == (int *)unaff_r7[6]) {
    piVar7 = (int *)0x1;
    unaff_r4 = (int *)0x4;
  }
  else {
    do {
      piVar11 = piVar7;
      piVar7 = piVar11 + -1;
      piVar4[-1] = *piVar7;
      piVar4 = piVar4 + -1;
    } while (unaff_r6 != piVar7);
    uVar21 = ~(unaff_r7[6] - (int)piVar11 & 0xfffffffcU ^ 3);
    unaff_r4 = (int *)(4 - uVar21);
    piVar28 = (int *)((int)piVar28 + uVar21);
    piVar7 = (int *)((int)unaff_r4 >> 2);
  }
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,unaff_r9);
  }
  piVar4 = (int *)unaff_r7[0x10];
  unaff_r7[6] = (int)piVar27;
  unaff_r6 = piVar28;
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
  do {
    iVar26 = unaff_r7[7];
    iVar20 = func_0x0c4c85b0(iVar26);
    pcVar16 = (char *)(iVar26 + iVar20 + 1);
    cVar2 = *pcVar16;
    unaff_r7[7] = (int)pcVar16;
    if (cVar2 == '\0') {
      piVar28 = (int *)0x0;
      if (unaff_r6 != (int *)unaff_r7[6]) {
        piVar28 = (int *)((0x1f - LZCOUNT(piVar7)) * 2);
      }
      FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],piVar28,1);
      puVar17 = (undefined4 *)*unaff_r7;
      piVar4 = (int *)*puVar17;
      piVar27 = (int *)puVar17[1];
      if ((int)unaff_r4 < 1) goto LAB_0c841d8e;
      iVar20 = puVar17[2];
      pcVar18 = (code *)(iVar20 - (int)piVar27);
      if ((int)pcVar18 < (int)unaff_r4) {
        iVar26 = (int)piVar27 - (int)piVar4;
        pcVar16 = (char *)((int)piVar7 + (iVar26 >> 2));
        if ((char *)0x3fffffff < pcVar16) goto LAB_0c84218e;
        uVar21 = iVar20 - (int)piVar4 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar20 - (int)piVar4)) {
          iVar19 = -4;
LAB_0c84208e:
          iVar5 = FUN_0c689664(iVar19);
          puVar17 = (undefined4 *)*unaff_r7;
          piVar4 = (int *)*puVar17;
          iVar20 = puVar17[2];
          unaff_r7[6] = puVar17[1];
          unaff_r7[7] = iVar5 + iVar19;
        }
        else {
          if ((char *)(uVar21 * 2) < pcVar16) {
            iVar19 = (int)pcVar16 * 4;
            goto LAB_0c84208e;
          }
          if ((uVar21 & 0x7fffffff) != 0) {
            iVar19 = uVar21 << 3;
            goto LAB_0c84208e;
          }
          unaff_r7[6] = (int)piVar27;
          unaff_r7[7] = 0;
          iVar5 = 0;
        }
        piVar33 = (int *)(iVar5 + iVar26);
        piVar11 = (int *)((int)piVar33 + (int)unaff_r4);
        piVar28 = unaff_r6;
        piVar7 = piVar33;
        do {
          if (piVar7 != (int *)0x0) {
            *piVar7 = *piVar28;
          }
          piVar7 = piVar7 + 1;
          piVar28 = piVar28 + 1;
        } while (piVar11 != piVar7);
        piVar28 = piVar27;
        piVar7 = piVar33;
        if (piVar27 != piVar4) {
          do {
            piVar32 = piVar28;
            piVar28 = piVar32 + -1;
            piVar7[-1] = *piVar28;
            piVar7 = piVar7 + -1;
          } while (piVar4 != piVar28);
          piVar33 = (int *)((int)piVar33 + ~((int)piVar27 - (int)piVar32 & 0xfffffffcU ^ 3));
        }
        if (piVar27 != (int *)unaff_r7[6]) {
          iVar19 = unaff_r7[6] - (int)piVar27;
          if ((iVar19 - 4U < 0x19) ||
             (piVar28 = (int *)((int)unaff_r4 + iVar5 + iVar26), piVar28 == piVar27 + 1)) {
            piVar27 = piVar27 + -1;
            piVar28 = piVar11;
            do {
              piVar27 = piVar27 + 1;
              piVar7 = piVar28 + 1;
              *piVar28 = *piVar27;
              piVar28 = piVar7;
            } while (piVar7 != (int *)(iVar19 + (int)piVar11));
          }
          else {
            uVar21 = (iVar19 - 4U >> 2) + 1;
            piVar32 = piVar28 + (uVar21 & 0xfffffffe);
            piVar7 = piVar27;
            do {
              iVar26 = piVar7[1];
              *piVar28 = *piVar7;
              piVar28[1] = iVar26;
              piVar28 = piVar28 + 2;
              piVar7 = piVar7 + 2;
            } while (piVar32 != piVar28);
            if ((uVar21 & 1) != 0) {
              piVar11[uVar21 & 0xfffffffe] = piVar27[uVar21 & 0xfffffffe];
            }
          }
          piVar11 = (int *)(iVar19 + (int)piVar11);
        }
        puVar17 = (undefined4 *)*unaff_r7;
        *puVar17 = piVar33;
        puVar17[1] = piVar11;
        puVar17[2] = unaff_r7[7];
        if (piVar4 != (int *)0x0) {
          FUN_0c688864(piVar4,iVar20 - (int)piVar4);
        }
LAB_0c841d8e:
        if (unaff_r6 == (int *)0x0) {
          return;
        }
      }
      else {
        func_0x0c4c7d80(piVar27,unaff_r6,unaff_r4);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar27 + (int)unaff_r4);
      }
      FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
      return;
    }
    uVar21 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar21 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar21 << 1);
      iVar20 = (int)unaff_r7 + 0x31;
      if (uVar21 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar29 = uVar21 + 0x10 & 0xfffffff0;
      iVar20 = FUN_0c689664(uVar29);
      unaff_r7[0xd] = uVar21;
      unaff_r7[0xe] = iVar20;
      unaff_r7[0xc] = uVar29 | 1;
LAB_0c841dc6:
      iVar20 = func_0x0c4c8db0(iVar20,unaff_r7[7],uVar21);
    }
    iVar26 = unaff_r7[4];
    *(undefined1 *)(iVar20 + uVar21) = 0;
    pcVar18 = (code *)FUN_0c841150(iVar26,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)pcVar18;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      pcVar18 = (code *)unaff_r7[3];
    }
    unaff_r4 = (int *)(unaff_r7[6] - (int)unaff_r6);
    piVar7 = (int *)((int)unaff_r4 >> 2);
  } while (pcVar18 == (code *)0x0);
  unaff_r7[9] = (int)pcVar18;
  unaff_r7[0xc] = 0x2cda9184;
  piVar4 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar4;
  uVar3 = *(ushort *)(pcVar18 + 8);
  if (piVar7 != (int *)0x0) {
    piVar27 = (int *)0x0;
    unaff_r7[2] = (int)unaff_r4;
    unaff_r7[3] = (int)pcVar18;
    unaff_r7[1] = (int)piVar7;
    piVar28 = piVar4;
    do {
      unaff_r4 = (int *)((uint)((int)piVar7 + (int)piVar27) >> 1);
      iVar20 = unaff_r6[(int)unaff_r4];
      unaff_r7[0xb] = iVar20;
      if (piVar4 == (int *)0x0) goto LAB_0c84218e;
      pcVar18 = *(code **)(*piVar4 + 0x18);
      if (pcVar18 == unaff_r11) {
        uVar21 = (uint)*(ushort *)(iVar20 + 8);
      }
      else {
        uVar21 = (*pcVar18)(piVar4,unaff_r7 + 0xb);
      }
      if (uVar21 < uVar3) {
        piVar27 = (int *)((int)unaff_r4 + 1);
        if (piVar7 <= piVar27) goto LAB_0c841bd6;
      }
      else {
        piVar28 = (int *)unaff_r6[(int)unaff_r4];
        piVar7 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)piVar28;
        if (piVar7 == (int *)0x0) goto LAB_0c84218e;
        pcVar18 = *(code **)(*piVar7 + 0x18);
        if (pcVar18 == unaff_r11) {
          uVar21 = (uint)*(ushort *)(piVar28 + 2);
        }
        else {
          uVar21 = (*pcVar18)(piVar7,unaff_r7 + 10);
        }
        if ((uVar21 <= uVar3) || (piVar7 = unaff_r4, unaff_r4 <= piVar27)) goto LAB_0c841bd6;
      }
      piVar4 = (int *)unaff_r7[0x10];
    } while( true );
  }
  piVar28 = (int *)unaff_r7[6];
  if (piVar28 == (int *)unaff_r7[5]) {
    pcVar16 = (char *)0x1;
    goto LAB_0c841f10;
  }
  piVar4 = unaff_r7 + 0xc;
  goto LAB_0c841df4;
LAB_0c841bd6:
  piVar7 = (int *)unaff_r7[1];
  unaff_r4 = (int *)unaff_r7[2];
  pcVar18 = (code *)unaff_r7[3];
  if (piVar7 <= piVar27) {
    piVar28 = (int *)unaff_r7[6];
    if (piVar28 != (int *)unaff_r7[5]) {
      piVar4 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (piVar28 != (int *)0x0) {
        *piVar28 = (int)pcVar18;
      }
      unaff_r4 = (int *)((int)(piVar28 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(piVar28 + 1);
      piVar7 = (int *)((int)unaff_r4 >> 2);
      goto LAB_0c841e02;
    }
    pcVar16 = (char *)((int)piVar7 + 1);
    if (pcVar16 < (char *)0x40000000) {
LAB_0c841f10:
      unaff_r9 = unaff_r7[5] - (int)unaff_r6;
      if (unaff_r9 < 0x7ffffff9) {
        pcVar12 = (char *)(((int)unaff_r9 >> 2) << 1);
        if (pcVar12 < pcVar16) {
          pcVar12 = pcVar16;
        }
        unaff_r5 = (int)pcVar12 << 2;
      }
      else {
        unaff_r5 = -4;
      }
      unaff_r7[3] = (int)pcVar18;
      param_1 = FUN_0c689664(unaff_r5);
      goto code_r0x0c841f34;
    }
LAB_0c84218e:
    heapcheck();
    if ((char)*piVar28 == '\0') {
      return;
    }
    piStack_24 = unaff_r4;
    piStack_20 = piVar27;
    piStack_1c = unaff_r6;
    goto LAB_0c8421b2;
  }
  piVar33 = (int *)unaff_r7[6];
  piVar28 = (int *)((int)piVar27 * 4);
  piVar11 = unaff_r6 + (int)piVar27;
  if (piVar33 < (int *)unaff_r7[5]) {
    piVar27 = piVar11 + 1;
    if (piVar33 == piVar11) {
      if (piVar33 != (int *)0x0) {
        *piVar33 = (int)pcVar18;
      }
      unaff_r4 = (int *)((int)piVar27 - (int)unaff_r6);
      piVar4 = (int *)unaff_r7[0x10];
      unaff_r7[6] = (int)piVar27;
      piVar7 = (int *)((int)unaff_r4 >> 2);
      goto LAB_0c841e02;
    }
    iVar20 = (int)piVar33 - (int)piVar27;
    piVar27 = (int *)((int)piVar11 + iVar20);
    if (piVar33 <= piVar27) goto LAB_0c841c48;
    pcVar16 = (char *)((int)piVar33 + (-1 - (int)piVar27));
    if (pcVar16 < (char *)0x1c) {
      piVar28 = (int *)unaff_r7[6];
      piVar7 = piVar28;
LAB_0c841c2c:
      do {
        piVar4 = piVar27 + 1;
        *piVar7 = *piVar27;
        piVar27 = piVar4;
        piVar7 = piVar7 + 1;
      } while (piVar4 < piVar28);
    }
    else {
      piVar7 = (int *)((char *)((int)piVar28 + iVar20) + 4 + (int)unaff_r6);
      if (piVar33 == piVar7) {
        piVar28 = (int *)unaff_r7[6];
        goto LAB_0c841c2c;
      }
      uVar21 = ((uint)pcVar16 >> 2) + 1;
      piVar28 = (int *)((char *)((int)piVar28 + iVar20) + (int)unaff_r6);
      piVar7 = piVar28 + (uVar21 & 0xfffffffe);
      unaff_r7[3] = (int)pcVar18;
      do {
        iVar26 = *piVar28;
        iVar19 = piVar28[1];
        piVar28 = piVar28 + 2;
        *piVar33 = iVar26;
        piVar33[1] = iVar19;
        piVar33 = piVar33 + 2;
      } while (piVar7 != piVar28);
      pcVar18 = (code *)unaff_r7[3];
      if ((uVar21 & 1) != 0) {
        *(int *)(unaff_r7[6] + (uVar21 & 0xfffffffe) * 4) = piVar27[uVar21 & 0xfffffffe];
      }
    }
    piVar33 = (int *)(unaff_r7[6] + (((uint)pcVar16 >> 2) + 1) * 4);
    unaff_r4 = (int *)((int)piVar33 - (int)unaff_r6);
    piVar7 = (int *)((int)unaff_r4 >> 2);
LAB_0c841c48:
    if (iVar20 != 0) {
      unaff_r7[3] = (int)pcVar18;
      func_0x0c4c7d80(unaff_r7[6] - iVar20,piVar11,iVar20);
      pcVar18 = (code *)unaff_r7[3];
    }
    if ((piVar11 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar33)) {
      pcVar18 = (code *)unaff_r7[10];
    }
    piVar4 = (int *)unaff_r7[0x10];
    *piVar11 = (int)pcVar18;
    unaff_r7[6] = (int)piVar33;
    if (piVar4 == unaff_r7 + 0xc) {
LAB_0c841c70:
      if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
        (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
      }
      goto LAB_0c841c7c;
    }
    goto LAB_0c841e0c;
  }
  piVar27 = (int *)((int)piVar7 + 1);
  if ((int *)0x3fffffff < piVar27) goto LAB_0c84218e;
  uVar29 = unaff_r7[5] - (int)unaff_r6;
  uVar21 = (int)uVar29 >> 2;
  if (uVar29 < 0x7ffffff9) {
    if ((int *)(uVar21 * 2) < piVar27) {
      piVar7 = unaff_r4 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar21 & 0x7fffffff) != 0) {
      piVar7 = (int *)(uVar21 << 3);
      goto LAB_0c841f8e;
    }
    if (piVar28 == (int *)0x0) {
      unaff_r7[3] = 0;
      unaff_r7[5] = (int)pcVar18;
      piVar27 = (int *)FUN_0c689664(4);
      pcVar18 = (code *)unaff_r7[5];
      piVar28 = (int *)unaff_r7[3];
      if (piVar27 == (int *)0x0) {
        piVar7 = (int *)0x4;
        unaff_r7[5] = 4;
        goto LAB_0c841e98;
      }
      piVar7 = piVar27 + 1;
      unaff_r7[5] = (int)piVar7;
    }
    else {
      unaff_r7[5] = 0;
      piVar7 = piVar28 + 1;
      piVar27 = piVar28;
    }
  }
  else {
    piVar7 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)piVar28;
    unaff_r7[3] = (int)pcVar18;
    unaff_r4 = (int *)FUN_0c689664(piVar7);
    piVar28 = (int *)unaff_r7[5];
    piVar27 = (int *)((int)unaff_r4 + (int)piVar28);
    unaff_r7[5] = (int)unaff_r4 + (int)piVar7;
    pcVar18 = (code *)unaff_r7[3];
    if (piVar27 == (int *)((int)unaff_r4 + (int)piVar7)) {
      if (unaff_r4 < piVar27) {
        piVar27 = piVar27 + -(((int)piVar28 >> 2) + 1 >> 1);
        piVar7 = piVar27 + 1;
        goto LAB_0c841e76;
      }
      piVar27 = (int *)(((int)piVar7 >> 2) << 1);
      if ((int *)0x3fffffff < piVar27) goto LAB_0c84218e;
      unaff_r7[2] = (int)piVar28;
      unaff_r7[3] = (int)pcVar18;
      iVar20 = ((int)piVar7 >> 2) << 3;
      unaff_r7[5] = iVar20;
      iVar20 = FUN_0c689664(iVar20);
      unaff_r7[5] = unaff_r7[5] + iVar20;
      piVar27 = (int *)(((uint)piVar27 & 0xfffffffc) + iVar20);
      FUN_0c688864(unaff_r4,piVar7);
      piVar28 = (int *)unaff_r7[2];
      pcVar18 = (code *)unaff_r7[3];
    }
    if (piVar27 == (int *)0x0) {
      piVar7 = (int *)0x4;
      goto LAB_0c841e7a;
    }
    piVar7 = piVar27 + 1;
  }
LAB_0c841e76:
  *piVar27 = (int)pcVar18;
LAB_0c841e7a:
  piVar33 = piVar27;
  piVar4 = piVar11;
  if (unaff_r6 != piVar11) {
    do {
      piVar4 = piVar4 + -1;
      piVar33[-1] = *piVar4;
      piVar33 = piVar33 + -1;
    } while (piVar4 != unaff_r6);
    piVar27 = (int *)((int)piVar27 + ~((uint)(piVar28 + -1) ^ 3));
  }
LAB_0c841e98:
  if ((int *)unaff_r7[6] == piVar11) {
    unaff_r7[6] = (int)piVar7;
  }
  else {
    iVar20 = unaff_r7[6] - (int)piVar11;
    if ((iVar20 - 4U < 0x19) || (piVar7 == (int *)((int)(piVar28 + 1) + (int)unaff_r6))) {
      piVar11 = piVar11 + -1;
      piVar28 = piVar7;
      do {
        piVar11 = piVar11 + 1;
        piVar4 = piVar28 + 1;
        *piVar28 = *piVar11;
        piVar28 = piVar4;
      } while ((int *)(iVar20 + (int)piVar7) != piVar4);
    }
    else {
      uVar21 = (iVar20 - 4U >> 2) + 1;
      piVar28 = piVar11;
      piVar4 = piVar7;
      do {
        iVar26 = *piVar28;
        iVar19 = piVar28[1];
        piVar28 = piVar28 + 2;
        *piVar4 = iVar26;
        piVar4[1] = iVar19;
        piVar4 = piVar4 + 2;
      } while (piVar28 != piVar11 + (uVar21 & 0xfffffffe));
      if ((uVar21 & 1) != 0) {
        piVar7[uVar21 & 0xfffffffe] = piVar11[uVar21 & 0xfffffffe];
      }
    }
    piVar7 = (int *)(iVar20 + (int)piVar7);
    unaff_r7[6] = (int)piVar7;
  }
  unaff_r4 = (int *)((int)piVar7 - (int)piVar27);
  piVar7 = (int *)((int)unaff_r4 >> 2);
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,uVar29);
  }
  piVar4 = (int *)unaff_r7[0x10];
  unaff_r6 = piVar27;
  goto LAB_0c841e02;
LAB_0c8421b2:
  uVar21 = func_0x0c4c85b0(piVar28);
  if (uVar21 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar21 << 1));
    iVar20 = (int)&uStack_40 + 1;
    if (uVar21 != 0) goto LAB_0c842398;
  }
  else {
    uVar29 = uVar21 + 0x10 & 0xfffffff0;
    iVar20 = FUN_0c689664(uVar29);
    uStack_40 = uVar29 | 1;
    uStack_3c = uVar21;
    iStack_38 = iVar20;
LAB_0c842398:
    iVar20 = func_0x0c4c8db0(iVar20,piVar28,uVar21);
  }
  *(undefined1 *)(iVar20 + uVar21) = 0;
  piVar27 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar27 != (int *)0x0) {
    iVar20 = *(int *)pcVar18;
    ppiVar22 = *(int ***)(pcVar18 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar21 = (int)ppiVar22 - iVar20 >> 3;
    uVar3 = *(ushort *)(piVar27 + 2);
    piStack_58 = piVar28;
    piStack_54 = piVar27;
    if (uVar21 == 0) {
      ppiVar13 = *(int ***)(pcVar18 + 8);
      if (ppiVar22 == ppiVar13) {
        uVar21 = 1;
        iVar26 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar13 - iVar20) < 0x7ffffff1) {
          uVar29 = ((int)ppiVar13 - iVar20 >> 3) << 1;
          if (uVar29 < uVar21) {
            uVar29 = uVar21;
          }
          iVar20 = uVar29 << 3;
        }
        else {
          iVar20 = -8;
        }
        iVar19 = FUN_0c689664(iVar20);
        puVar17 = (undefined4 *)(iVar19 + iVar26);
        if (puVar17 != (undefined4 *)0x0) {
          *puVar17 = piStack_58;
          puVar17[1] = piStack_54;
        }
        puVar34 = puVar17 + 2;
        puVar8 = *(undefined4 **)pcVar18;
        puVar15 = *(undefined4 **)(pcVar18 + 4);
        puVar24 = puVar17;
        puVar31 = puVar15;
        if (puVar15 != puVar8) {
          do {
            puVar10 = puVar31 + -2;
            uVar9 = puVar31[-1];
            puVar24[-2] = *puVar10;
            puVar24[-1] = uVar9;
            puVar24 = puVar24 + -2;
            puVar31 = puVar10;
          } while (puVar10 != puVar8);
          puVar17 = (undefined4 *)
                    ((int)puVar17 + ~((int)puVar15 + (-8 - (int)puVar8) & 0xfffffff8U ^ 7));
        }
        iVar26 = *(int *)(pcVar18 + 8);
        *(undefined4 **)pcVar18 = puVar17;
        *(undefined4 **)(pcVar18 + 4) = puVar34;
        *(int *)(pcVar18 + 8) = iVar19 + iVar20;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0c688864(puVar8,iVar26 - (int)puVar8);
        }
        goto LAB_0c842318;
      }
LAB_0c8423ac:
      if (ppiVar22 != (int **)0x0) {
        *ppiVar22 = piStack_58;
        ppiVar22[1] = piStack_54;
      }
      *(int ***)(pcVar18 + 4) = ppiVar22 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar29 = 0;
      do {
        while( true ) {
          uVar25 = uVar29 + uVar21 >> 1;
          puVar17 = (undefined4 *)(iVar20 + uVar25 * 8);
          uStack_48 = *puVar17;
          iStack_44 = puVar17[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar6 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar6 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar20 = *(int *)pcVar18;
          }
          if (uVar6 < uVar3) break;
          puVar17 = (undefined4 *)(iVar20 + uVar25 * 8);
          piStack_50 = (int *)*puVar17;
          piStack_4c = (int *)puVar17[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar21 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar21 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar20 = *(int *)pcVar18;
          }
          if ((uVar21 <= uVar3) || (uVar21 = uVar25, uVar25 <= uVar29)) goto LAB_0c842284;
        }
        uVar29 = uVar25 + 1;
      } while (uVar29 < uVar21);
LAB_0c842284:
      ppiVar22 = *(int ***)(pcVar18 + 4);
      ppiVar13 = *(int ***)(pcVar18 + 8);
      iVar26 = (int)ppiVar22 - iVar20;
      uVar21 = iVar26 >> 3;
      if (uVar21 <= uVar29) {
        if (ppiVar22 == ppiVar13) {
          uVar21 = uVar21 + 1;
          if (0x1fffffff < uVar21) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar17 = (undefined4 *)(uVar29 * 8);
      ppiVar30 = (int **)(iVar20 + uVar29 * 8);
      if (ppiVar22 < ppiVar13) {
        if (ppiVar22 == ppiVar30) {
          if (ppiVar22 != (int **)0x0) {
            *ppiVar22 = piStack_58;
            ppiVar22[1] = piStack_54;
          }
          *(int ***)(pcVar18 + 4) = ppiVar22 + 2;
        }
        else {
          ppiVar14 = ppiVar22 + -2;
          ppiVar13 = ppiVar22;
          if ((int **)0x7 < ppiVar22) {
            uVar21 = 0;
            uVar29 = (uint)((int)ppiVar22 + (-1 - (int)ppiVar14)) >> 3;
            do {
              iVar20 = uVar21 * 2;
              iVar26 = uVar21 * 2;
              bVar35 = uVar21 != uVar29;
              piVar7 = (ppiVar14 + iVar26)[1];
              uVar21 = uVar21 + 1;
              ppiVar22[iVar20] = ppiVar14[iVar26];
              (ppiVar22 + iVar20)[1] = piVar7;
            } while (bVar35);
            ppiVar13 = ppiVar22 + (uVar29 + 1) * 2;
          }
          *(int ***)(pcVar18 + 4) = ppiVar13;
          if (ppiVar30 != ppiVar14) {
            ppiVar13 = (int **)(((int)ppiVar30 + (int)ppiVar22) - (int)ppiVar14);
            do {
              ppiVar23 = ppiVar22 + -2;
              *ppiVar23 = ppiVar14[-2];
              ppiVar1 = ppiVar14 + -1;
              ppiVar14 = ppiVar14 + -2;
              ppiVar22[-1] = *ppiVar1;
              ppiVar22 = ppiVar23;
            } while (ppiVar23 != ppiVar13);
          }
          piVar7 = piVar28;
          if ((ppiVar30 <= &piStack_58) && (&piStack_58 < *(int ***)(pcVar18 + 4))) {
            piVar7 = piStack_50;
            piVar27 = piStack_4c;
          }
          *ppiVar30 = piVar7;
          ppiVar30[1] = piVar27;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar21 + 1) goto FUN_0c842608;
      uVar25 = (int)ppiVar13 - iVar20 >> 3;
      if ((uint)((int)ppiVar13 - iVar20) < 0x7ffffff1) {
        if (uVar25 * 2 < uVar21 + 1) {
          iVar26 = iVar26 + 8;
          goto LAB_0c842548;
        }
        if ((uVar25 & 0x7fffffff) != 0) {
          iVar26 = uVar25 << 4;
          goto LAB_0c842548;
        }
        if (puVar17 != (undefined4 *)0x0) {
          puVar24 = (undefined4 *)0x0;
          puVar31 = puVar17;
          goto LAB_0c842414;
        }
        puVar31 = (undefined4 *)FUN_0c689664(8);
        puVar24 = puVar31 + 2;
LAB_0c84255c:
        if (puVar31 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar17 = (undefined4 *)0x8;
      }
      else {
        iVar26 = -8;
LAB_0c842548:
        puVar8 = (undefined4 *)FUN_0c689664(iVar26);
        puVar31 = puVar8 + uVar29 * 2;
        puVar24 = (undefined4 *)((int)puVar8 + iVar26);
        if (puVar31 != puVar24) goto LAB_0c84255c;
        if (puVar31 <= puVar8) {
          iVar20 = iVar26 >> 3;
          if (0x1fffffff < (uint)(iVar20 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar19 = FUN_0c689664(iVar20 * 0x10);
          puVar31 = (undefined4 *)(iVar19 + ((uint)(iVar20 << 1) >> 2) * 8);
          puVar24 = (undefined4 *)(iVar19 + iVar20 * 0x10);
          FUN_0c688864(puVar8,iVar26);
          goto LAB_0c84255c;
        }
        puVar31 = puVar31 + (((int)puVar17 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar31 = piStack_58;
        puVar31[1] = piStack_54;
        puVar17 = puVar31 + 2;
      }
      ppiVar22 = *(int ***)pcVar18;
      if (ppiVar30 != ppiVar22) {
        puVar8 = puVar31;
        ppiVar13 = ppiVar30;
        do {
          puVar15 = puVar8 + -2;
          piVar27 = ppiVar13[-1];
          *puVar15 = ppiVar13[-2];
          puVar8[-1] = piVar27;
          puVar8 = puVar15;
          ppiVar13 = ppiVar13 + -2;
        } while (puVar15 != (undefined4 *)(((int)ppiVar22 - (int)ppiVar30) + (int)puVar31));
        puVar31 = (undefined4 *)
                  ((int)puVar31 + ~((int)ppiVar30 + (-8 - (int)ppiVar22) & 0xfffffff8U ^ 7));
      }
      ppiVar13 = *(int ***)(pcVar18 + 4);
      if (ppiVar30 != ppiVar13) {
        iVar20 = 0;
        do {
          puVar15 = (undefined4 *)((int)puVar17 + iVar20);
          puVar8 = (undefined4 *)((int)ppiVar30 + iVar20);
          iVar20 = iVar20 + 8;
          uVar9 = puVar8[1];
          *puVar15 = *puVar8;
          puVar15[1] = uVar9;
        } while (iVar20 != (int)ppiVar13 - (int)ppiVar30);
        puVar17 = (undefined4 *)((int)puVar17 + iVar20);
      }
      iVar20 = *(int *)(pcVar18 + 8);
      *(undefined4 **)pcVar18 = puVar31;
      *(undefined4 **)(pcVar18 + 4) = puVar17;
      *(undefined4 **)(pcVar18 + 8) = puVar24;
      if (ppiVar22 != (int **)0x0) {
        FUN_0c688864(ppiVar22,iVar20 - (int)ppiVar22);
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
  iVar20 = func_0x0c4c85b0(piVar28);
  piVar28 = (int *)((int)piVar28 + iVar20 + 1);
  if ((char)*piVar28 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
}


