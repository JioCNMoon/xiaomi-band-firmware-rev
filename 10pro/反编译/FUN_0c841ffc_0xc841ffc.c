// FUN_0c841ffc @ 0xc841ffc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841ffc(char *param_1,int *param_2,undefined4 param_3,code *param_4)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int extraout_r1;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  char *pcVar15;
  int **ppiVar16;
  int **ppiVar17;
  undefined4 *puVar18;
  char *pcVar19;
  undefined4 *puVar20;
  int *piVar21;
  int iVar22;
  int **ppiVar23;
  int **ppiVar24;
  undefined4 *puVar25;
  int *piVar26;
  int *unaff_r4;
  uint uVar27;
  int *piVar28;
  int iVar29;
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
  
LAB_0c841c2c:
  do {
    piVar9 = unaff_r4 + 1;
    *in_r12 = *unaff_r4;
    unaff_r4 = piVar9;
    in_r12 = in_r12 + 1;
  } while (piVar9 < param_2);
  uVar4 = (uint)param_1 >> 2;
LAB_0c841c3a:
  piVar28 = (int *)(unaff_r7[6] + (uVar4 + 1) * 4);
  piVar26 = (int *)((int)piVar28 - (int)unaff_r6);
  piVar9 = (int *)((int)piVar26 >> 2);
  piVar7 = unaff_r6;
LAB_0c841c48:
  if (unaff_r9 != 0) {
    unaff_r7[3] = (int)param_4;
    func_0x0c4c7d80(unaff_r7[6] - unaff_r9,unaff_r8,unaff_r9);
    param_4 = (code *)unaff_r7[3];
  }
  if ((unaff_r8 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar28)) {
    param_4 = (code *)unaff_r7[10];
  }
  piVar5 = (int *)unaff_r7[0x10];
  *unaff_r8 = (int)param_4;
  unaff_r7[6] = (int)piVar28;
  if (piVar5 != unaff_r7 + 0xc) goto LAB_0c841e0c;
LAB_0c841c70:
  unaff_r6 = piVar7;
  if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
    (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
  }
LAB_0c841c7c:
  do {
    iVar29 = unaff_r7[7];
    iVar6 = func_0x0c4c85b0(iVar29);
    pcVar19 = (char *)(iVar29 + iVar6 + 1);
    cVar2 = *pcVar19;
    unaff_r7[7] = (int)pcVar19;
    if (cVar2 == '\0') {
      piVar14 = (int *)0x0;
      if (unaff_r6 != (int *)unaff_r7[6]) {
        piVar14 = (int *)((0x1f - LZCOUNT(piVar9)) * 2);
      }
      FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],piVar14,1);
      puVar20 = (undefined4 *)*unaff_r7;
      piVar7 = (int *)*puVar20;
      piVar5 = (int *)puVar20[1];
      if ((int)piVar26 < 1) goto LAB_0c841d8e;
      iVar6 = puVar20[2];
      param_4 = (code *)(iVar6 - (int)piVar5);
      if ((int)param_4 < (int)piVar26) {
        iVar29 = (int)piVar5 - (int)piVar7;
        pcVar19 = (char *)((int)piVar9 + (iVar29 >> 2));
        if ((char *)0x3fffffff < pcVar19) goto LAB_0c84218e;
        uVar4 = iVar6 - (int)piVar7 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar6 - (int)piVar7)) {
          iVar22 = -4;
LAB_0c84208e:
          iVar8 = FUN_0c689664(iVar22);
          puVar20 = (undefined4 *)*unaff_r7;
          piVar7 = (int *)*puVar20;
          iVar6 = puVar20[2];
          unaff_r7[6] = puVar20[1];
          unaff_r7[7] = iVar8 + iVar22;
        }
        else {
          if ((char *)(uVar4 * 2) < pcVar19) {
            iVar22 = (int)pcVar19 * 4;
            goto LAB_0c84208e;
          }
          if ((uVar4 & 0x7fffffff) != 0) {
            iVar22 = uVar4 << 3;
            goto LAB_0c84208e;
          }
          unaff_r7[6] = (int)piVar5;
          unaff_r7[7] = 0;
          iVar8 = 0;
        }
        piVar33 = (int *)(iVar8 + iVar29);
        piVar14 = (int *)((int)piVar33 + (int)piVar26);
        piVar9 = unaff_r6;
        piVar28 = piVar33;
        do {
          if (piVar28 != (int *)0x0) {
            *piVar28 = *piVar9;
          }
          piVar28 = piVar28 + 1;
          piVar9 = piVar9 + 1;
        } while (piVar14 != piVar28);
        piVar9 = piVar5;
        piVar28 = piVar33;
        if (piVar5 != piVar7) {
          do {
            piVar21 = piVar9;
            piVar9 = piVar21 + -1;
            piVar28[-1] = *piVar9;
            piVar28 = piVar28 + -1;
          } while (piVar7 != piVar9);
          piVar33 = (int *)((int)piVar33 + ~((int)piVar5 - (int)piVar21 & 0xfffffffcU ^ 3));
        }
        if (piVar5 != (int *)unaff_r7[6]) {
          iVar22 = unaff_r7[6] - (int)piVar5;
          if ((iVar22 - 4U < 0x19) ||
             (piVar26 = (int *)((int)piVar26 + iVar8 + iVar29), piVar26 == piVar5 + 1)) {
            piVar5 = piVar5 + -1;
            piVar9 = piVar14;
            do {
              piVar5 = piVar5 + 1;
              piVar26 = piVar9 + 1;
              *piVar9 = *piVar5;
              piVar9 = piVar26;
            } while (piVar26 != (int *)(iVar22 + (int)piVar14));
          }
          else {
            uVar4 = (iVar22 - 4U >> 2) + 1;
            piVar28 = piVar26 + (uVar4 & 0xfffffffe);
            piVar9 = piVar5;
            do {
              iVar29 = piVar9[1];
              *piVar26 = *piVar9;
              piVar26[1] = iVar29;
              piVar26 = piVar26 + 2;
              piVar9 = piVar9 + 2;
            } while (piVar28 != piVar26);
            if ((uVar4 & 1) != 0) {
              piVar14[uVar4 & 0xfffffffe] = piVar5[uVar4 & 0xfffffffe];
            }
          }
          piVar14 = (int *)(iVar22 + (int)piVar14);
        }
        puVar20 = (undefined4 *)*unaff_r7;
        *puVar20 = piVar33;
        puVar20[1] = piVar14;
        puVar20[2] = unaff_r7[7];
        if (piVar7 != (int *)0x0) {
          FUN_0c688864(piVar7,iVar6 - (int)piVar7);
        }
LAB_0c841d8e:
        if (unaff_r6 == (int *)0x0) {
          return;
        }
      }
      else {
        func_0x0c4c7d80(piVar5,unaff_r6,piVar26);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar5 + (int)piVar26);
      }
      FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
      return;
    }
    uVar4 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar4 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar4 << 1);
      iVar6 = (int)unaff_r7 + 0x31;
      if (uVar4 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar30 = uVar4 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar30);
      unaff_r7[0xd] = uVar4;
      unaff_r7[0xe] = iVar6;
      unaff_r7[0xc] = uVar30 | 1;
LAB_0c841dc6:
      iVar6 = func_0x0c4c8db0(iVar6,unaff_r7[7],uVar4);
    }
    iVar29 = unaff_r7[4];
    *(undefined1 *)(iVar6 + uVar4) = 0;
    param_4 = (code *)FUN_0c841150(iVar29,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)param_4;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      param_4 = (code *)unaff_r7[3];
    }
    piVar26 = (int *)(unaff_r7[6] - (int)unaff_r6);
    piVar9 = (int *)((int)piVar26 >> 2);
  } while (param_4 == (code *)0x0);
  unaff_r7[9] = (int)param_4;
  unaff_r7[0xc] = 0x2cda9184;
  piVar28 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar28;
  uVar3 = *(ushort *)(param_4 + 8);
  piVar7 = unaff_r6;
  if (piVar9 != (int *)0x0) {
    piVar5 = (int *)0x0;
    unaff_r7[2] = (int)piVar26;
    unaff_r7[3] = (int)param_4;
    unaff_r7[1] = (int)piVar9;
    piVar14 = piVar28;
    do {
      piVar26 = (int *)((uint)((int)piVar9 + (int)piVar5) >> 1);
      iVar6 = unaff_r6[(int)piVar26];
      unaff_r7[0xb] = iVar6;
      if (piVar28 == (int *)0x0) goto LAB_0c84218e;
      param_4 = *(code **)(*piVar28 + 0x18);
      if (param_4 == unaff_r11) {
        uVar4 = (uint)*(ushort *)(iVar6 + 8);
      }
      else {
        uVar4 = (*param_4)(piVar28,unaff_r7 + 0xb);
      }
      if (uVar4 < uVar3) {
        piVar5 = (int *)((int)piVar26 + 1);
        if (piVar9 <= piVar5) goto LAB_0c841bd6;
      }
      else {
        piVar14 = (int *)unaff_r6[(int)piVar26];
        piVar9 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)piVar14;
        if (piVar9 == (int *)0x0) goto LAB_0c84218e;
        param_4 = *(code **)(*piVar9 + 0x18);
        if (param_4 == unaff_r11) {
          uVar4 = (uint)*(ushort *)(piVar14 + 2);
        }
        else {
          uVar4 = (*param_4)(piVar9,unaff_r7 + 10);
        }
        if ((uVar4 <= uVar3) || (piVar9 = piVar26, piVar26 <= piVar5)) goto LAB_0c841bd6;
      }
      piVar28 = (int *)unaff_r7[0x10];
    } while( true );
  }
  piVar14 = (int *)unaff_r7[6];
  if (piVar14 == (int *)unaff_r7[5]) {
    pcVar19 = (char *)0x1;
    goto LAB_0c841f10;
  }
  piVar5 = unaff_r7 + 0xc;
  goto LAB_0c841df4;
LAB_0c841bd6:
  piVar9 = (int *)unaff_r7[1];
  piVar26 = (int *)unaff_r7[2];
  param_4 = (code *)unaff_r7[3];
  if (piVar9 <= piVar5) {
    piVar14 = (int *)unaff_r7[6];
    if (piVar14 == (int *)unaff_r7[5]) {
      pcVar19 = (char *)((int)piVar9 + 1);
      if ((char *)0x3fffffff < pcVar19) goto LAB_0c84218e;
LAB_0c841f10:
      uVar4 = unaff_r7[5] - (int)unaff_r6;
      if (uVar4 < 0x7ffffff9) {
        pcVar15 = (char *)(((int)uVar4 >> 2) << 1);
        if (pcVar15 < pcVar19) {
          pcVar15 = pcVar19;
        }
        iVar6 = (int)pcVar15 << 2;
      }
      else {
        iVar6 = -4;
      }
      unaff_r7[3] = (int)param_4;
      iVar29 = FUN_0c689664(iVar6);
      iVar6 = iVar29 + iVar6;
      piVar7 = (int *)(iVar29 + (int)piVar26);
      unaff_r7[5] = iVar6;
      if (piVar7 != (int *)0x0) {
        iVar6 = unaff_r7[3];
      }
      piVar28 = piVar7 + 1;
      if (piVar7 != (int *)0x0) {
        *(int *)(iVar29 + (int)piVar26) = iVar6;
      }
      piVar26 = piVar7;
      piVar9 = (int *)unaff_r7[6];
      if (unaff_r6 == (int *)unaff_r7[6]) {
        piVar9 = (int *)0x1;
        piVar26 = (int *)0x4;
      }
      else {
        do {
          piVar5 = piVar9;
          piVar9 = piVar5 + -1;
          piVar26[-1] = *piVar9;
          piVar26 = piVar26 + -1;
        } while (unaff_r6 != piVar9);
        uVar30 = ~(unaff_r7[6] - (int)piVar5 & 0xfffffffcU ^ 3);
        piVar26 = (int *)(4 - uVar30);
        piVar7 = (int *)((int)piVar7 + uVar30);
        piVar9 = (int *)((int)piVar26 >> 2);
      }
      if (unaff_r6 != (int *)0x0) {
        FUN_0c688864(unaff_r6,uVar4);
      }
      piVar5 = (int *)unaff_r7[0x10];
      unaff_r7[6] = (int)piVar28;
    }
    else {
      piVar5 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (piVar14 != (int *)0x0) {
        *piVar14 = (int)param_4;
      }
      piVar26 = (int *)((int)(piVar14 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(piVar14 + 1);
      piVar9 = (int *)((int)piVar26 >> 2);
    }
    goto LAB_0c841e02;
  }
  piVar28 = (int *)unaff_r7[6];
  piVar14 = (int *)((int)piVar5 * 4);
  unaff_r8 = unaff_r6 + (int)piVar5;
  if (piVar28 < (int *)unaff_r7[5]) {
    piVar33 = unaff_r8 + 1;
    if (piVar28 != unaff_r8) goto code_r0x0c841c00;
    if (piVar28 != (int *)0x0) {
      *piVar28 = (int)param_4;
    }
    piVar26 = (int *)((int)piVar33 - (int)unaff_r6);
    piVar5 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar33;
    piVar9 = (int *)((int)piVar26 >> 2);
    goto LAB_0c841e02;
  }
  piVar5 = (int *)((int)piVar9 + 1);
  if ((int *)0x3fffffff < piVar5) {
LAB_0c84218e:
    heapcheck();
    if ((char)*piVar14 == '\0') {
      return;
    }
    piStack_24 = piVar26;
    piStack_20 = piVar5;
    piStack_1c = unaff_r6;
    goto LAB_0c8421b2;
  }
  uVar30 = unaff_r7[5] - (int)unaff_r6;
  uVar4 = (int)uVar30 >> 2;
  if (uVar30 < 0x7ffffff9) {
    if ((int *)(uVar4 * 2) < piVar5) {
      piVar9 = piVar26 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar4 & 0x7fffffff) != 0) {
      piVar9 = (int *)(uVar4 << 3);
      goto LAB_0c841f8e;
    }
    if (piVar14 != (int *)0x0) {
      unaff_r7[5] = 0;
      piVar26 = piVar14 + 1;
      piVar7 = piVar14;
      goto LAB_0c841e76;
    }
    unaff_r7[3] = 0;
    unaff_r7[5] = (int)param_4;
    piVar7 = (int *)FUN_0c689664(4);
    param_4 = (code *)unaff_r7[5];
    piVar14 = (int *)unaff_r7[3];
    if (piVar7 != (int *)0x0) {
      piVar26 = piVar7 + 1;
      unaff_r7[5] = (int)piVar26;
      goto LAB_0c841e76;
    }
    piVar26 = (int *)0x4;
    unaff_r7[5] = 4;
  }
  else {
    piVar9 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)piVar14;
    unaff_r7[3] = (int)param_4;
    piVar26 = (int *)FUN_0c689664(piVar9);
    piVar14 = (int *)unaff_r7[5];
    piVar7 = (int *)((int)piVar26 + (int)piVar14);
    unaff_r7[5] = (int)piVar26 + (int)piVar9;
    param_4 = (code *)unaff_r7[3];
    if (piVar7 == (int *)((int)piVar26 + (int)piVar9)) {
      if (piVar7 <= piVar26) {
        piVar5 = (int *)(((int)piVar9 >> 2) << 1);
        if ((int *)0x3fffffff < piVar5) goto LAB_0c84218e;
        unaff_r7[2] = (int)piVar14;
        unaff_r7[3] = (int)param_4;
        iVar6 = ((int)piVar9 >> 2) << 3;
        unaff_r7[5] = iVar6;
        iVar6 = FUN_0c689664(iVar6);
        unaff_r7[5] = unaff_r7[5] + iVar6;
        piVar7 = (int *)(((uint)piVar5 & 0xfffffffc) + iVar6);
        FUN_0c688864(piVar26,piVar9);
        piVar14 = (int *)unaff_r7[2];
        param_4 = (code *)unaff_r7[3];
        goto LAB_0c841faa;
      }
      piVar7 = piVar7 + -(((int)piVar14 >> 2) + 1 >> 1);
      piVar26 = piVar7 + 1;
LAB_0c841e76:
      *piVar7 = (int)param_4;
    }
    else {
LAB_0c841faa:
      if (piVar7 != (int *)0x0) {
        piVar26 = piVar7 + 1;
        goto LAB_0c841e76;
      }
      piVar26 = (int *)0x4;
    }
    piVar28 = piVar7;
    piVar9 = unaff_r8;
    if (unaff_r6 != unaff_r8) {
      do {
        piVar9 = piVar9 + -1;
        piVar28[-1] = *piVar9;
        piVar28 = piVar28 + -1;
      } while (piVar9 != unaff_r6);
      piVar7 = (int *)((int)piVar7 + ~((uint)(piVar14 + -1) ^ 3));
    }
  }
  if ((int *)unaff_r7[6] == unaff_r8) {
    unaff_r7[6] = (int)piVar26;
  }
  else {
    iVar6 = unaff_r7[6] - (int)unaff_r8;
    if ((iVar6 - 4U < 0x19) || (piVar26 == (int *)((int)(piVar14 + 1) + (int)unaff_r6))) {
      piVar9 = unaff_r8 + -1;
      piVar28 = piVar26;
      do {
        piVar9 = piVar9 + 1;
        piVar5 = piVar28 + 1;
        *piVar28 = *piVar9;
        piVar28 = piVar5;
      } while ((int *)(iVar6 + (int)piVar26) != piVar5);
    }
    else {
      uVar4 = (iVar6 - 4U >> 2) + 1;
      piVar9 = unaff_r8;
      piVar28 = piVar26;
      do {
        iVar29 = *piVar9;
        iVar22 = piVar9[1];
        piVar9 = piVar9 + 2;
        *piVar28 = iVar29;
        piVar28[1] = iVar22;
        piVar28 = piVar28 + 2;
      } while (piVar9 != unaff_r8 + (uVar4 & 0xfffffffe));
      if ((uVar4 & 1) != 0) {
        piVar26[uVar4 & 0xfffffffe] = unaff_r8[uVar4 & 0xfffffffe];
      }
    }
    piVar26 = (int *)(iVar6 + (int)piVar26);
    unaff_r7[6] = (int)piVar26;
  }
  piVar26 = (int *)((int)piVar26 - (int)piVar7);
  piVar9 = (int *)((int)piVar26 >> 2);
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,uVar30);
  }
  piVar5 = (int *)unaff_r7[0x10];
LAB_0c841e02:
  if (piVar5 != unaff_r7 + 0xc) {
LAB_0c841e0c:
    unaff_r6 = piVar7;
    if (piVar5 != (int *)0x0) {
      if (*(code **)(*piVar5 + 0x14) == (code *)&UNK_0c8ff56d) {
        FUN_0c688864(piVar5,8);
      }
      else {
        (**(code **)(*piVar5 + 0x14))();
      }
    }
    goto LAB_0c841c7c;
  }
  goto LAB_0c841c70;
code_r0x0c841c00:
  unaff_r9 = (int)piVar28 - (int)piVar33;
  unaff_r4 = (int *)((int)unaff_r8 + unaff_r9);
  if (piVar28 <= unaff_r4) goto LAB_0c841c48;
  param_1 = (char *)((int)piVar28 + (-1 - (int)unaff_r4));
  if (param_1 < (char *)0x1c) {
    param_2 = (int *)unaff_r7[6];
    in_r12 = param_2;
    goto LAB_0c841c2c;
  }
  in_r12 = (int *)((char *)((int)piVar14 + unaff_r9) + 4 + (int)unaff_r6);
  if (piVar28 == in_r12) {
    param_2 = (int *)unaff_r7[6];
    goto LAB_0c841c2c;
  }
  uVar4 = (uint)param_1 >> 2;
  uVar30 = uVar4 + 1;
  piVar9 = (int *)((char *)((int)piVar14 + unaff_r9) + (int)unaff_r6);
  piVar7 = piVar9 + (uVar30 & 0xfffffffe);
  unaff_r7[3] = (int)param_4;
  do {
    iVar6 = *piVar9;
    iVar29 = piVar9[1];
    piVar9 = piVar9 + 2;
    *piVar28 = iVar6;
    piVar28[1] = iVar29;
    piVar28 = piVar28 + 2;
  } while (piVar7 != piVar9);
  param_4 = (code *)unaff_r7[3];
  if ((uVar30 & 1) != 0) {
    *(int *)(unaff_r7[6] + (uVar30 & 0xfffffffe) * 4) = unaff_r4[uVar30 & 0xfffffffe];
  }
  goto LAB_0c841c3a;
LAB_0c8421b2:
  uVar4 = func_0x0c4c85b0(piVar14);
  if (uVar4 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar4 << 1));
    iVar6 = (int)&uStack_40 + 1;
    if (uVar4 != 0) goto LAB_0c842398;
  }
  else {
    uVar30 = uVar4 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar30);
    uStack_40 = uVar30 | 1;
    uStack_3c = uVar4;
    iStack_38 = iVar6;
LAB_0c842398:
    iVar6 = func_0x0c4c8db0(iVar6,piVar14,uVar4);
  }
  *(undefined1 *)(iVar6 + uVar4) = 0;
  piVar9 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar9 != (int *)0x0) {
    iVar6 = *(int *)param_4;
    ppiVar23 = *(int ***)(param_4 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar4 = (int)ppiVar23 - iVar6 >> 3;
    uVar3 = *(ushort *)(piVar9 + 2);
    piStack_58 = piVar14;
    piStack_54 = piVar9;
    if (uVar4 == 0) {
      ppiVar16 = *(int ***)(param_4 + 8);
      if (ppiVar23 == ppiVar16) {
        uVar4 = 1;
        iVar29 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar16 - iVar6) < 0x7ffffff1) {
          uVar30 = ((int)ppiVar16 - iVar6 >> 3) << 1;
          if (uVar30 < uVar4) {
            uVar30 = uVar4;
          }
          iVar6 = uVar30 << 3;
        }
        else {
          iVar6 = -8;
        }
        iVar22 = FUN_0c689664(iVar6);
        puVar20 = (undefined4 *)(iVar22 + iVar29);
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = piStack_58;
          puVar20[1] = piStack_54;
        }
        puVar34 = puVar20 + 2;
        puVar11 = *(undefined4 **)param_4;
        puVar18 = *(undefined4 **)(param_4 + 4);
        puVar25 = puVar20;
        puVar32 = puVar18;
        if (puVar18 != puVar11) {
          do {
            puVar13 = puVar32 + -2;
            uVar12 = puVar32[-1];
            puVar25[-2] = *puVar13;
            puVar25[-1] = uVar12;
            puVar25 = puVar25 + -2;
            puVar32 = puVar13;
          } while (puVar13 != puVar11);
          puVar20 = (undefined4 *)
                    ((int)puVar20 + ~((int)puVar18 + (-8 - (int)puVar11) & 0xfffffff8U ^ 7));
        }
        iVar29 = *(int *)(param_4 + 8);
        *(undefined4 **)param_4 = puVar20;
        *(undefined4 **)(param_4 + 4) = puVar34;
        *(int *)(param_4 + 8) = iVar22 + iVar6;
        if (puVar11 != (undefined4 *)0x0) {
          FUN_0c688864(puVar11,iVar29 - (int)puVar11);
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
      uVar30 = 0;
      do {
        while( true ) {
          uVar27 = uVar30 + uVar4 >> 1;
          puVar20 = (undefined4 *)(iVar6 + uVar27 * 8);
          uStack_48 = *puVar20;
          iStack_44 = puVar20[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar10 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar10 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar6 = *(int *)param_4;
          }
          if (uVar10 < uVar3) break;
          puVar20 = (undefined4 *)(iVar6 + uVar27 * 8);
          piStack_50 = (int *)*puVar20;
          piStack_4c = (int *)puVar20[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar4 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar4 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar6 = *(int *)param_4;
          }
          if ((uVar4 <= uVar3) || (uVar4 = uVar27, uVar27 <= uVar30)) goto LAB_0c842284;
        }
        uVar30 = uVar27 + 1;
      } while (uVar30 < uVar4);
LAB_0c842284:
      ppiVar23 = *(int ***)(param_4 + 4);
      ppiVar16 = *(int ***)(param_4 + 8);
      iVar29 = (int)ppiVar23 - iVar6;
      uVar4 = iVar29 >> 3;
      if (uVar4 <= uVar30) {
        if (ppiVar23 == ppiVar16) {
          uVar4 = uVar4 + 1;
          if (0x1fffffff < uVar4) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar20 = (undefined4 *)(uVar30 * 8);
      ppiVar31 = (int **)(iVar6 + uVar30 * 8);
      if (ppiVar23 < ppiVar16) {
        if (ppiVar23 == ppiVar31) {
          if (ppiVar23 != (int **)0x0) {
            *ppiVar23 = piStack_58;
            ppiVar23[1] = piStack_54;
          }
          *(int ***)(param_4 + 4) = ppiVar23 + 2;
        }
        else {
          ppiVar17 = ppiVar23 + -2;
          ppiVar16 = ppiVar23;
          if ((int **)0x7 < ppiVar23) {
            uVar4 = 0;
            uVar30 = (uint)((int)ppiVar23 + (-1 - (int)ppiVar17)) >> 3;
            do {
              iVar6 = uVar4 * 2;
              iVar29 = uVar4 * 2;
              bVar35 = uVar4 != uVar30;
              piVar7 = (ppiVar17 + iVar29)[1];
              uVar4 = uVar4 + 1;
              ppiVar23[iVar6] = ppiVar17[iVar29];
              (ppiVar23 + iVar6)[1] = piVar7;
            } while (bVar35);
            ppiVar16 = ppiVar23 + (uVar30 + 1) * 2;
          }
          *(int ***)(param_4 + 4) = ppiVar16;
          if (ppiVar31 != ppiVar17) {
            ppiVar16 = (int **)(((int)ppiVar31 + (int)ppiVar23) - (int)ppiVar17);
            do {
              ppiVar24 = ppiVar23 + -2;
              *ppiVar24 = ppiVar17[-2];
              ppiVar1 = ppiVar17 + -1;
              ppiVar17 = ppiVar17 + -2;
              ppiVar23[-1] = *ppiVar1;
              ppiVar23 = ppiVar24;
            } while (ppiVar24 != ppiVar16);
          }
          piVar7 = piVar14;
          if ((ppiVar31 <= &piStack_58) && (&piStack_58 < *(int ***)(param_4 + 4))) {
            piVar7 = piStack_50;
            piVar9 = piStack_4c;
          }
          *ppiVar31 = piVar7;
          ppiVar31[1] = piVar9;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar4 + 1) goto FUN_0c842608;
      uVar27 = (int)ppiVar16 - iVar6 >> 3;
      if ((uint)((int)ppiVar16 - iVar6) < 0x7ffffff1) {
        if (uVar27 * 2 < uVar4 + 1) {
          iVar29 = iVar29 + 8;
          goto LAB_0c842548;
        }
        if ((uVar27 & 0x7fffffff) != 0) {
          iVar29 = uVar27 << 4;
          goto LAB_0c842548;
        }
        if (puVar20 != (undefined4 *)0x0) {
          puVar25 = (undefined4 *)0x0;
          puVar32 = puVar20;
          goto LAB_0c842414;
        }
        puVar32 = (undefined4 *)FUN_0c689664(8);
        puVar25 = puVar32 + 2;
LAB_0c84255c:
        if (puVar32 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar20 = (undefined4 *)0x8;
      }
      else {
        iVar29 = -8;
LAB_0c842548:
        puVar11 = (undefined4 *)FUN_0c689664(iVar29);
        puVar32 = puVar11 + uVar30 * 2;
        puVar25 = (undefined4 *)((int)puVar11 + iVar29);
        if (puVar32 != puVar25) goto LAB_0c84255c;
        if (puVar32 <= puVar11) {
          iVar6 = iVar29 >> 3;
          if (0x1fffffff < (uint)(iVar6 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar22 = FUN_0c689664(iVar6 * 0x10);
          puVar32 = (undefined4 *)(iVar22 + ((uint)(iVar6 << 1) >> 2) * 8);
          puVar25 = (undefined4 *)(iVar22 + iVar6 * 0x10);
          FUN_0c688864(puVar11,iVar29);
          goto LAB_0c84255c;
        }
        puVar32 = puVar32 + (((int)puVar20 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar32 = piStack_58;
        puVar32[1] = piStack_54;
        puVar20 = puVar32 + 2;
      }
      ppiVar23 = *(int ***)param_4;
      if (ppiVar31 != ppiVar23) {
        puVar11 = puVar32;
        ppiVar16 = ppiVar31;
        do {
          puVar18 = puVar11 + -2;
          piVar9 = ppiVar16[-1];
          *puVar18 = ppiVar16[-2];
          puVar11[-1] = piVar9;
          puVar11 = puVar18;
          ppiVar16 = ppiVar16 + -2;
        } while (puVar18 != (undefined4 *)(((int)ppiVar23 - (int)ppiVar31) + (int)puVar32));
        puVar32 = (undefined4 *)
                  ((int)puVar32 + ~((int)ppiVar31 + (-8 - (int)ppiVar23) & 0xfffffff8U ^ 7));
      }
      ppiVar16 = *(int ***)(param_4 + 4);
      if (ppiVar31 != ppiVar16) {
        iVar6 = 0;
        do {
          puVar18 = (undefined4 *)((int)puVar20 + iVar6);
          puVar11 = (undefined4 *)((int)ppiVar31 + iVar6);
          iVar6 = iVar6 + 8;
          uVar12 = puVar11[1];
          *puVar18 = *puVar11;
          puVar18[1] = uVar12;
        } while (iVar6 != (int)ppiVar16 - (int)ppiVar31);
        puVar20 = (undefined4 *)((int)puVar20 + iVar6);
      }
      iVar6 = *(int *)(param_4 + 8);
      *(undefined4 **)param_4 = puVar32;
      *(undefined4 **)(param_4 + 4) = puVar20;
      *(undefined4 **)(param_4 + 8) = puVar25;
      if (ppiVar23 != (int **)0x0) {
        FUN_0c688864(ppiVar23,iVar6 - (int)ppiVar23);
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
  iVar6 = func_0x0c4c85b0(piVar14);
  piVar14 = (int *)((int)piVar14 + iVar6 + 1);
  if ((char)*piVar14 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
}


