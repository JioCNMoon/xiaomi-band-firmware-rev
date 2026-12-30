// FUN_0c842014 @ 0xc842014  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c842014(int *param_1,int param_2,int *param_3,int param_4)

{
  int **ppiVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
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
  int *piVar22;
  int iVar23;
  int **ppiVar24;
  int **ppiVar25;
  undefined4 *puVar26;
  int unaff_r4;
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
  int *unaff_r10;
  code *unaff_r11;
  uint in_r12;
  uint uVar33;
  int *in_lr;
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
  
code_r0x0c842014:
  param_1 = param_1 + 2;
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3 = param_3 + 2;
  if (param_1 == in_lr) {
    bVar35 = (in_r12 & 1) != 0;
    if (bVar35) {
      param_3 = (int *)unaff_r8[in_r12 & 0xfffffffe];
    }
    piVar9 = (int *)(param_2 + (int)unaff_r10);
    if (bVar35) {
      unaff_r10[in_r12 & 0xfffffffe] = (int)param_3;
    }
LAB_0c841ec8:
    unaff_r7[6] = (int)piVar9;
    param_3 = piVar9;
FUN_0c841ecc:
    param_3 = (int *)((int)param_3 - (int)unaff_r5);
    piVar9 = (int *)((int)param_3 >> 2);
    if (unaff_r6 != (int *)0x0) {
      FUN_0c688864(unaff_r6,unaff_r9);
    }
    piVar6 = (int *)unaff_r7[0x10];
    unaff_r6 = unaff_r5;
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
      iVar28 = unaff_r7[7];
      iVar4 = func_0x0c4c85b0(iVar28);
      pcVar19 = (char *)(iVar28 + iVar4 + 1);
      cVar2 = *pcVar19;
      unaff_r7[7] = (int)pcVar19;
      if (cVar2 == '\0') {
        piVar13 = (int *)0x0;
        if (unaff_r6 != (int *)unaff_r7[6]) {
          piVar13 = (int *)((0x1f - LZCOUNT(piVar9)) * 2);
        }
        FUN_0c83f5a8(unaff_r6,(int *)unaff_r7[6],piVar13,1);
        puVar20 = (undefined4 *)*unaff_r7;
        piVar5 = (int *)*puVar20;
        piVar6 = (int *)puVar20[1];
        if ((int)param_3 < 1) goto LAB_0c841d8e;
        iVar4 = puVar20[2];
        pcVar21 = (code *)(iVar4 - (int)piVar6);
        if ((int)pcVar21 < (int)param_3) {
          iVar28 = (int)piVar6 - (int)piVar5;
          pcVar19 = (char *)((int)piVar9 + (iVar28 >> 2));
          if ((char *)0x3fffffff < pcVar19) goto LAB_0c84218e;
          uVar33 = iVar4 - (int)piVar5 >> 2;
          if (_FUN_0c841e30 < (uint)(iVar4 - (int)piVar5)) {
            iVar23 = -4;
LAB_0c84208e:
            iVar7 = FUN_0c689664(iVar23);
            puVar20 = (undefined4 *)*unaff_r7;
            piVar5 = (int *)*puVar20;
            iVar4 = puVar20[2];
            unaff_r7[6] = puVar20[1];
            unaff_r7[7] = iVar7 + iVar23;
          }
          else {
            if ((char *)(uVar33 * 2) < pcVar19) {
              iVar23 = (int)pcVar19 * 4;
              goto LAB_0c84208e;
            }
            if ((uVar33 & 0x7fffffff) != 0) {
              iVar23 = uVar33 << 3;
              goto LAB_0c84208e;
            }
            unaff_r7[6] = (int)piVar6;
            unaff_r7[7] = 0;
            iVar7 = 0;
          }
          piVar32 = (int *)(iVar7 + iVar28);
          piVar14 = (int *)((int)piVar32 + (int)param_3);
          piVar9 = unaff_r6;
          piVar13 = piVar32;
          do {
            if (piVar13 != (int *)0x0) {
              *piVar13 = *piVar9;
            }
            piVar13 = piVar13 + 1;
            piVar9 = piVar9 + 1;
          } while (piVar14 != piVar13);
          piVar9 = piVar6;
          piVar13 = piVar32;
          if (piVar6 != piVar5) {
            do {
              piVar22 = piVar9;
              piVar9 = piVar22 + -1;
              piVar13[-1] = *piVar9;
              piVar13 = piVar13 + -1;
            } while (piVar5 != piVar9);
            piVar32 = (int *)((int)piVar32 + ~((int)piVar6 - (int)piVar22 & 0xfffffffcU ^ 3));
          }
          if (piVar6 != (int *)unaff_r7[6]) {
            iVar23 = unaff_r7[6] - (int)piVar6;
            if ((iVar23 - 4U < 0x19) ||
               (param_3 = (int *)((int)param_3 + iVar7 + iVar28), param_3 == piVar6 + 1)) {
              piVar6 = piVar6 + -1;
              piVar9 = piVar14;
              do {
                piVar6 = piVar6 + 1;
                piVar13 = piVar9 + 1;
                *piVar9 = *piVar6;
                piVar9 = piVar13;
              } while (piVar13 != (int *)(iVar23 + (int)piVar14));
            }
            else {
              uVar33 = (iVar23 - 4U >> 2) + 1;
              piVar13 = param_3 + (uVar33 & 0xfffffffe);
              piVar9 = piVar6;
              do {
                iVar28 = piVar9[1];
                *param_3 = *piVar9;
                param_3[1] = iVar28;
                param_3 = param_3 + 2;
                piVar9 = piVar9 + 2;
              } while (piVar13 != param_3);
              if ((uVar33 & 1) != 0) {
                piVar14[uVar33 & 0xfffffffe] = piVar6[uVar33 & 0xfffffffe];
              }
            }
            piVar14 = (int *)(iVar23 + (int)piVar14);
          }
          puVar20 = (undefined4 *)*unaff_r7;
          *puVar20 = piVar32;
          puVar20[1] = piVar14;
          puVar20[2] = unaff_r7[7];
          if (piVar5 != (int *)0x0) {
            FUN_0c688864(piVar5,iVar4 - (int)piVar5);
          }
LAB_0c841d8e:
          if (unaff_r6 == (int *)0x0) {
            return;
          }
        }
        else {
          func_0x0c4c7d80(piVar6,unaff_r6,param_3);
          *(char **)(*unaff_r7 + 4) = (char *)((int)piVar6 + (int)param_3);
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
        uVar29 = uVar33 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar29);
        unaff_r7[0xd] = uVar33;
        unaff_r7[0xe] = iVar4;
        unaff_r7[0xc] = uVar29 | 1;
LAB_0c841dc6:
        iVar4 = func_0x0c4c8db0(iVar4,unaff_r7[7],uVar33);
      }
      iVar28 = unaff_r7[4];
      *(undefined1 *)(iVar4 + uVar33) = 0;
      pcVar21 = (code *)FUN_0c841150(iVar28,unaff_r7 + 0xc);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
        unaff_r7[3] = (int)pcVar21;
        FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
        pcVar21 = (code *)unaff_r7[3];
      }
      param_3 = (int *)(unaff_r7[6] - (int)unaff_r6);
      piVar9 = (int *)((int)param_3 >> 2);
    } while (pcVar21 == (code *)0x0);
    unaff_r7[9] = (int)pcVar21;
    unaff_r7[0xc] = 0x2cda9184;
    piVar5 = unaff_r7 + 0xc;
    unaff_r7[0x10] = (int)piVar5;
    uVar3 = *(ushort *)(pcVar21 + 8);
    if (piVar9 != (int *)0x0) {
      piVar6 = (int *)0x0;
      unaff_r7[2] = (int)param_3;
      unaff_r7[3] = (int)pcVar21;
      unaff_r7[1] = (int)piVar9;
      piVar13 = piVar5;
      do {
        param_3 = (int *)((uint)((int)piVar9 + (int)piVar6) >> 1);
        iVar4 = unaff_r6[(int)param_3];
        unaff_r7[0xb] = iVar4;
        if (piVar5 == (int *)0x0) goto LAB_0c84218e;
        pcVar21 = *(code **)(*piVar5 + 0x18);
        if (pcVar21 == unaff_r11) {
          uVar33 = (uint)*(ushort *)(iVar4 + 8);
        }
        else {
          uVar33 = (*pcVar21)(piVar5,unaff_r7 + 0xb);
        }
        if (uVar33 < uVar3) {
          piVar6 = (int *)((int)param_3 + 1);
          if (piVar9 <= piVar6) goto LAB_0c841bd6;
        }
        else {
          piVar13 = (int *)unaff_r6[(int)param_3];
          piVar9 = (int *)unaff_r7[0x10];
          unaff_r7[10] = (int)piVar13;
          if (piVar9 == (int *)0x0) goto LAB_0c84218e;
          pcVar21 = *(code **)(*piVar9 + 0x18);
          if (pcVar21 == unaff_r11) {
            uVar33 = (uint)*(ushort *)(piVar13 + 2);
          }
          else {
            uVar33 = (*pcVar21)(piVar9,unaff_r7 + 10);
          }
          if ((uVar33 <= uVar3) || (piVar9 = param_3, param_3 <= piVar6)) goto LAB_0c841bd6;
        }
        piVar5 = (int *)unaff_r7[0x10];
      } while( true );
    }
    piVar13 = (int *)unaff_r7[6];
    if (piVar13 != (int *)unaff_r7[5]) {
      piVar6 = unaff_r7 + 0xc;
      goto LAB_0c841df4;
    }
    pcVar19 = (char *)0x1;
    goto LAB_0c841f10;
  }
  goto LAB_0c842010;
LAB_0c841bd6:
  piVar9 = (int *)unaff_r7[1];
  param_3 = (int *)unaff_r7[2];
  pcVar21 = (code *)unaff_r7[3];
  if (piVar9 <= piVar6) {
    piVar13 = (int *)unaff_r7[6];
    if (piVar13 != (int *)unaff_r7[5]) {
      piVar6 = (int *)unaff_r7[0x10];
LAB_0c841df4:
      if (piVar13 != (int *)0x0) {
        *piVar13 = (int)pcVar21;
      }
      param_3 = (int *)((int)(piVar13 + 1) - (int)unaff_r6);
      unaff_r7[6] = (int)(piVar13 + 1);
      piVar9 = (int *)((int)param_3 >> 2);
      goto LAB_0c841e02;
    }
    pcVar19 = (char *)((int)piVar9 + 1);
    if ((char *)0x3fffffff < pcVar19) goto LAB_0c84218e;
LAB_0c841f10:
    uVar33 = unaff_r7[5] - (int)unaff_r6;
    if (uVar33 < 0x7ffffff9) {
      pcVar15 = (char *)(((int)uVar33 >> 2) << 1);
      if (pcVar15 < pcVar19) {
        pcVar15 = pcVar19;
      }
      iVar4 = (int)pcVar15 << 2;
    }
    else {
      iVar4 = -4;
    }
    unaff_r7[3] = (int)pcVar21;
    iVar28 = FUN_0c689664(iVar4);
    iVar4 = iVar28 + iVar4;
    piVar13 = (int *)(iVar28 + (int)param_3);
    unaff_r7[5] = iVar4;
    if (piVar13 != (int *)0x0) {
      iVar4 = unaff_r7[3];
    }
    piVar5 = piVar13 + 1;
    if (piVar13 != (int *)0x0) {
      *(int *)(iVar28 + (int)param_3) = iVar4;
    }
    piVar6 = piVar13;
    piVar9 = (int *)unaff_r7[6];
    if (unaff_r6 == (int *)unaff_r7[6]) {
      piVar9 = (int *)0x1;
      param_3 = (int *)0x4;
    }
    else {
      do {
        piVar14 = piVar9;
        piVar9 = piVar14 + -1;
        piVar6[-1] = *piVar9;
        piVar6 = piVar6 + -1;
      } while (unaff_r6 != piVar9);
      uVar29 = ~(unaff_r7[6] - (int)piVar14 & 0xfffffffcU ^ 3);
      param_3 = (int *)(4 - uVar29);
      piVar13 = (int *)((int)piVar13 + uVar29);
      piVar9 = (int *)((int)param_3 >> 2);
    }
    if (unaff_r6 != (int *)0x0) {
      FUN_0c688864(unaff_r6,uVar33);
    }
    piVar6 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar5;
    unaff_r6 = piVar13;
    goto LAB_0c841e02;
  }
  piVar5 = (int *)unaff_r7[6];
  piVar13 = (int *)((int)piVar6 * 4);
  param_1 = unaff_r6 + (int)piVar6;
  if ((int *)unaff_r7[5] <= piVar5) goto LAB_0c841e3c;
  piVar14 = param_1 + 1;
  if (piVar5 == param_1) {
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)pcVar21;
    }
    param_3 = (int *)((int)piVar14 - (int)unaff_r6);
    piVar6 = (int *)unaff_r7[0x10];
    unaff_r7[6] = (int)piVar14;
    piVar9 = (int *)((int)param_3 >> 2);
    goto LAB_0c841e02;
  }
  iVar4 = (int)piVar5 - (int)piVar14;
  piVar6 = (int *)((int)param_1 + iVar4);
  if (piVar5 <= piVar6) goto LAB_0c841c48;
  pcVar19 = (char *)((int)piVar5 + (-1 - (int)piVar6));
  if (pcVar19 < (char *)0x1c) {
    piVar13 = (int *)unaff_r7[6];
    piVar9 = piVar13;
LAB_0c841c2c:
    do {
      piVar5 = piVar6 + 1;
      *piVar9 = *piVar6;
      piVar6 = piVar5;
      piVar9 = piVar9 + 1;
    } while (piVar5 < piVar13);
  }
  else {
    piVar9 = (int *)((char *)((int)piVar13 + iVar4) + 4 + (int)unaff_r6);
    if (piVar5 == piVar9) {
      piVar13 = (int *)unaff_r7[6];
      goto LAB_0c841c2c;
    }
    uVar33 = ((uint)pcVar19 >> 2) + 1;
    piVar9 = (int *)((char *)((int)piVar13 + iVar4) + (int)unaff_r6);
    piVar13 = piVar9 + (uVar33 & 0xfffffffe);
    unaff_r7[3] = (int)pcVar21;
    do {
      iVar28 = *piVar9;
      iVar23 = piVar9[1];
      piVar9 = piVar9 + 2;
      *piVar5 = iVar28;
      piVar5[1] = iVar23;
      piVar5 = piVar5 + 2;
    } while (piVar13 != piVar9);
    pcVar21 = (code *)unaff_r7[3];
    if ((uVar33 & 1) != 0) {
      *(int *)(unaff_r7[6] + (uVar33 & 0xfffffffe) * 4) = piVar6[uVar33 & 0xfffffffe];
    }
  }
  piVar5 = (int *)(unaff_r7[6] + (((uint)pcVar19 >> 2) + 1) * 4);
  param_3 = (int *)((int)piVar5 - (int)unaff_r6);
  piVar9 = (int *)((int)param_3 >> 2);
LAB_0c841c48:
  if (iVar4 != 0) {
    unaff_r7[3] = (int)pcVar21;
    func_0x0c4c7d80(unaff_r7[6] - iVar4,param_1,iVar4);
    pcVar21 = (code *)unaff_r7[3];
  }
  if ((param_1 <= unaff_r7 + 9) && (unaff_r7 + 9 < piVar5)) {
    pcVar21 = (code *)unaff_r7[10];
  }
  piVar6 = (int *)unaff_r7[0x10];
  *param_1 = (int)pcVar21;
  unaff_r7[6] = (int)piVar5;
  if (piVar6 == unaff_r7 + 0xc) {
LAB_0c841c70:
    if (*(code **)(unaff_r7[0xc] + 0x10) != (code *)&UNK_0c8ff561) {
      (**(code **)(unaff_r7[0xc] + 0x10))(unaff_r7 + 0xc);
    }
    goto LAB_0c841c7c;
  }
  goto LAB_0c841e0c;
LAB_0c841e3c:
  piVar6 = (int *)((int)piVar9 + 1);
  if ((int *)0x3fffffff < piVar6) {
LAB_0c84218e:
    heapcheck();
    if ((char)*piVar13 == '\0') {
      return;
    }
    piStack_24 = param_3;
    piStack_20 = piVar6;
    piStack_1c = unaff_r6;
    goto LAB_0c8421b2;
  }
  unaff_r9 = unaff_r7[5] - (int)unaff_r6;
  uVar33 = (int)unaff_r9 >> 2;
  if (unaff_r9 < 0x7ffffff9) {
    if ((int *)(uVar33 * 2) < piVar6) {
      piVar9 = param_3 + 1;
      goto LAB_0c841f8e;
    }
    if ((uVar33 & 0x7fffffff) != 0) {
      piVar9 = (int *)(uVar33 << 3);
      goto LAB_0c841f8e;
    }
    if (piVar13 == (int *)0x0) {
      unaff_r7[3] = 0;
      unaff_r7[5] = (int)pcVar21;
      unaff_r5 = (int *)FUN_0c689664(4);
      pcVar21 = (code *)unaff_r7[5];
      piVar13 = (int *)unaff_r7[3];
      if (unaff_r5 == (int *)0x0) {
        param_3 = (int *)0x4;
        unaff_r7[5] = 4;
        goto LAB_0c841e98;
      }
      param_3 = unaff_r5 + 1;
      unaff_r7[5] = (int)param_3;
    }
    else {
      unaff_r7[5] = 0;
      param_3 = piVar13 + 1;
      unaff_r5 = piVar13;
    }
  }
  else {
    piVar9 = (int *)0xfffffffc;
LAB_0c841f8e:
    unaff_r7[5] = (int)piVar13;
    unaff_r7[3] = (int)pcVar21;
    param_3 = (int *)FUN_0c689664(piVar9);
    piVar13 = (int *)unaff_r7[5];
    unaff_r5 = (int *)((int)param_3 + (int)piVar13);
    unaff_r7[5] = (int)param_3 + (int)piVar9;
    pcVar21 = (code *)unaff_r7[3];
    if (unaff_r5 == (int *)((int)param_3 + (int)piVar9)) {
      if (param_3 < unaff_r5) {
        unaff_r5 = unaff_r5 + -(((int)piVar13 >> 2) + 1 >> 1);
        param_3 = unaff_r5 + 1;
        goto LAB_0c841e76;
      }
      piVar6 = (int *)(((int)piVar9 >> 2) << 1);
      if ((int *)0x3fffffff < piVar6) goto LAB_0c84218e;
      unaff_r7[2] = (int)piVar13;
      unaff_r7[3] = (int)pcVar21;
      iVar4 = ((int)piVar9 >> 2) << 3;
      unaff_r7[5] = iVar4;
      iVar4 = FUN_0c689664(iVar4);
      unaff_r7[5] = unaff_r7[5] + iVar4;
      unaff_r5 = (int *)(((uint)piVar6 & 0xfffffffc) + iVar4);
      FUN_0c688864(param_3,piVar9);
      piVar13 = (int *)unaff_r7[2];
      pcVar21 = (code *)unaff_r7[3];
    }
    if (unaff_r5 == (int *)0x0) {
      param_3 = (int *)0x4;
      goto LAB_0c841e7a;
    }
    param_3 = unaff_r5 + 1;
  }
LAB_0c841e76:
  *unaff_r5 = (int)pcVar21;
LAB_0c841e7a:
  piVar6 = unaff_r5;
  piVar9 = param_1;
  if (unaff_r6 != param_1) {
    do {
      piVar9 = piVar9 + -1;
      piVar6[-1] = *piVar9;
      piVar6 = piVar6 + -1;
    } while (piVar9 != unaff_r6);
    unaff_r5 = (int *)((int)unaff_r5 + ~((uint)(piVar13 + -1) ^ 3));
  }
LAB_0c841e98:
  if ((int *)unaff_r7[6] != param_1) goto code_r0x0c841ea0;
  unaff_r7[6] = (int)param_3;
  goto FUN_0c841ecc;
LAB_0c8421b2:
  uVar33 = func_0x0c4c85b0(piVar13);
  if (uVar33 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar33 << 1));
    iVar4 = (int)&uStack_40 + 1;
    if (uVar33 != 0) goto LAB_0c842398;
  }
  else {
    uVar29 = uVar33 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar29);
    uStack_40 = uVar29 | 1;
    uStack_3c = uVar33;
    iStack_38 = iVar4;
LAB_0c842398:
    iVar4 = func_0x0c4c8db0(iVar4,piVar13,uVar33);
  }
  *(undefined1 *)(iVar4 + uVar33) = 0;
  piVar9 = (int *)FUN_0c841150(extraout_r1 + 0x1c,&uStack_40);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  if (piVar9 != (int *)0x0) {
    iVar4 = *(int *)pcVar21;
    ppiVar24 = *(int ***)(pcVar21 + 4);
    uStack_40 = 0x2cda91a8;
    piStack_30 = &uStack_40;
    uVar33 = (int)ppiVar24 - iVar4 >> 3;
    uVar3 = *(ushort *)(piVar9 + 2);
    piStack_58 = piVar13;
    piStack_54 = piVar9;
    if (uVar33 == 0) {
      ppiVar16 = *(int ***)(pcVar21 + 8);
      if (ppiVar24 == ppiVar16) {
        uVar33 = 1;
        iVar28 = 0;
LAB_0c8424c2:
        if ((uint)((int)ppiVar16 - iVar4) < 0x7ffffff1) {
          uVar29 = ((int)ppiVar16 - iVar4 >> 3) << 1;
          if (uVar29 < uVar33) {
            uVar29 = uVar33;
          }
          iVar4 = uVar29 << 3;
        }
        else {
          iVar4 = -8;
        }
        iVar23 = FUN_0c689664(iVar4);
        puVar20 = (undefined4 *)(iVar23 + iVar28);
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = piStack_58;
          puVar20[1] = piStack_54;
        }
        puVar34 = puVar20 + 2;
        puVar10 = *(undefined4 **)pcVar21;
        puVar18 = *(undefined4 **)(pcVar21 + 4);
        puVar26 = puVar20;
        puVar31 = puVar18;
        if (puVar18 != puVar10) {
          do {
            puVar12 = puVar31 + -2;
            uVar11 = puVar31[-1];
            puVar26[-2] = *puVar12;
            puVar26[-1] = uVar11;
            puVar26 = puVar26 + -2;
            puVar31 = puVar12;
          } while (puVar12 != puVar10);
          puVar20 = (undefined4 *)
                    ((int)puVar20 + ~((int)puVar18 + (-8 - (int)puVar10) & 0xfffffff8U ^ 7));
        }
        iVar28 = *(int *)(pcVar21 + 8);
        *(undefined4 **)pcVar21 = puVar20;
        *(undefined4 **)(pcVar21 + 4) = puVar34;
        *(int *)(pcVar21 + 8) = iVar23 + iVar4;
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
      *(int ***)(pcVar21 + 4) = ppiVar24 + 2;
      if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
    }
    else {
      uVar29 = 0;
      do {
        while( true ) {
          uVar27 = uVar29 + uVar33 >> 1;
          puVar20 = (undefined4 *)(iVar4 + uVar27 * 8);
          uStack_48 = *puVar20;
          iStack_44 = puVar20[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar8 = (uint)*(ushort *)(iStack_44 + 8);
          }
          else {
            uVar8 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
            iVar4 = *(int *)pcVar21;
          }
          if (uVar8 < uVar3) break;
          puVar20 = (undefined4 *)(iVar4 + uVar27 * 8);
          piStack_50 = (int *)*puVar20;
          piStack_4c = (int *)puVar20[1];
          if (piStack_30 == (int *)0x0) goto FUN_0c842608;
          if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
            uVar33 = (uint)*(ushort *)(piStack_4c + 2);
          }
          else {
            uVar33 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&piStack_50);
            iVar4 = *(int *)pcVar21;
          }
          if ((uVar33 <= uVar3) || (uVar33 = uVar27, uVar27 <= uVar29)) goto LAB_0c842284;
        }
        uVar29 = uVar27 + 1;
      } while (uVar29 < uVar33);
LAB_0c842284:
      ppiVar24 = *(int ***)(pcVar21 + 4);
      ppiVar16 = *(int ***)(pcVar21 + 8);
      iVar28 = (int)ppiVar24 - iVar4;
      uVar33 = iVar28 >> 3;
      if (uVar33 <= uVar29) {
        if (ppiVar24 == ppiVar16) {
          uVar33 = uVar33 + 1;
          if (0x1fffffff < uVar33) goto FUN_0c842608;
          goto LAB_0c8424c2;
        }
        goto LAB_0c8423ac;
      }
      puVar20 = (undefined4 *)(uVar29 * 8);
      ppiVar30 = (int **)(iVar4 + uVar29 * 8);
      if (ppiVar24 < ppiVar16) {
        if (ppiVar24 == ppiVar30) {
          if (ppiVar24 != (int **)0x0) {
            *ppiVar24 = piStack_58;
            ppiVar24[1] = piStack_54;
          }
          *(int ***)(pcVar21 + 4) = ppiVar24 + 2;
        }
        else {
          ppiVar17 = ppiVar24 + -2;
          ppiVar16 = ppiVar24;
          if ((int **)0x7 < ppiVar24) {
            uVar33 = 0;
            uVar29 = (uint)((int)ppiVar24 + (-1 - (int)ppiVar17)) >> 3;
            do {
              iVar4 = uVar33 * 2;
              iVar28 = uVar33 * 2;
              bVar35 = uVar33 != uVar29;
              piVar6 = (ppiVar17 + iVar28)[1];
              uVar33 = uVar33 + 1;
              ppiVar24[iVar4] = ppiVar17[iVar28];
              (ppiVar24 + iVar4)[1] = piVar6;
            } while (bVar35);
            ppiVar16 = ppiVar24 + (uVar29 + 1) * 2;
          }
          *(int ***)(pcVar21 + 4) = ppiVar16;
          if (ppiVar30 != ppiVar17) {
            ppiVar16 = (int **)(((int)ppiVar30 + (int)ppiVar24) - (int)ppiVar17);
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
          if ((ppiVar30 <= &piStack_58) && (&piStack_58 < *(int ***)(pcVar21 + 4))) {
            piVar6 = piStack_50;
            piVar9 = piStack_4c;
          }
          *ppiVar30 = piVar6;
          ppiVar30[1] = piVar9;
        }
        goto LAB_0c842318;
      }
      if (0x1fffffff < uVar33 + 1) goto FUN_0c842608;
      uVar27 = (int)ppiVar16 - iVar4 >> 3;
      if ((uint)((int)ppiVar16 - iVar4) < 0x7ffffff1) {
        if (uVar27 * 2 < uVar33 + 1) {
          iVar28 = iVar28 + 8;
          goto LAB_0c842548;
        }
        if ((uVar27 & 0x7fffffff) != 0) {
          iVar28 = uVar27 << 4;
          goto LAB_0c842548;
        }
        if (puVar20 != (undefined4 *)0x0) {
          puVar26 = (undefined4 *)0x0;
          puVar31 = puVar20;
          goto LAB_0c842414;
        }
        puVar31 = (undefined4 *)FUN_0c689664(8);
        puVar26 = puVar31 + 2;
LAB_0c84255c:
        if (puVar31 != (undefined4 *)0x0) goto LAB_0c842414;
        puVar20 = (undefined4 *)0x8;
      }
      else {
        iVar28 = -8;
LAB_0c842548:
        puVar10 = (undefined4 *)FUN_0c689664(iVar28);
        puVar31 = puVar10 + uVar29 * 2;
        puVar26 = (undefined4 *)((int)puVar10 + iVar28);
        if (puVar31 != puVar26) goto LAB_0c84255c;
        if (puVar31 <= puVar10) {
          iVar4 = iVar28 >> 3;
          if (0x1fffffff < (uint)(iVar4 << 1)) {
FUN_0c842608:
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar23 = FUN_0c689664(iVar4 * 0x10);
          puVar31 = (undefined4 *)(iVar23 + ((uint)(iVar4 << 1) >> 2) * 8);
          puVar26 = (undefined4 *)(iVar23 + iVar4 * 0x10);
          FUN_0c688864(puVar10,iVar28);
          goto LAB_0c84255c;
        }
        puVar31 = puVar31 + (((int)puVar20 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
        *puVar31 = piStack_58;
        puVar31[1] = piStack_54;
        puVar20 = puVar31 + 2;
      }
      ppiVar24 = *(int ***)pcVar21;
      if (ppiVar30 != ppiVar24) {
        puVar10 = puVar31;
        ppiVar16 = ppiVar30;
        do {
          puVar18 = puVar10 + -2;
          piVar9 = ppiVar16[-1];
          *puVar18 = ppiVar16[-2];
          puVar10[-1] = piVar9;
          puVar10 = puVar18;
          ppiVar16 = ppiVar16 + -2;
        } while (puVar18 != (undefined4 *)(((int)ppiVar24 - (int)ppiVar30) + (int)puVar31));
        puVar31 = (undefined4 *)
                  ((int)puVar31 + ~((int)ppiVar30 + (-8 - (int)ppiVar24) & 0xfffffff8U ^ 7));
      }
      ppiVar16 = *(int ***)(pcVar21 + 4);
      if (ppiVar30 != ppiVar16) {
        iVar4 = 0;
        do {
          puVar18 = (undefined4 *)((int)puVar20 + iVar4);
          puVar10 = (undefined4 *)((int)ppiVar30 + iVar4);
          iVar4 = iVar4 + 8;
          uVar11 = puVar10[1];
          *puVar18 = *puVar10;
          puVar18[1] = uVar11;
        } while (iVar4 != (int)ppiVar16 - (int)ppiVar30);
        puVar20 = (undefined4 *)((int)puVar20 + iVar4);
      }
      iVar4 = *(int *)(pcVar21 + 8);
      *(undefined4 **)pcVar21 = puVar31;
      *(undefined4 **)(pcVar21 + 4) = puVar20;
      *(undefined4 **)(pcVar21 + 8) = puVar26;
      if (ppiVar24 != (int **)0x0) {
        FUN_0c688864(ppiVar24,iVar4 - (int)ppiVar24);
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
  iVar4 = func_0x0c4c85b0(piVar13);
  piVar13 = (int *)((int)piVar13 + iVar4 + 1);
  if ((char)*piVar13 == '\0') {
    return;
  }
  goto LAB_0c8421b2;
code_r0x0c841ea0:
  param_2 = unaff_r7[6] - (int)param_1;
  if ((0x18 < param_2 - 4U) && (param_3 != (int *)((int)(piVar13 + 1) + (int)unaff_r6)))
  goto LAB_0c841ffe;
  param_1 = param_1 + -1;
  piVar9 = (int *)(param_2 + (int)param_3);
  do {
    param_1 = param_1 + 1;
    piVar6 = param_3 + 1;
    *param_3 = *param_1;
    param_3 = piVar6;
  } while (piVar9 != piVar6);
  goto LAB_0c841ec8;
LAB_0c841ffe:
  in_r12 = (param_2 - 4U >> 2) + 1;
  in_lr = param_1 + (in_r12 & 0xfffffffe);
  unaff_r8 = param_1;
  unaff_r10 = param_3;
LAB_0c842010:
  param_4 = *param_1;
  unaff_r4 = param_1[1];
  goto code_r0x0c842014;
}


