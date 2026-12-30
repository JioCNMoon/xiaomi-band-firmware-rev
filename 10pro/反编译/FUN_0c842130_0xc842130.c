// FUN_0c842130 @ 0xc842130  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c842130(void)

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
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;
  char *pcVar16;
  int **ppiVar17;
  int **ppiVar18;
  undefined4 *puVar19;
  char *pcVar20;
  undefined4 *puVar21;
  int iVar22;
  code *in_r3;
  int **ppiVar23;
  int **ppiVar24;
  undefined4 *puVar25;
  int *unaff_r4;
  uint uVar26;
  int iVar27;
  int *unaff_r5;
  uint uVar28;
  int **ppiVar29;
  int *unaff_r6;
  undefined4 *puVar30;
  int *unaff_r7;
  int *piVar31;
  int *unaff_r8;
  int unaff_r9;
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
  
LAB_0c841c48:
  if (unaff_r9 != 0) {
    unaff_r7[3] = (int)in_r3;
    func_0x0c4c7d80(unaff_r7[6] - unaff_r9,unaff_r8,unaff_r9);
    in_r3 = (code *)unaff_r7[3];
  }
  if ((unaff_r8 <= unaff_r7 + 9) && (unaff_r7 + 9 < unaff_r5)) {
    in_r3 = (code *)unaff_r7[10];
  }
  piVar4 = (int *)unaff_r7[0x10];
  *unaff_r8 = (int)in_r3;
  unaff_r7[6] = (int)unaff_r5;
  if (piVar4 != unaff_r7 + 0xc) goto LAB_0c841e0c;
LAB_0c841c70:
  piVar10 = unaff_r6;
  if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
    (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
  }
LAB_0c841c7c:
  do {
    iVar27 = unaff_r7[7];
    iVar5 = func_0x0c4c85b0(iVar27);
    pcVar20 = (char *)(iVar27 + iVar5 + 1);
    cVar2 = *pcVar20;
    unaff_r7[7] = (int)pcVar20;
    if (cVar2 == '\0') {
      piVar14 = (int *)0x0;
      if (piVar10 != (int *)unaff_r7[6]) {
        piVar14 = (int *)((0x1f - LZCOUNT(unaff_r10)) * 2);
      }
      FUN_0c83f5a8(piVar10,(int *)unaff_r7[6],piVar14,1);
      puVar21 = (undefined4 *)*unaff_r7;
      piVar6 = (int *)*puVar21;
      piVar4 = (int *)puVar21[1];
      if ((int)unaff_r4 < 1) goto LAB_0c841d8e;
      iVar5 = puVar21[2];
      in_r3 = (code *)(iVar5 - (int)piVar4);
      if ((int)in_r3 < (int)unaff_r4) {
        iVar27 = (int)piVar4 - (int)piVar6;
        pcVar20 = (char *)((int)unaff_r10 + (iVar27 >> 2));
        if ((char *)0x3fffffff < pcVar20) goto LAB_0c84218e;
        uVar33 = iVar5 - (int)piVar6 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar5 - (int)piVar6)) {
          iVar22 = -4;
LAB_0c84208e:
          iVar8 = FUN_0c689664(iVar22);
          puVar21 = (undefined4 *)*unaff_r7;
          piVar6 = (int *)*puVar21;
          iVar5 = puVar21[2];
          unaff_r7[6] = puVar21[1];
          unaff_r7[7] = iVar8 + iVar22;
        }
        else {
          if ((char *)(uVar33 * 2) < pcVar20) {
            iVar22 = (int)pcVar20 * 4;
            goto LAB_0c84208e;
          }
          if ((uVar33 & 0x7fffffff) != 0) {
            iVar22 = uVar33 << 3;
            goto LAB_0c84208e;
          }
          unaff_r7[6] = (int)piVar4;
          unaff_r7[7] = 0;
          iVar8 = 0;
        }
        piVar32 = (int *)(iVar8 + iVar27);
        piVar15 = (int *)((int)piVar32 + (int)unaff_r4);
        piVar14 = piVar10;
        piVar7 = piVar32;
        do {
          if (piVar7 != (int *)0x0) {
            *piVar7 = *piVar14;
          }
          piVar7 = piVar7 + 1;
          piVar14 = piVar14 + 1;
        } while (piVar15 != piVar7);
        piVar14 = piVar4;
        piVar7 = piVar32;
        if (piVar4 != piVar6) {
          do {
            piVar31 = piVar14;
            piVar14 = piVar31 + -1;
            piVar7[-1] = *piVar14;
            piVar7 = piVar7 + -1;
          } while (piVar6 != piVar14);
          piVar32 = (int *)((int)piVar32 + ~((int)piVar4 - (int)piVar31 & 0xfffffffcU ^ 3));
        }
        if (piVar4 != (int *)unaff_r7[6]) {
          iVar22 = unaff_r7[6] - (int)piVar4;
          if ((iVar22 - 4U < 0x19) ||
             (piVar14 = (int *)((int)unaff_r4 + iVar8 + iVar27), piVar14 == piVar4 + 1)) {
            piVar4 = piVar4 + -1;
            piVar14 = piVar15;
            do {
              piVar4 = piVar4 + 1;
              piVar7 = piVar14 + 1;
              *piVar14 = *piVar4;
              piVar14 = piVar7;
            } while (piVar7 != (int *)(iVar22 + (int)piVar15));
          }
          else {
            uVar33 = (iVar22 - 4U >> 2) + 1;
            piVar31 = piVar14 + (uVar33 & 0xfffffffe);
            piVar7 = piVar4;
            do {
              iVar27 = piVar7[1];
              *piVar14 = *piVar7;
              piVar14[1] = iVar27;
              piVar14 = piVar14 + 2;
              piVar7 = piVar7 + 2;
            } while (piVar31 != piVar14);
            if ((uVar33 & 1) != 0) {
              piVar15[uVar33 & 0xfffffffe] = piVar4[uVar33 & 0xfffffffe];
            }
          }
          piVar15 = (int *)(iVar22 + (int)piVar15);
        }
        puVar21 = (undefined4 *)*unaff_r7;
        *puVar21 = piVar32;
        puVar21[1] = piVar15;
        puVar21[2] = unaff_r7[7];
        if (piVar6 != (int *)0x0) {
          FUN_0c688864(piVar6,iVar5 - (int)piVar6);
        }
LAB_0c841d8e:
        if (piVar10 == (int *)0x0) {
          return;
        }
      }
      else {
        func_0x0c4c7d80(piVar4,piVar10,unaff_r4);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar4 + (int)unaff_r4);
      }
      FUN_0c688864(piVar10,unaff_r7[5] - (int)piVar10);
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
    in_r3 = (code *)FUN_0c841150(iVar27,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)in_r3;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      in_r3 = (code *)unaff_r7[3];
    }
    unaff_r4 = (int *)(unaff_r7[6] - (int)piVar10);
    unaff_r10 = (int *)((int)unaff_r4 >> 2);
  } while (in_r3 == (code *)0x0);
  unaff_r7[9] = (int)in_r3;
  unaff_r7[0xc] = 0x2cda9184;
  piVar6 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar6;
  uVar3 = *(ushort *)(in_r3 + 8);
  unaff_r6 = piVar10;
  if (unaff_r10 != (int *)0x0) {
    piVar4 = (int *)0x0;
    unaff_r7[2] = (int)unaff_r4;
    unaff_r7[3] = (int)in_r3;
    unaff_r7[1] = (int)unaff_r10;
    piVar14 = piVar6;
    do {
      unaff_r4 = (int *)((uint)((int)unaff_r10 + (int)piVar4) >> 1);
      iVar5 = piVar10[(int)unaff_r4];
      unaff_r7[0xb] = iVar5;
      if (piVar6 == (int *)0x0) goto LAB_0c84218e;
      in_r3 = *(code **)(*piVar6 + 0x18);
      if (in_r3 == unaff_r11) {
        uVar33 = (uint)*(ushort *)(iVar5 + 8);
      }
      else {
        uVar33 = (*in_r3)(piVar6,unaff_r7 + 0xb);
      }
      if (uVar33 < uVar3) {
        piVar4 = (int *)((int)unaff_r4 + 1);
        if (unaff_r10 <= piVar4) goto LAB_0c841bd6;
      }
      else {
        piVar14 = (int *)piVar10[(int)unaff_r4];
        piVar6 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)piVar14;
        if (piVar6 == (int *)0x0) goto LAB_0c84218e;
        in_r3 = *(code **)(*piVar6 + 0x18);
        if (in_r3 == unaff_r11) {
          uVar33 = (uint)*(ushort *)(piVar14 + 2);
        }
        else {
          uVar33 = (*in_r3)(piVar6,unaff_r7 + 10);
        }
        if ((uVar33 <= uVar3) || (unaff_r10 = unaff_r4, unaff_r4 <= piVar4)) goto LAB_0c841bd6;
      }
      piVar6 = (int *)unaff_r7[0x10];
    } while( true );
  }
  piVar14 = (int *)unaff_r7[6];
  if (piVar14 == (int *)unaff_r7[5]) {
    pcVar20 = (char *)0x1;
    goto LAB_0c841f10;
  }
  piVar4 = unaff_r7 + 0xc;
  goto LAB_0c841df4;
LAB_0c841bd6:
  unaff_r10 = (int *)unaff_r7[1];
  unaff_r4 = (int *)unaff_r7[2];
  in_r3 = (code *)unaff_r7[3];
  if (unaff_r10 <= piVar4) {
    piVar14 = (int *)unaff_r7[6];
    if (piVar14 == (int *)unaff_r7[5]) {
      pcVar20 = (char *)((int)unaff_r10 + 1);
      if ((char *)0x3fffffff < pcVar20) goto LAB_0c84218e;
LAB_0c841f10:
      uVar33 = unaff_r7[5] - (int)piVar10;
      if (uVar33 < 0x7ffffff9) {
        pcVar16 = (char *)(((int)uVar33 >> 2) << 1);
        if (pcVar16 < pcVar20) {
          pcVar16 = pcVar20;
        }
        iVar5 = (int)pcVar16 << 2;
      }
      else {
        iVar5 = -4;
      }
      unaff_r7[3] = (int)in_r3;
      iVar27 = FUN_0c689664(iVar5);
      iVar5 = iVar27 + iVar5;
      unaff_r6 = (int *)(iVar27 + (int)unaff_r4);
      unaff_r7[5] = iVar5;
      if (unaff_r6 != (int *)0x0) {
        iVar5 = unaff_r7[3];
      }
      piVar14 = unaff_r6 + 1;
      if (unaff_r6 != (int *)0x0) {
        *(int *)(iVar27 + (int)unaff_r4) = iVar5;
      }
      piVar6 = unaff_r6;
      piVar4 = (int *)unaff_r7[6];
      if (piVar10 == (int *)unaff_r7[6]) {
        unaff_r10 = (int *)0x1;
        unaff_r4 = (int *)0x4;
      }
      else {
        do {
          piVar7 = piVar4;
          piVar4 = piVar7 + -1;
          piVar6[-1] = *piVar4;
          piVar6 = piVar6 + -1;
        } while (piVar10 != piVar4);
        uVar28 = ~(unaff_r7[6] - (int)piVar7 & 0xfffffffcU ^ 3);
        unaff_r4 = (int *)(4 - uVar28);
        unaff_r6 = (int *)((int)unaff_r6 + uVar28);
        unaff_r10 = (int *)((int)unaff_r4 >> 2);
      }
      if (piVar10 != (int *)0x0) {
        FUN_0c688864(piVar10,uVar33);
      }
      piVar4 = (int *)unaff_r7[0x10];
      unaff_r7[6] = (int)piVar14;
    }
    else {
      piVar4 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (piVar14 != (int *)0x0) {
        *piVar14 = (int)in_r3;
      }
      unaff_r4 = (int *)((int)(piVar14 + 1) - (int)piVar10);
      unaff_r7[6] = (int)(piVar14 + 1);
      unaff_r10 = (int *)((int)unaff_r4 >> 2);
    }
    goto LAB_0c841e02;
  }
  unaff_r5 = (int *)unaff_r7[6];
  piVar14 = (int *)((int)piVar4 * 4);
  unaff_r8 = piVar10 + (int)piVar4;
  if (unaff_r5 < (int *)unaff_r7[5]) {
    piVar6 = unaff_r8 + 1;
    if (unaff_r5 != unaff_r8) goto code_r0x0c841c00;
    if (unaff_r5 != (int *)0x0) {
      *unaff_r5 = (int)in_r3;
    }
    unaff_r4 = (int *)((int)piVar6 - (int)piVar10);
    piVar4 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar6;
    unaff_r10 = (int *)((int)unaff_r4 >> 2);
    goto LAB_0c841e02;
  }
  piVar4 = (int *)((int)unaff_r10 + 1);
  if ((int *)0x3fffffff < piVar4) {
LAB_0c84218e:
    heapcheck();
    if ((char)*piVar14 == '\0') {
      return;
    }
    piStack_24 = unaff_r4;
    piStack_20 = piVar4;
    piStack_1c = piVar10;
    goto LAB_0c8421b2;
  }
  uVar28 = unaff_r7[5] - (int)piVar10;
  uVar33 = (int)uVar28 >> 2;
  if (uVar28 < 0x7ffffff9) {
    if ((int *)(uVar33 * 2) < piVar4) {
      piVar6 = unaff_r4 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar33 & 0x7fffffff) != 0) {
      piVar6 = (int *)(uVar33 << 3);
      goto LAB_0c841f8e;
    }
    if (piVar14 != (int *)0x0) {
      unaff_r7[5] = 0;
      piVar4 = piVar14 + 1;
      unaff_r6 = piVar14;
      goto LAB_0c841e76;
    }
    unaff_r7[3] = 0;
    unaff_r7[5] = (int)in_r3;
    unaff_r6 = (int *)FUN_0c689664(4);
    in_r3 = (code *)unaff_r7[5];
    piVar14 = (int *)unaff_r7[3];
    if (unaff_r6 != (int *)0x0) {
      piVar4 = unaff_r6 + 1;
      unaff_r7[5] = (int)piVar4;
      goto LAB_0c841e76;
    }
    piVar4 = (int *)0x4;
    unaff_r7[5] = 4;
  }
  else {
    piVar6 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)piVar14;
    unaff_r7[3] = (int)in_r3;
    unaff_r4 = (int *)FUN_0c689664(piVar6);
    piVar14 = (int *)unaff_r7[5];
    unaff_r6 = (int *)((int)unaff_r4 + (int)piVar14);
    unaff_r7[5] = (int)unaff_r4 + (int)piVar6;
    in_r3 = (code *)unaff_r7[3];
    if (unaff_r6 == (int *)((int)unaff_r4 + (int)piVar6)) {
      if (unaff_r6 <= unaff_r4) {
        piVar4 = (int *)(((int)piVar6 >> 2) << 1);
        if ((int *)0x3fffffff < piVar4) goto LAB_0c84218e;
        unaff_r7[2] = (int)piVar14;
        unaff_r7[3] = (int)in_r3;
        iVar5 = ((int)piVar6 >> 2) << 3;
        unaff_r7[5] = iVar5;
        iVar5 = FUN_0c689664(iVar5);
        unaff_r7[5] = unaff_r7[5] + iVar5;
        unaff_r6 = (int *)(((uint)piVar4 & 0xfffffffc) + iVar5);
        FUN_0c688864(unaff_r4,piVar6);
        piVar14 = (int *)unaff_r7[2];
        in_r3 = (code *)unaff_r7[3];
        goto LAB_0c841faa;
      }
      unaff_r6 = unaff_r6 + -(((int)piVar14 >> 2) + 1 >> 1);
      piVar4 = unaff_r6 + 1;
LAB_0c841e76:
      *unaff_r6 = (int)in_r3;
    }
    else {
LAB_0c841faa:
      if (unaff_r6 != (int *)0x0) {
        piVar4 = unaff_r6 + 1;
        goto LAB_0c841e76;
      }
      piVar4 = (int *)0x4;
    }
    piVar7 = unaff_r6;
    piVar6 = unaff_r8;
    if (piVar10 != unaff_r8) {
      do {
        piVar6 = piVar6 + -1;
        piVar7[-1] = *piVar6;
        piVar7 = piVar7 + -1;
      } while (piVar6 != piVar10);
      unaff_r6 = (int *)((int)unaff_r6 + ~((uint)(piVar14 + -1) ^ 3));
    }
  }
  if ((int *)unaff_r7[6] == unaff_r8) {
    unaff_r7[6] = (int)piVar4;
  }
  else {
    iVar5 = unaff_r7[6] - (int)unaff_r8;
    if ((iVar5 - 4U < 0x19) || (piVar4 == (int *)((int)(piVar14 + 1) + (int)piVar10))) {
      piVar14 = unaff_r8 + -1;
      piVar6 = piVar4;
      do {
        piVar14 = piVar14 + 1;
        piVar7 = piVar6 + 1;
        *piVar6 = *piVar14;
        piVar6 = piVar7;
      } while ((int *)(iVar5 + (int)piVar4) != piVar7);
    }
    else {
      uVar33 = (iVar5 - 4U >> 2) + 1;
      piVar14 = unaff_r8;
      piVar6 = piVar4;
      do {
        iVar27 = *piVar14;
        iVar22 = piVar14[1];
        piVar14 = piVar14 + 2;
        *piVar6 = iVar27;
        piVar6[1] = iVar22;
        piVar6 = piVar6 + 2;
      } while (piVar14 != unaff_r8 + (uVar33 & 0xfffffffe));
      if ((uVar33 & 1) != 0) {
        piVar4[uVar33 & 0xfffffffe] = unaff_r8[uVar33 & 0xfffffffe];
      }
    }
    piVar4 = (int *)(iVar5 + (int)piVar4);
    unaff_r7[6] = (int)piVar4;
  }
  unaff_r4 = (int *)((int)piVar4 - (int)unaff_r6);
  unaff_r10 = (int *)((int)unaff_r4 >> 2);
  if (piVar10 != (int *)0x0) {
    FUN_0c688864(piVar10,uVar28);
  }
  piVar4 = (int *)unaff_r7[0x10];
LAB_0c841e02:
  if (piVar4 != unaff_r7 + 0xc) {
LAB_0c841e0c:
    piVar10 = unaff_r6;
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
  unaff_r9 = (int)unaff_r5 - (int)piVar6;
  piVar4 = (int *)((int)unaff_r8 + unaff_r9);
  if (unaff_r5 <= piVar4) goto LAB_0c841c48;
  pcVar20 = (char *)((int)unaff_r5 + (-1 - (int)piVar4));
  if (pcVar20 < (char *)0x1c) {
    piVar14 = (int *)unaff_r7[6];
    piVar6 = piVar14;
    goto LAB_0c841c2c;
  }
  piVar6 = (int *)((char *)((int)piVar14 + unaff_r9) + 4 + (int)piVar10);
  if (unaff_r5 == piVar6) {
    piVar14 = (int *)unaff_r7[6];
LAB_0c841c2c:
    do {
      piVar7 = piVar4 + 1;
      *piVar6 = *piVar4;
      piVar4 = piVar7;
      piVar6 = piVar6 + 1;
    } while (piVar7 < piVar14);
  }
  else {
    uVar33 = ((uint)pcVar20 >> 2) + 1;
    piVar14 = (int *)((char *)((int)piVar14 + unaff_r9) + (int)piVar10);
    piVar6 = piVar14 + (uVar33 & 0xfffffffe);
    unaff_r7[3] = (int)in_r3;
    do {
      iVar5 = *piVar14;
      iVar27 = piVar14[1];
      piVar14 = piVar14 + 2;
      *unaff_r5 = iVar5;
      unaff_r5[1] = iVar27;
      unaff_r5 = unaff_r5 + 2;
    } while (piVar6 != piVar14);
    in_r3 = (code *)unaff_r7[3];
    if ((uVar33 & 1) != 0) {
      *(int *)(unaff_r7[6] + (uVar33 & 0xfffffffe) * 4) = piVar4[uVar33 & 0xfffffffe];
    }
  }
  unaff_r5 = (int *)(unaff_r7[6] + (((uint)pcVar20 >> 2) + 1) * 4);
  unaff_r4 = (int *)((int)unaff_r5 - (int)piVar10);
  unaff_r10 = (int *)((int)unaff_r4 >> 2);
  goto LAB_0c841c48;
LAB_0c8421b2:
  uVar33 = func_0x0c4c85b0(piVar14);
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
    iVar5 = func_0x0c4c8db0(iVar5,piVar14,uVar33);
  }
  *(undefined1 *)(iVar5 + uVar33) = 0;
  piVar4 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar4 != (int *)0x0) {
    iVar5 = *(int *)in_r3;
    ppiVar23 = *(int ***)(in_r3 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar33 = (int)ppiVar23 - iVar5 >> 3;
    uVar3 = *(ushort *)(piVar4 + 2);
    piStack_58 = piVar14;
    piStack_54 = piVar4;
    if (uVar33 == 0) {
      ppiVar17 = *(int ***)(in_r3 + 8);
      if (ppiVar23 == ppiVar17) {
        uVar33 = 1;
        iVar27 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar17 - iVar5) < 0x7ffffff1) {
          uVar28 = ((int)ppiVar17 - iVar5 >> 3) << 1;
          if (uVar28 < uVar33) {
            uVar28 = uVar33;
          }
          iVar5 = uVar28 << 3;
        }
        else {
          iVar5 = -8;
        }
        iVar22 = FUN_0c689664(iVar5);
        puVar21 = (undefined4 *)(iVar22 + iVar27);
        if (puVar21 != (undefined4 *)0x0) {
          *puVar21 = piStack_58;
          puVar21[1] = piStack_54;
        }
        puVar34 = puVar21 + 2;
        puVar11 = *(undefined4 **)in_r3;
        puVar19 = *(undefined4 **)(in_r3 + 4);
        puVar25 = puVar21;
        puVar30 = puVar19;
        if (puVar19 != puVar11) {
          do {
            puVar13 = puVar30 + -2;
            uVar12 = puVar30[-1];
            puVar25[-2] = *puVar13;
            puVar25[-1] = uVar12;
            puVar25 = puVar25 + -2;
            puVar30 = puVar13;
          } while (puVar13 != puVar11);
          puVar21 = (undefined4 *)
                    ((int)puVar21 + ~((int)puVar19 + (-8 - (int)puVar11) & 0xfffffff8U ^ 7));
        }
        iVar27 = *(int *)(in_r3 + 8);
        *(undefined4 **)in_r3 = puVar21;
        *(undefined4 **)(in_r3 + 4) = puVar34;
        *(int *)(in_r3 + 8) = iVar22 + iVar5;
        if (puVar11 != (undefined4 *)0x0) {
          FUN_0c688864(puVar11,iVar27 - (int)puVar11);
        }
        goto LAB_0c842318;
      }
LAB_0c8423ac:
      if (ppiVar23 != (int **)0x0) {
        *ppiVar23 = piStack_58;
        ppiVar23[1] = piStack_54;
      }
      *(int ***)(in_r3 + 4) = ppiVar23 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar28 = 0;
      do {
        while( true ) {
          uVar26 = uVar28 + uVar33 >> 1;
          puVar21 = (undefined4 *)(iVar5 + uVar26 * 8);
          uStack_48 = *puVar21;
          iStack_44 = puVar21[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar9 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar9 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar5 = *(int *)in_r3;
          }
          if (uVar9 < uVar3) break;
          puVar21 = (undefined4 *)(iVar5 + uVar26 * 8);
          piStack_50 = (int *)*puVar21;
          piStack_4c = (int *)puVar21[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar33 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar33 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar5 = *(int *)in_r3;
          }
          if ((uVar33 <= uVar3) || (uVar33 = uVar26, uVar26 <= uVar28)) goto LAB_0c842284;
        }
        uVar28 = uVar26 + 1;
      } while (uVar28 < uVar33);
LAB_0c842284:
      ppiVar23 = *(int ***)(in_r3 + 4);
      ppiVar17 = *(int ***)(in_r3 + 8);
      iVar27 = (int)ppiVar23 - iVar5;
      uVar33 = iVar27 >> 3;
      if (uVar33 <= uVar28) {
        if (ppiVar23 == ppiVar17) {
          uVar33 = uVar33 + 1;
          if (0x1fffffff < uVar33) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar21 = (undefined4 *)(uVar28 * 8);
      ppiVar29 = (int **)(iVar5 + uVar28 * 8);
      if (ppiVar23 < ppiVar17) {
        if (ppiVar23 == ppiVar29) {
          if (ppiVar23 != (int **)0x0) {
            *ppiVar23 = piStack_58;
            ppiVar23[1] = piStack_54;
          }
          *(int ***)(in_r3 + 4) = ppiVar23 + 2;
        }
        else {
          ppiVar18 = ppiVar23 + -2;
          ppiVar17 = ppiVar23;
          if ((int **)0x7 < ppiVar23) {
            uVar33 = 0;
            uVar28 = (uint)((int)ppiVar23 + (-1 - (int)ppiVar18)) >> 3;
            do {
              iVar5 = uVar33 * 2;
              iVar27 = uVar33 * 2;
              bVar35 = uVar33 != uVar28;
              piVar10 = (ppiVar18 + iVar27)[1];
              uVar33 = uVar33 + 1;
              ppiVar23[iVar5] = ppiVar18[iVar27];
              (ppiVar23 + iVar5)[1] = piVar10;
            } while (bVar35);
            ppiVar17 = ppiVar23 + (uVar28 + 1) * 2;
          }
          *(int ***)(in_r3 + 4) = ppiVar17;
          if (ppiVar29 != ppiVar18) {
            ppiVar17 = (int **)(((int)ppiVar29 + (int)ppiVar23) - (int)ppiVar18);
            do {
              ppiVar24 = ppiVar23 + -2;
              *ppiVar24 = ppiVar18[-2];
              ppiVar1 = ppiVar18 + -1;
              ppiVar18 = ppiVar18 + -2;
              ppiVar23[-1] = *ppiVar1;
              ppiVar23 = ppiVar24;
            } while (ppiVar24 != ppiVar17);
          }
          piVar10 = piVar14;
          if ((ppiVar29 <= &piStack_58) && (&piStack_58 < *(int ***)(in_r3 + 4))) {
            piVar10 = piStack_50;
            piVar4 = piStack_4c;
          }
          *ppiVar29 = piVar10;
          ppiVar29[1] = piVar4;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar33 + 1) goto FUN_0c842608;
      uVar26 = (int)ppiVar17 - iVar5 >> 3;
      if ((uint)((int)ppiVar17 - iVar5) < 0x7ffffff1) {
        if (uVar26 * 2 < uVar33 + 1) {
          iVar27 = iVar27 + 8;
          goto LAB_0c842548;
        }
        if ((uVar26 & 0x7fffffff) != 0) {
          iVar27 = uVar26 << 4;
          goto LAB_0c842548;
        }
        if (puVar21 != (undefined4 *)0x0) {
          puVar25 = (undefined4 *)0x0;
          puVar30 = puVar21;
          goto LAB_0c842414;
        }
        puVar30 = (undefined4 *)FUN_0c689664(8);
        puVar25 = puVar30 + 2;
LAB_0c84255c:
        if (puVar30 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar21 = (undefined4 *)0x8;
      }
      else {
        iVar27 = -8;
LAB_0c842548:
        puVar11 = (undefined4 *)FUN_0c689664(iVar27);
        puVar30 = puVar11 + uVar28 * 2;
        puVar25 = (undefined4 *)((int)puVar11 + iVar27);
        if (puVar30 != puVar25) goto LAB_0c84255c;
        if (puVar30 <= puVar11) {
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
          FUN_0c688864(puVar11,iVar27);
          goto LAB_0c84255c;
        }
        puVar30 = puVar30 + (((int)puVar21 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar30 = piStack_58;
        puVar30[1] = piStack_54;
        puVar21 = puVar30 + 2;
      }
      ppiVar23 = *(int ***)in_r3;
      if (ppiVar29 != ppiVar23) {
        puVar11 = puVar30;
        ppiVar17 = ppiVar29;
        do {
          puVar19 = puVar11 + -2;
          piVar4 = ppiVar17[-1];
          *puVar19 = ppiVar17[-2];
          puVar11[-1] = piVar4;
          puVar11 = puVar19;
          ppiVar17 = ppiVar17 + -2;
        } while (puVar19 != (undefined4 *)(((int)ppiVar23 - (int)ppiVar29) + (int)puVar30));
        puVar30 = (undefined4 *)
                  ((int)puVar30 + ~((int)ppiVar29 + (-8 - (int)ppiVar23) & 0xfffffff8U ^ 7));
      }
      ppiVar17 = *(int ***)(in_r3 + 4);
      if (ppiVar29 != ppiVar17) {
        iVar5 = 0;
        do {
          puVar19 = (undefined4 *)((int)puVar21 + iVar5);
          puVar11 = (undefined4 *)((int)ppiVar29 + iVar5);
          iVar5 = iVar5 + 8;
          uVar12 = puVar11[1];
          *puVar19 = *puVar11;
          puVar19[1] = uVar12;
        } while (iVar5 != (int)ppiVar17 - (int)ppiVar29);
        puVar21 = (undefined4 *)((int)puVar21 + iVar5);
      }
      iVar5 = *(int *)(in_r3 + 8);
      *(undefined4 **)in_r3 = puVar30;
      *(undefined4 **)(in_r3 + 4) = puVar21;
      *(undefined4 **)(in_r3 + 8) = puVar25;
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
  iVar5 = func_0x0c4c85b0(piVar14);
  piVar14 = (int *)((int)piVar14 + iVar5 + 1);
  if ((char)*piVar14 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
}


