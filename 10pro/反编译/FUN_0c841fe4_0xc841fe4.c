// FUN_0c841fe4 @ 0xc841fe4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c841fe4(uint param_1,undefined4 param_2,uint param_3,code *param_4)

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
  char *pcVar14;
  int **ppiVar15;
  int **ppiVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  int *piVar20;
  int iVar21;
  int **ppiVar22;
  int **ppiVar23;
  undefined4 *puVar24;
  int *piVar25;
  uint uVar26;
  int *piVar27;
  int iVar28;
  int *unaff_r5;
  uint uVar29;
  int **ppiVar30;
  int *unaff_r6;
  undefined4 *puVar31;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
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
  
code_r0x0c841fe4:
  *(int *)(unaff_r7[6] + param_3 * 4) = unaff_r5[param_3];
LAB_0c841c3a:
  piVar27 = (int *)(unaff_r7[6] + (param_1 + 1) * 4);
  piVar25 = (int *)((int)piVar27 - (int)unaff_r6);
  piVar8 = (int *)((int)piVar25 >> 2);
  piVar6 = unaff_r6;
LAB_0c841c48:
  if (unaff_r9 != 0) {
    unaff_r7[3] = (int)param_4;
    func_0x0c4c7d80(unaff_r7[6] - unaff_r9,unaff_r8,unaff_r9);
    param_4 = (code *)unaff_r7[3];
  }
  if ((unaff_r8 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar27)) {
    param_4 = (code *)unaff_r7[10];
  }
  piVar4 = (int *)unaff_r7[0x10];
  *unaff_r8 = (int)param_4;
  unaff_r7[6] = (int)piVar27;
  if (piVar4 != unaff_r7 + 0xc) goto LAB_0c841e0c;
LAB_0c841c70:
  unaff_r6 = piVar6;
  if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
    (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
  }
LAB_0c841c7c:
  do {
    iVar28 = unaff_r7[7];
    iVar5 = func_0x0c4c85b0(iVar28);
    pcVar18 = (char *)(iVar28 + iVar5 + 1);
    cVar2 = *pcVar18;
    unaff_r7[7] = (int)pcVar18;
    if (cVar2 == '\0') {
      piVar13 = (int *)0x0;
      if (unaff_r6 != (int *)unaff_r7[6]) {
        piVar13 = (int *)((0x1f - LZCOUNT(piVar8)) * 2);
      }
      FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],piVar13,1);
      puVar19 = (undefined4 *)*unaff_r7;
      piVar6 = (int *)*puVar19;
      piVar4 = (int *)puVar19[1];
      if ((int)piVar25 < 1) goto LAB_0c841d8e;
      iVar5 = puVar19[2];
      param_4 = (code *)(iVar5 - (int)piVar4);
      if ((int)param_4 < (int)piVar25) {
        iVar28 = (int)piVar4 - (int)piVar6;
        pcVar18 = (char *)((int)piVar8 + (iVar28 >> 2));
        if ((char *)0x3fffffff < pcVar18) goto LAB_0c84218e;
        uVar33 = iVar5 - (int)piVar6 >> 2;
        if (_FUN_0c841e30 < (uint)(iVar5 - (int)piVar6)) {
          iVar21 = -4;
LAB_0c84208e:
          iVar7 = FUN_0c689664(iVar21);
          puVar19 = (undefined4 *)*unaff_r7;
          piVar6 = (int *)*puVar19;
          iVar5 = puVar19[2];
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
          unaff_r7[6] = (int)piVar4;
          unaff_r7[7] = 0;
          iVar7 = 0;
        }
        piVar32 = (int *)(iVar7 + iVar28);
        piVar13 = (int *)((int)piVar32 + (int)piVar25);
        piVar8 = unaff_r6;
        piVar27 = piVar32;
        do {
          if (piVar27 != (int *)0x0) {
            *piVar27 = *piVar8;
          }
          piVar27 = piVar27 + 1;
          piVar8 = piVar8 + 1;
        } while (piVar13 != piVar27);
        piVar8 = piVar4;
        piVar27 = piVar32;
        if (piVar4 != piVar6) {
          do {
            piVar20 = piVar8;
            piVar8 = piVar20 + -1;
            piVar27[-1] = *piVar8;
            piVar27 = piVar27 + -1;
          } while (piVar6 != piVar8);
          piVar32 = (int *)((int)piVar32 + ~((int)piVar4 - (int)piVar20 & 0xfffffffcU ^ 3));
        }
        if (piVar4 != (int *)unaff_r7[6]) {
          iVar21 = unaff_r7[6] - (int)piVar4;
          if ((iVar21 - 4U < 0x19) ||
             (piVar25 = (int *)((int)piVar25 + iVar7 + iVar28), piVar25 == piVar4 + 1)) {
            piVar4 = piVar4 + -1;
            piVar8 = piVar13;
            do {
              piVar4 = piVar4 + 1;
              piVar25 = piVar8 + 1;
              *piVar8 = *piVar4;
              piVar8 = piVar25;
            } while (piVar25 != (int *)(iVar21 + (int)piVar13));
          }
          else {
            uVar33 = (iVar21 - 4U >> 2) + 1;
            piVar27 = piVar25 + (uVar33 & 0xfffffffe);
            piVar8 = piVar4;
            do {
              iVar28 = piVar8[1];
              *piVar25 = *piVar8;
              piVar25[1] = iVar28;
              piVar25 = piVar25 + 2;
              piVar8 = piVar8 + 2;
            } while (piVar27 != piVar25);
            if ((uVar33 & 1) != 0) {
              piVar13[uVar33 & 0xfffffffe] = piVar4[uVar33 & 0xfffffffe];
            }
          }
          piVar13 = (int *)(iVar21 + (int)piVar13);
        }
        puVar19 = (undefined4 *)*unaff_r7;
        *puVar19 = piVar32;
        puVar19[1] = piVar13;
        puVar19[2] = unaff_r7[7];
        if (piVar6 != (int *)0x0) {
          FUN_0c688864(piVar6,iVar5 - (int)piVar6);
        }
LAB_0c841d8e:
        if (unaff_r6 == (int *)0x0) {
          return;
        }
      }
      else {
        func_0x0c4c7d80(piVar4,unaff_r6,piVar25);
        *(char **)(*unaff_r7 + 4) = (char *)((int)piVar4 + (int)piVar25);
      }
      FUN_0c688864(unaff_r6,unaff_r7[5] - (int)unaff_r6);
      return;
    }
    uVar33 = func_0x0c4c85b0(unaff_r7[7]);
    if (uVar33 < 0xb) {
      *(char *)(unaff_r7 + 0xc) = (char)(uVar33 << 1);
      iVar5 = (int)unaff_r7 + 0x31;
      if (uVar33 != 0) goto LAB_0c841dc6;
    }
    else {
      uVar29 = uVar33 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar29);
      unaff_r7[0xd] = uVar33;
      unaff_r7[0xe] = iVar5;
      unaff_r7[0xc] = uVar29 | 1;
LAB_0c841dc6:
      iVar5 = func_0x0c4c8db0(iVar5,unaff_r7[7],uVar33);
    }
    iVar28 = unaff_r7[4];
    *(undefined1 *)(iVar5 + uVar33) = 0;
    param_4 = (code *)FUN_0c841150(iVar28,unaff_r7 + 0xc);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      unaff_r7[3] = (int)param_4;
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
      param_4 = (code *)unaff_r7[3];
    }
    piVar25 = (int *)(unaff_r7[6] - (int)unaff_r6);
    piVar8 = (int *)((int)piVar25 >> 2);
  } while (param_4 == (code *)0x0);
  unaff_r7[9] = (int)param_4;
  unaff_r7[0xc] = 0x2cda9184;
  piVar27 = unaff_r7 + 0xc;
  unaff_r7[0x10] = (int)piVar27;
  uVar3 = *(ushort *)(param_4 + 8);
  piVar6 = unaff_r6;
  if (piVar8 != (int *)0x0) {
    piVar4 = (int *)0x0;
    unaff_r7[2] = (int)piVar25;
    unaff_r7[3] = (int)param_4;
    unaff_r7[1] = (int)piVar8;
    piVar13 = piVar27;
    do {
      piVar25 = (int *)((uint)((int)piVar8 + (int)piVar4) >> 1);
      iVar5 = unaff_r6[(int)piVar25];
      unaff_r7[0xb] = iVar5;
      if (piVar27 == (int *)0x0) goto LAB_0c84218e;
      param_4 = *(code **)(*piVar27 + 0x18);
      if (param_4 == unaff_r11) {
        uVar33 = (uint)*(ushort *)(iVar5 + 8);
      }
      else {
        uVar33 = (*param_4)(piVar27,unaff_r7 + 0xb);
      }
      if (uVar33 < uVar3) {
        piVar4 = (int *)((int)piVar25 + 1);
        if (piVar8 <= piVar4) goto LAB_0c841bd6;
      }
      else {
        piVar13 = (int *)unaff_r6[(int)piVar25];
        piVar8 = (int *)unaff_r7[0x10];
        unaff_r7[10] = (int)piVar13;
        if (piVar8 == (int *)0x0) goto LAB_0c84218e;
        param_4 = *(code **)(*piVar8 + 0x18);
        if (param_4 == unaff_r11) {
          uVar33 = (uint)*(ushort *)(piVar13 + 2);
        }
        else {
          uVar33 = (*param_4)(piVar8,unaff_r7 + 10);
        }
        if ((uVar33 <= uVar3) || (piVar8 = piVar25, piVar25 <= piVar4)) goto LAB_0c841bd6;
      }
      piVar27 = (int *)unaff_r7[0x10];
    } while( true );
  }
  piVar13 = (int *)unaff_r7[6];
  if (piVar13 == (int *)unaff_r7[5]) {
    pcVar18 = (char *)0x1;
    goto LAB_0c841f10;
  }
  piVar4 = unaff_r7 + 0xc;
  goto LAB_0c841df4;
LAB_0c841bd6:
  piVar8 = (int *)unaff_r7[1];
  piVar25 = (int *)unaff_r7[2];
  param_4 = (code *)unaff_r7[3];
  if (piVar8 <= piVar4) {
    piVar13 = (int *)unaff_r7[6];
    if (piVar13 == (int *)unaff_r7[5]) {
      pcVar18 = (char *)((int)piVar8 + 1);
      if ((char *)0x3fffffff < pcVar18) goto LAB_0c84218e;
LAB_0c841f10:
      uVar33 = unaff_r7[5] - (int)unaff_r6;
      if (uVar33 < 0x7ffffff9) {
        pcVar14 = (char *)(((int)uVar33 >> 2) << 1);
        if (pcVar14 < pcVar18) {
          pcVar14 = pcVar18;
        }
        iVar5 = (int)pcVar14 << 2;
      }
      else {
        iVar5 = -4;
      }
      unaff_r7[3] = (int)param_4;
      iVar28 = FUN_0c689664(iVar5);
      iVar5 = iVar28 + iVar5;
      piVar6 = (int *)(iVar28 + (int)piVar25);
      unaff_r7[5] = iVar5;
      if (piVar6 != (int *)0x0) {
        iVar5 = unaff_r7[3];
      }
      piVar27 = piVar6 + 1;
      if (piVar6 != (int *)0x0) {
        *(int *)(iVar28 + (int)piVar25) = iVar5;
      }
      piVar25 = piVar6;
      piVar8 = (int *)unaff_r7[6];
      if (unaff_r6 == (int *)unaff_r7[6]) {
        piVar8 = (int *)0x1;
        piVar25 = (int *)0x4;
      }
      else {
        do {
          piVar4 = piVar8;
          piVar8 = piVar4 + -1;
          piVar25[-1] = *piVar8;
          piVar25 = piVar25 + -1;
        } while (unaff_r6 != piVar8);
        uVar29 = ~(unaff_r7[6] - (int)piVar4 & 0xfffffffcU ^ 3);
        piVar25 = (int *)(4 - uVar29);
        piVar6 = (int *)((int)piVar6 + uVar29);
        piVar8 = (int *)((int)piVar25 >> 2);
      }
      if (unaff_r6 != (int *)0x0) {
        FUN_0c688864(unaff_r6,uVar33);
      }
      piVar4 = (int *)unaff_r7[0x10];
      unaff_r7[6] = (int)piVar27;
    }
    else {
      piVar4 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (piVar13 != (int *)0x0) {
        *piVar13 = (int)param_4;
      }
      piVar25 = (int *)((int)(piVar13 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(piVar13 + 1);
      piVar8 = (int *)((int)piVar25 >> 2);
    }
    goto LAB_0c841e02;
  }
  piVar27 = (int *)unaff_r7[6];
  piVar13 = (int *)((int)piVar4 * 4);
  unaff_r8 = unaff_r6 + (int)piVar4;
  if (piVar27 < (int *)unaff_r7[5]) {
    piVar32 = unaff_r8 + 1;
    if (piVar27 != unaff_r8) goto code_r0x0c841c00;
    if (piVar27 != (int *)0x0) {
      *piVar27 = (int)param_4;
    }
    piVar25 = (int *)((int)piVar32 - (int)unaff_r6);
    piVar4 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar32;
    piVar8 = (int *)((int)piVar25 >> 2);
    goto LAB_0c841e02;
  }
  piVar4 = (int *)((int)piVar8 + 1);
  if ((int *)0x3fffffff < piVar4) {
LAB_0c84218e:
    heapcheck();
    if ((char)*piVar13 == '\0') {
      return;
    }
    piStack_24 = piVar25;
    piStack_20 = piVar4;
    piStack_1c = unaff_r6;
    goto LAB_0c8421b2;
  }
  uVar29 = unaff_r7[5] - (int)unaff_r6;
  uVar33 = (int)uVar29 >> 2;
  if (uVar29 < 0x7ffffff9) {
    if ((int *)(uVar33 * 2) < piVar4) {
      piVar8 = piVar25 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar33 & 0x7fffffff) != 0) {
      piVar8 = (int *)(uVar33 << 3);
      goto LAB_0c841f8e;
    }
    if (piVar13 != (int *)0x0) {
      unaff_r7[5] = 0;
      piVar25 = piVar13 + 1;
      piVar6 = piVar13;
      goto LAB_0c841e76;
    }
    unaff_r7[3] = 0;
    unaff_r7[5] = (int)param_4;
    piVar6 = (int *)FUN_0c689664(4);
    param_4 = (code *)unaff_r7[5];
    piVar13 = (int *)unaff_r7[3];
    if (piVar6 != (int *)0x0) {
      piVar25 = piVar6 + 1;
      unaff_r7[5] = (int)piVar25;
      goto LAB_0c841e76;
    }
    piVar25 = (int *)0x4;
    unaff_r7[5] = 4;
  }
  else {
    piVar8 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)piVar13;
    unaff_r7[3] = (int)param_4;
    piVar25 = (int *)FUN_0c689664(piVar8);
    piVar13 = (int *)unaff_r7[5];
    piVar6 = (int *)((int)piVar25 + (int)piVar13);
    unaff_r7[5] = (int)piVar25 + (int)piVar8;
    param_4 = (code *)unaff_r7[3];
    if (piVar6 == (int *)((int)piVar25 + (int)piVar8)) {
      if (piVar6 <= piVar25) {
        piVar4 = (int *)(((int)piVar8 >> 2) << 1);
        if ((int *)0x3fffffff < piVar4) goto LAB_0c84218e;
        unaff_r7[2] = (int)piVar13;
        unaff_r7[3] = (int)param_4;
        iVar5 = ((int)piVar8 >> 2) << 3;
        unaff_r7[5] = iVar5;
        iVar5 = FUN_0c689664(iVar5);
        unaff_r7[5] = unaff_r7[5] + iVar5;
        piVar6 = (int *)(((uint)piVar4 & 0xfffffffc) + iVar5);
        FUN_0c688864(piVar25,piVar8);
        piVar13 = (int *)unaff_r7[2];
        param_4 = (code *)unaff_r7[3];
        goto LAB_0c841faa;
      }
      piVar6 = piVar6 + -(((int)piVar13 >> 2) + 1 >> 1);
      piVar25 = piVar6 + 1;
LAB_0c841e76:
      *piVar6 = (int)param_4;
    }
    else {
LAB_0c841faa:
      if (piVar6 != (int *)0x0) {
        piVar25 = piVar6 + 1;
        goto LAB_0c841e76;
      }
      piVar25 = (int *)0x4;
    }
    piVar27 = piVar6;
    piVar8 = unaff_r8;
    if (unaff_r6 != unaff_r8) {
      do {
        piVar8 = piVar8 + -1;
        piVar27[-1] = *piVar8;
        piVar27 = piVar27 + -1;
      } while (piVar8 != unaff_r6);
      piVar6 = (int *)((int)piVar6 + ~((uint)(piVar13 + -1) ^ 3));
    }
  }
  if ((int *)unaff_r7[6] == unaff_r8) {
    unaff_r7[6] = (int)piVar25;
  }
  else {
    iVar5 = unaff_r7[6] - (int)unaff_r8;
    if ((iVar5 - 4U < 0x19) || (piVar25 == (int *)((int)(piVar13 + 1) + (int)unaff_r6))) {
      piVar8 = unaff_r8 + -1;
      piVar27 = piVar25;
      do {
        piVar8 = piVar8 + 1;
        piVar4 = piVar27 + 1;
        *piVar27 = *piVar8;
        piVar27 = piVar4;
      } while ((int *)(iVar5 + (int)piVar25) != piVar4);
    }
    else {
      uVar33 = (iVar5 - 4U >> 2) + 1;
      piVar8 = unaff_r8;
      piVar27 = piVar25;
      do {
        iVar28 = *piVar8;
        iVar21 = piVar8[1];
        piVar8 = piVar8 + 2;
        *piVar27 = iVar28;
        piVar27[1] = iVar21;
        piVar27 = piVar27 + 2;
      } while (piVar8 != unaff_r8 + (uVar33 & 0xfffffffe));
      if ((uVar33 & 1) != 0) {
        piVar25[uVar33 & 0xfffffffe] = unaff_r8[uVar33 & 0xfffffffe];
      }
    }
    piVar25 = (int *)(iVar5 + (int)piVar25);
    unaff_r7[6] = (int)piVar25;
  }
  piVar25 = (int *)((int)piVar25 - (int)piVar6);
  piVar8 = (int *)((int)piVar25 >> 2);
  if (unaff_r6 != (int *)0x0) {
    FUN_0c688864(unaff_r6,uVar29);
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
  unaff_r9 = (int)piVar27 - (int)piVar32;
  unaff_r5 = (int *)((int)unaff_r8 + unaff_r9);
  if (piVar27 <= unaff_r5) goto LAB_0c841c48;
  pcVar18 = (char *)((int)piVar27 + (-1 - (int)unaff_r5));
  if (pcVar18 < (char *)0x1c) {
    piVar6 = (int *)unaff_r7[6];
    piVar8 = piVar6;
    goto LAB_0c841c2c;
  }
  piVar8 = (int *)((char *)((int)piVar13 + unaff_r9) + 4 + (int)unaff_r6);
  if (piVar27 == piVar8) {
    piVar6 = (int *)unaff_r7[6];
LAB_0c841c2c:
    do {
      piVar25 = unaff_r5 + 1;
      *piVar8 = *unaff_r5;
      unaff_r5 = piVar25;
      piVar8 = piVar8 + 1;
    } while (piVar25 < piVar6);
    param_1 = (uint)pcVar18 >> 2;
    goto LAB_0c841c3a;
  }
  param_1 = (uint)pcVar18 >> 2;
  uVar33 = param_1 + 1;
  piVar8 = (int *)((char *)((int)piVar13 + unaff_r9) + (int)unaff_r6);
  piVar6 = piVar8 + (uVar33 & 0xfffffffe);
  unaff_r7[3] = (int)param_4;
  do {
    iVar5 = *piVar8;
    iVar28 = piVar8[1];
    piVar8 = piVar8 + 2;
    *piVar27 = iVar5;
    piVar27[1] = iVar28;
    piVar27 = piVar27 + 2;
  } while (piVar6 != piVar8);
  param_4 = (code *)unaff_r7[3];
  param_3 = uVar33 & 0xfffffffe;
  if ((uVar33 & 1) != 0) goto code_r0x0c841fe4;
  goto LAB_0c841c3a;
LAB_0c8421b2:
  uVar33 = func_0x0c4c85b0(piVar13);
  if (uVar33 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar33 << 1));
    iVar5 = (int)&uStack_40 + 1;
    if (uVar33 != 0) goto LAB_0c842398;
  }
  else {
    uVar29 = uVar33 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar29);
    uStack_40 = uVar29 | 1;
    uStack_3c = uVar33;
    iStack_38 = iVar5;
LAB_0c842398:
    iVar5 = func_0x0c4c8db0(iVar5,piVar13,uVar33);
  }
  *(undefined1 *)(iVar5 + uVar33) = 0;
  piVar8 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar8 != (int *)0x0) {
    iVar5 = *(int *)param_4;
    ppiVar22 = *(int ***)(param_4 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar33 = (int)ppiVar22 - iVar5 >> 3;
    uVar3 = *(ushort *)(piVar8 + 2);
    piStack_58 = piVar13;
    piStack_54 = piVar8;
    if (uVar33 == 0) {
      ppiVar15 = *(int ***)(param_4 + 8);
      if (ppiVar22 == ppiVar15) {
        uVar33 = 1;
        iVar28 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar15 - iVar5) < 0x7ffffff1) {
          uVar29 = ((int)ppiVar15 - iVar5 >> 3) << 1;
          if (uVar29 < uVar33) {
            uVar29 = uVar33;
          }
          iVar5 = uVar29 << 3;
        }
        else {
          iVar5 = -8;
        }
        iVar21 = FUN_0c689664(iVar5);
        puVar19 = (undefined4 *)(iVar21 + iVar28);
        if (puVar19 != (undefined4 *)0x0) {
          *puVar19 = piStack_58;
          puVar19[1] = piStack_54;
        }
        puVar34 = puVar19 + 2;
        puVar10 = *(undefined4 **)param_4;
        puVar17 = *(undefined4 **)(param_4 + 4);
        puVar24 = puVar19;
        puVar31 = puVar17;
        if (puVar17 != puVar10) {
          do {
            puVar12 = puVar31 + -2;
            uVar11 = puVar31[-1];
            puVar24[-2] = *puVar12;
            puVar24[-1] = uVar11;
            puVar24 = puVar24 + -2;
            puVar31 = puVar12;
          } while (puVar12 != puVar10);
          puVar19 = (undefined4 *)
                    ((int)puVar19 + ~((int)puVar17 + (-8 - (int)puVar10) & 0xfffffff8U ^ 7));
        }
        iVar28 = *(int *)(param_4 + 8);
        *(undefined4 **)param_4 = puVar19;
        *(undefined4 **)(param_4 + 4) = puVar34;
        *(int *)(param_4 + 8) = iVar21 + iVar5;
        if (puVar10 != (undefined4 *)0x0) {
          FUN_0c688864(puVar10,iVar28 - (int)puVar10);
        }
        goto LAB_0c842318;
      }
LAB_0c8423ac:
      if (ppiVar22 != (int **)0x0) {
        *ppiVar22 = piStack_58;
        ppiVar22[1] = piStack_54;
      }
      *(int ***)(param_4 + 4) = ppiVar22 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar29 = 0;
      do {
        while( true ) {
          uVar26 = uVar29 + uVar33 >> 1;
          puVar19 = (undefined4 *)(iVar5 + uVar26 * 8);
          uStack_48 = *puVar19;
          iStack_44 = puVar19[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar9 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar9 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar5 = *(int *)param_4;
          }
          if (uVar9 < uVar3) break;
          puVar19 = (undefined4 *)(iVar5 + uVar26 * 8);
          piStack_50 = (int *)*puVar19;
          piStack_4c = (int *)puVar19[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar33 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar33 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar5 = *(int *)param_4;
          }
          if ((uVar33 <= uVar3) || (uVar33 = uVar26, uVar26 <= uVar29)) goto LAB_0c842284;
        }
        uVar29 = uVar26 + 1;
      } while (uVar29 < uVar33);
LAB_0c842284:
      ppiVar22 = *(int ***)(param_4 + 4);
      ppiVar15 = *(int ***)(param_4 + 8);
      iVar28 = (int)ppiVar22 - iVar5;
      uVar33 = iVar28 >> 3;
      if (uVar33 <= uVar29) {
        if (ppiVar22 == ppiVar15) {
          uVar33 = uVar33 + 1;
          if (0x1fffffff < uVar33) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar19 = (undefined4 *)(uVar29 * 8);
      ppiVar30 = (int **)(iVar5 + uVar29 * 8);
      if (ppiVar22 < ppiVar15) {
        if (ppiVar22 == ppiVar30) {
          if (ppiVar22 != (int **)0x0) {
            *ppiVar22 = piStack_58;
            ppiVar22[1] = piStack_54;
          }
          *(int ***)(param_4 + 4) = ppiVar22 + 2;
        }
        else {
          ppiVar16 = ppiVar22 + -2;
          ppiVar15 = ppiVar22;
          if ((int **)0x7 < ppiVar22) {
            uVar33 = 0;
            uVar29 = (uint)((int)ppiVar22 + (-1 - (int)ppiVar16)) >> 3;
            do {
              iVar5 = uVar33 * 2;
              iVar28 = uVar33 * 2;
              bVar35 = uVar33 != uVar29;
              piVar6 = (ppiVar16 + iVar28)[1];
              uVar33 = uVar33 + 1;
              ppiVar22[iVar5] = ppiVar16[iVar28];
              (ppiVar22 + iVar5)[1] = piVar6;
            } while (bVar35);
            ppiVar15 = ppiVar22 + (uVar29 + 1) * 2;
          }
          *(int ***)(param_4 + 4) = ppiVar15;
          if (ppiVar30 != ppiVar16) {
            ppiVar15 = (int **)(((int)ppiVar30 + (int)ppiVar22) - (int)ppiVar16);
            do {
              ppiVar23 = ppiVar22 + -2;
              *ppiVar23 = ppiVar16[-2];
              ppiVar1 = ppiVar16 + -1;
              ppiVar16 = ppiVar16 + -2;
              ppiVar22[-1] = *ppiVar1;
              ppiVar22 = ppiVar23;
            } while (ppiVar23 != ppiVar15);
          }
          piVar6 = piVar13;
          if ((ppiVar30 <= &piStack_58) && (&piStack_58 < *(int ***)(param_4 + 4))) {
            piVar6 = piStack_50;
            piVar8 = piStack_4c;
          }
          *ppiVar30 = piVar6;
          ppiVar30[1] = piVar8;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar33 + 1) goto FUN_0c842608;
      uVar26 = (int)ppiVar15 - iVar5 >> 3;
      if ((uint)((int)ppiVar15 - iVar5) < 0x7ffffff1) {
        if (uVar26 * 2 < uVar33 + 1) {
          iVar28 = iVar28 + 8;
          goto LAB_0c842548;
        }
        if ((uVar26 & 0x7fffffff) != 0) {
          iVar28 = uVar26 << 4;
          goto LAB_0c842548;
        }
        if (puVar19 != (undefined4 *)0x0) {
          puVar24 = (undefined4 *)0x0;
          puVar31 = puVar19;
          goto LAB_0c842414;
        }
        puVar31 = (undefined4 *)FUN_0c689664(8);
        puVar24 = puVar31 + 2;
LAB_0c84255c:
        if (puVar31 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar19 = (undefined4 *)0x8;
      }
      else {
        iVar28 = -8;
LAB_0c842548:
        puVar10 = (undefined4 *)FUN_0c689664(iVar28);
        puVar31 = puVar10 + uVar29 * 2;
        puVar24 = (undefined4 *)((int)puVar10 + iVar28);
        if (puVar31 != puVar24) goto LAB_0c84255c;
        if (puVar31 <= puVar10) {
          iVar5 = iVar28 >> 3;
          if (0x1fffffff < (uint)(iVar5 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar21 = FUN_0c689664(iVar5 * 0x10);
          puVar31 = (undefined4 *)(iVar21 + ((uint)(iVar5 << 1) >> 2) * 8);
          puVar24 = (undefined4 *)(iVar21 + iVar5 * 0x10);
          FUN_0c688864(puVar10,iVar28);
          goto LAB_0c84255c;
        }
        puVar31 = puVar31 + (((int)puVar19 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar31 = piStack_58;
        puVar31[1] = piStack_54;
        puVar19 = puVar31 + 2;
      }
      ppiVar22 = *(int ***)param_4;
      if (ppiVar30 != ppiVar22) {
        puVar10 = puVar31;
        ppiVar15 = ppiVar30;
        do {
          puVar17 = puVar10 + -2;
          piVar8 = ppiVar15[-1];
          *puVar17 = ppiVar15[-2];
          puVar10[-1] = piVar8;
          puVar10 = puVar17;
          ppiVar15 = ppiVar15 + -2;
        } while (puVar17 != (undefined4 *)(((int)ppiVar22 - (int)ppiVar30) + (int)puVar31));
        puVar31 = (undefined4 *)
                  ((int)puVar31 + ~((int)ppiVar30 + (-8 - (int)ppiVar22) & 0xfffffff8U ^ 7));
      }
      ppiVar15 = *(int ***)(param_4 + 4);
      if (ppiVar30 != ppiVar15) {
        iVar5 = 0;
        do {
          puVar17 = (undefined4 *)((int)puVar19 + iVar5);
          puVar10 = (undefined4 *)((int)ppiVar30 + iVar5);
          iVar5 = iVar5 + 8;
          uVar11 = puVar10[1];
          *puVar17 = *puVar10;
          puVar17[1] = uVar11;
        } while (iVar5 != (int)ppiVar15 - (int)ppiVar30);
        puVar19 = (undefined4 *)((int)puVar19 + iVar5);
      }
      iVar5 = *(int *)(param_4 + 8);
      *(undefined4 **)param_4 = puVar31;
      *(undefined4 **)(param_4 + 4) = puVar19;
      *(undefined4 **)(param_4 + 8) = puVar24;
      if (ppiVar22 != (int **)0x0) {
        FUN_0c688864(ppiVar22,iVar5 - (int)ppiVar22);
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


