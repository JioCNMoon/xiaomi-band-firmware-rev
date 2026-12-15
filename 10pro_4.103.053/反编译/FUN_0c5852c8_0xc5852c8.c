// FUN_0c5852c8 @ 0xc5852c8  (thumb)

int * FUN_0c5852c8(int *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  undefined8 uVar20;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [516];
  
  param_1 = (int *)((int)param_1 +
                   *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x3c)) + -0xc) +
                   *(int *)(*param_1 + -0x3c));
  if (*(char *)(param_1[99] + 8) != '\0') {
    FUN_0c58f7a0();
    FUN_0c556478(param_1 + 0x1c);
    FUN_0ca27eb8(param_1[0x1d],0,0,0);
    FUN_0c556cc4(param_1 + 0x1c,param_1 + 0x1a4,0xc);
  }
  FUN_0c5567c4(param_1 + 1);
  FUN_0c5567c4(param_1 + 0xb);
  if (*(char *)(param_1[99] + 8) != '\0') {
    if (*(code **)(*param_1 + 0xc) == (code *)&UNK_0c58e629) {
      FUN_0c5567c4(param_1 + 0x12);
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1);
    }
    if (*(char *)(param_1[99] + 8) != '\0') {
      FUN_0c5567c4(param_1 + 0x1c);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc35b84,0x2cc30ae0);
  iVar8 = *param_2;
  if ((uint)(param_2[2] - iVar8) < 0x19) {
    iVar10 = param_2[1];
    iVar2 = FUN_0c9c1e5c(0x24);
    puVar15 = (uint *)*param_2;
    puVar19 = (uint *)param_2[1];
    puVar17 = (uint *)((iVar10 - iVar8) + iVar2);
    puVar12 = puVar17;
    puVar13 = puVar19;
    if (puVar19 == puVar15) {
      *param_2 = (int)puVar17;
      param_2[1] = (int)puVar17;
      iVar8 = param_2[2];
      param_2[2] = iVar2 + 0x24;
    }
    else {
      do {
        puVar16 = puVar13 + -3;
        uVar3 = *puVar16;
        uVar6 = puVar13[-2];
        uVar9 = puVar13[-1];
        puVar13[-3] = 0;
        puVar12[-3] = uVar3;
        puVar12[-2] = uVar6;
        puVar12[-1] = uVar9;
        puVar13[-2] = 0;
        puVar13[-1] = 0;
        puVar12 = puVar12 + -3;
        puVar13 = puVar16;
      } while (puVar15 != puVar16);
      iVar10 = -0xc - (int)puVar15;
      puVar15 = (uint *)*param_2;
      puVar12 = (uint *)param_2[1];
      iVar8 = param_2[2];
      *param_2 = (int)(puVar17 +
                      ((((uint)((int)puVar19 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[1] = (int)puVar17;
      param_2[2] = iVar2 + 0x24;
      if (puVar15 != puVar12) {
        do {
          while (puVar13 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar13 << 0x1f)) {
            puVar12 = puVar13;
            if (puVar13 == puVar15) goto LAB_0c58f95c;
          }
          FUN_0c9c1eac(puVar12[-1],*puVar13 & 0xfffffffe);
          puVar12 = puVar13;
        } while (puVar13 != puVar15);
        FUN_0c9c1eac(puVar15,iVar8 - (int)puVar15);
        goto LAB_0c58f966;
      }
    }
    if (puVar15 != (uint *)0x0) {
LAB_0c58f95c:
      FUN_0c9c1eac(puVar15,iVar8 - (int)puVar15);
    }
  }
LAB_0c58f966:
  func_0x0c596e18(auStack_428,0,0x400);
  FUN_0c917ee8(param_1[99],auStack_428);
  iVar8 = FUN_0ca28f60(param_1 + 100,auStack_428);
  if (iVar8 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35be8,0x2cc30ae0);
    puVar12 = (uint *)param_2[1];
    if (puVar12 < (uint *)param_2[2]) {
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_428);
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590034;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar11;
          *puVar12 = uVar6 | 1;
LAB_0c590034:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,auStack_428,uVar3);
        }
        puVar11[uVar3] = 0;
      }
      param_2[1] = (int)(puVar12 + 3);
      goto LAB_0c58f9bc;
    }
    iVar8 = (int)puVar12 - *param_2;
    uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
    if (uVar3 < 0x15555556) {
      uVar6 = param_2[2] - *param_2;
      iVar2 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar8 + 0xc;
          goto LAB_0c58fc16;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c58fc16;
        }
        iVar10 = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = -4;
LAB_0c58fc16:
        iVar10 = FUN_0c9c1e5c(iVar2);
        iVar2 = iVar2 + iVar10;
      }
      puVar12 = (uint *)(iVar10 + iVar8);
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_428);
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59008c;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar11;
          *puVar12 = uVar6 | 1;
LAB_0c59008c:
          puVar11 = (undefined1 *)func_0x0c595e30(puVar11,auStack_428,uVar3);
        }
        puVar11[uVar3] = 0;
      }
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      puVar13 = puVar12;
      puVar15 = puVar17;
      if (puVar17 == puVar19) {
        *param_2 = (int)puVar12;
        param_2[1] = (int)(puVar12 + 3);
        iVar8 = param_2[2];
        param_2[2] = iVar2;
LAB_0c5900bc:
        if (puVar19 == (uint *)0x0) goto LAB_0c58f9bc;
      }
      else {
        do {
          puVar16 = puVar15 + -3;
          uVar3 = *puVar16;
          uVar6 = puVar15[-2];
          uVar9 = puVar15[-1];
          puVar15[-3] = 0;
          puVar13[-3] = uVar3;
          puVar13[-2] = uVar6;
          puVar13[-1] = uVar9;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar13 = puVar13 + -3;
          puVar15 = puVar16;
        } while (puVar19 != puVar16);
        iVar10 = -0xc - (int)puVar19;
        puVar19 = (uint *)*param_2;
        puVar13 = (uint *)param_2[1];
        iVar8 = param_2[2];
        *param_2 = (int)(puVar12 +
                        ((((uint)((int)puVar17 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
        ;
        param_2[1] = (int)(puVar12 + 3);
        param_2[2] = iVar2;
        if (puVar13 == puVar19) goto LAB_0c5900bc;
        do {
          while (puVar12 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
            puVar13 = puVar12;
            if (puVar12 == puVar19) goto LAB_0c58fcd0;
          }
          FUN_0c9c1eac(puVar13[-1],*puVar12 & 0xfffffffe);
          puVar13 = puVar12;
        } while (puVar12 != puVar19);
      }
LAB_0c58fcd0:
      FUN_0c9c1eac(puVar19,iVar8 - (int)puVar19);
      goto LAB_0c58f9bc;
    }
LAB_0c59012c:
    uVar20 = FUN_0ca47fd4();
    piVar7 = (int *)((ulonglong)uVar20 >> 0x20);
    piVar5 = (int *)uVar20;
    FUN_0c5567c4(piVar5 + 1);
    FUN_0c5567c4(piVar5 + 0xb);
    if (*(char *)(piVar5[99] + 8) != '\0') {
      if (*(code **)(*piVar5 + 0xc) == (code *)&UNK_0c58e629) {
        FUN_0c5567c4(piVar5 + 0x12);
      }
      else {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
      if (*(char *)(piVar5[99] + 8) != '\0') {
        FUN_0c5567c4(piVar5 + 0x1c);
      }
    }
    puVar12 = (uint *)piVar7[2];
    iVar8 = *piVar7;
    if ((uint)((int)puVar12 - iVar8) < 0x25) {
      iVar10 = piVar7[1];
      iVar2 = FUN_0c9c1e5c(0x30);
      puVar17 = (uint *)*piVar7;
      puVar19 = (uint *)piVar7[1];
      puVar16 = (uint *)((iVar10 - iVar8) + iVar2);
      puVar12 = (uint *)(iVar2 + 0x30);
      puVar13 = puVar16;
      puVar15 = puVar19;
      if (puVar19 == puVar17) {
        *piVar7 = (int)puVar16;
        piVar7[1] = (int)puVar16;
        iVar8 = piVar7[2];
        piVar7[2] = (int)puVar12;
      }
      else {
        do {
          puVar18 = puVar15 + -3;
          uVar3 = *puVar18;
          uVar6 = puVar15[-2];
          uVar9 = puVar15[-1];
          puVar15[-3] = 0;
          puVar13[-3] = uVar3;
          puVar13[-2] = uVar6;
          puVar13[-1] = uVar9;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar13 = puVar13 + -3;
          puVar15 = puVar18;
        } while (puVar17 != puVar18);
        iVar2 = -0xc - (int)puVar17;
        puVar17 = (uint *)*piVar7;
        puVar13 = (uint *)piVar7[1];
        iVar8 = piVar7[2];
        *piVar7 = (int)(puVar16 +
                       ((((uint)((int)puVar19 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar7[2] = (int)puVar12;
        piVar7[1] = (int)puVar16;
        if (puVar17 != puVar13) {
          do {
            while (puVar12 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
              puVar13 = puVar12;
              if (puVar12 == puVar17) goto LAB_0c590208;
            }
            FUN_0c9c1eac(puVar13[-1],*puVar12 & 0xfffffffe);
            puVar13 = puVar12;
          } while (puVar12 != puVar17);
          FUN_0c9c1eac(puVar17,iVar8 - (int)puVar17);
          puVar12 = (uint *)piVar7[2];
          goto LAB_0c590216;
        }
      }
      if (puVar17 != (uint *)0x0) {
LAB_0c590208:
        FUN_0c9c1eac(puVar17,iVar8 - (int)puVar17);
        puVar12 = (uint *)piVar7[2];
      }
    }
LAB_0c590216:
    puVar13 = (uint *)piVar7[1];
    piVar14 = piVar5 + 100;
    if (puVar13 < puVar12) {
      puVar15 = puVar13 + 3;
      if (puVar13 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar14);
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar13 + 1);
          *(char *)puVar13 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59081e;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar13[1] = uVar3;
          puVar13[2] = (uint)puVar11;
          *puVar13 = uVar6 | 1;
LAB_0c59081e:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,piVar14,uVar3);
        }
        puVar11[uVar3] = 0;
        puVar12 = (uint *)piVar7[2];
      }
      piVar7[1] = (int)puVar15;
      if (puVar15 < puVar12) {
        puVar13 = puVar13 + 6;
LAB_0c59025e:
        uVar3 = func_0x0c5975d8(piVar5 + 0xa4);
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar15 + 1);
          *(char *)puVar15 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c5907f6;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar15[1] = uVar3;
          puVar15[2] = (uint)puVar11;
          *puVar15 = uVar6 | 1;
LAB_0c5907f6:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,piVar5 + 0xa4,uVar3);
        }
        puVar11[uVar3] = 0;
        puVar12 = (uint *)piVar7[2];
        piVar7[1] = (int)puVar13;
        if (puVar12 <= puVar13) goto LAB_0c590290;
LAB_0c59064e:
        uVar3 = func_0x0c5975d8(piVar5 + 0xe4);
        puVar15 = puVar13 + 3;
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar13 + 1);
          *(char *)puVar13 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c5909bc;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar13[1] = uVar3;
          puVar13[2] = (uint)puVar11;
          *puVar13 = uVar6 | 1;
LAB_0c5909bc:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,piVar5 + 0xe4,uVar3);
        }
        puVar11[uVar3] = 0;
        puVar12 = (uint *)piVar7[2];
        piVar7[1] = (int)puVar15;
        if (puVar12 <= puVar15) goto LAB_0c590686;
      }
      else {
LAB_0c5903c4:
        iVar8 = (int)puVar15 - *piVar7;
        uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar3) goto LAB_0c590a52;
        uVar6 = (int)puVar12 - *piVar7;
        iVar2 = (int)uVar6 >> 2;
        if (uVar6 < 0x7fffffed) {
          if ((uint)(iVar2 * 0x55555556) < uVar3) {
            iVar2 = iVar8 + 0xc;
            goto LAB_0c5907b0;
          }
          if (iVar2 * 0x55555556 != 0) {
            iVar2 = iVar2 << 3;
            goto LAB_0c5907b0;
          }
          iVar10 = 0;
          puVar12 = (uint *)0x0;
        }
        else {
          iVar2 = -4;
LAB_0c5907b0:
          iVar10 = FUN_0c9c1e5c(iVar2);
          puVar12 = (uint *)(iVar2 + iVar10);
        }
        puVar13 = (uint *)(iVar10 + iVar8);
        if (puVar13 != (uint *)0x0) {
          uVar3 = func_0x0c5975d8(piVar5 + 0xa4);
          if (uVar3 < 0xb) {
            puVar11 = (undefined1 *)((int)puVar13 + 1);
            *(char *)puVar13 = (char)(uVar3 << 1);
            if (uVar3 != 0) goto LAB_0c590916;
          }
          else {
            uVar6 = uVar3 + 0x10 & 0xfffffff0;
            puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
            puVar13[1] = uVar3;
            puVar13[2] = (uint)puVar11;
            *puVar13 = uVar6 | 1;
LAB_0c590916:
            puVar11 = (undefined1 *)func_0x0c595e30(puVar11,piVar5 + 0xa4,uVar3);
          }
          puVar11[uVar3] = 0;
        }
        puVar16 = (uint *)*piVar7;
        puVar19 = (uint *)piVar7[1];
        puVar15 = puVar13;
        puVar17 = puVar19;
        if (puVar19 == puVar16) {
          iVar8 = piVar7[2];
          piVar7[1] = (int)(puVar13 + 3);
          piVar7[2] = (int)puVar12;
          *piVar7 = (int)puVar13;
LAB_0c5909d8:
          if (puVar16 != (uint *)0x0) goto LAB_0c5904b4;
        }
        else {
          do {
            puVar18 = puVar17 + -3;
            uVar3 = *puVar18;
            uVar6 = puVar17[-2];
            uVar9 = puVar17[-1];
            puVar17[-3] = 0;
            puVar15[-3] = uVar3;
            puVar15[-2] = uVar6;
            puVar15[-1] = uVar9;
            puVar17[-2] = 0;
            puVar17[-1] = 0;
            puVar15 = puVar15 + -3;
            puVar17 = puVar18;
          } while (puVar16 != puVar18);
          iVar2 = -0xc - (int)puVar16;
          puVar16 = (uint *)*piVar7;
          puVar15 = (uint *)piVar7[1];
          iVar8 = piVar7[2];
          *piVar7 = (int)(puVar13 +
                         ((((uint)((int)puVar19 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
          ;
          piVar7[2] = (int)puVar12;
          piVar7[1] = (int)(puVar13 + 3);
          if (puVar16 == puVar15) goto LAB_0c5909d8;
          do {
            while (puVar12 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
              puVar15 = puVar12;
              if (puVar12 == puVar16) goto LAB_0c5904b4;
            }
            FUN_0c9c1eac(puVar15[-1],*puVar12 & 0xfffffffe);
            puVar15 = puVar12;
          } while (puVar12 != puVar16);
LAB_0c5904b4:
          FUN_0c9c1eac(puVar16,iVar8 - (int)puVar16);
          puVar12 = (uint *)piVar7[2];
        }
        puVar13 = (uint *)piVar7[1];
        if (puVar12 <= puVar13) goto LAB_0c590290;
        puVar15 = (uint *)0xc;
        if (puVar13 != (uint *)0x0) goto LAB_0c59064e;
        piVar7[1] = 0xc;
        if (puVar12 < (uint *)0xd) goto LAB_0c590686;
      }
LAB_0c5904e6:
      uVar3 = func_0x0c5975d8(piVar5 + 0x164);
      puVar12 = puVar15 + 3;
      if (uVar3 < 0xb) {
        puVar11 = (undefined1 *)((int)puVar15 + 1);
        *(char *)puVar15 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c5908ec;
      }
      else {
        uVar6 = uVar3 + 0x10 & 0xfffffff0;
        puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
        puVar15[1] = uVar3;
        puVar15[2] = (uint)puVar11;
        *puVar15 = uVar6 | 1;
LAB_0c5908ec:
        puVar11 = (undefined1 *)func_0x0c595c58(puVar11,piVar5 + 0x164,uVar3);
      }
      puVar11[uVar3] = 0;
    }
    else {
      iVar8 = (int)puVar13 - *piVar7;
      uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c590a52;
      uVar6 = (int)puVar12 - *piVar7;
      iVar2 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar8 + 0xc;
          goto LAB_0c5907be;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c5907be;
        }
        iVar10 = 0;
        puVar12 = (uint *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c5907be:
        iVar10 = FUN_0c9c1e5c(iVar2);
        puVar12 = (uint *)(iVar2 + iVar10);
      }
      puVar13 = (uint *)(iVar10 + iVar8);
      if (puVar13 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar14);
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar13 + 1);
          *(char *)puVar13 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590994;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar13[1] = uVar3;
          puVar13[2] = (uint)puVar11;
          *puVar13 = uVar6 | 1;
LAB_0c590994:
          puVar11 = (undefined1 *)func_0x0c595e30(puVar11,piVar14,uVar3);
        }
        puVar11[uVar3] = 0;
      }
      puVar16 = (uint *)*piVar7;
      puVar19 = (uint *)piVar7[1];
      puVar15 = puVar13;
      puVar17 = puVar19;
      if (puVar19 == puVar16) {
        iVar8 = piVar7[2];
        piVar7[1] = (int)(puVar13 + 3);
        piVar7[2] = (int)puVar12;
        *piVar7 = (int)puVar13;
LAB_0c590a1e:
        if (puVar16 != (uint *)0x0) goto LAB_0c59061c;
      }
      else {
        do {
          puVar18 = puVar17 + -3;
          uVar3 = *puVar18;
          uVar6 = puVar17[-2];
          uVar9 = puVar17[-1];
          puVar17[-3] = 0;
          puVar15[-3] = uVar3;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar9;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar15 = puVar15 + -3;
          puVar17 = puVar18;
        } while (puVar16 != puVar18);
        iVar2 = -0xc - (int)puVar16;
        puVar16 = (uint *)*piVar7;
        puVar15 = (uint *)piVar7[1];
        iVar8 = piVar7[2];
        *piVar7 = (int)(puVar13 +
                       ((((uint)((int)puVar19 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar7[2] = (int)puVar12;
        piVar7[1] = (int)(puVar13 + 3);
        if (puVar16 == puVar15) goto LAB_0c590a1e;
        do {
          while (puVar12 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
            puVar15 = puVar12;
            if (puVar12 == puVar16) goto LAB_0c59061c;
          }
          FUN_0c9c1eac(puVar15[-1],*puVar12 & 0xfffffffe);
          puVar15 = puVar12;
        } while (puVar12 != puVar16);
LAB_0c59061c:
        FUN_0c9c1eac(puVar16,iVar8 - (int)puVar16);
        puVar12 = (uint *)piVar7[2];
      }
      puVar15 = (uint *)piVar7[1];
      if (puVar12 <= puVar15) goto LAB_0c5903c4;
      puVar13 = (uint *)0xc;
      if (puVar15 != (uint *)0x0) {
        puVar13 = puVar15 + 3;
        goto LAB_0c59025e;
      }
      piVar7[1] = 0xc;
      if ((uint *)0xc < puVar12) goto LAB_0c59064e;
LAB_0c590290:
      iVar8 = (int)puVar13 - *piVar7;
      uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c590a52;
      uVar6 = (int)puVar12 - *piVar7;
      iVar2 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar8 + 0xc;
          goto LAB_0c5902cc;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 * 8;
          goto LAB_0c5902cc;
        }
        iVar10 = 0;
        puVar12 = (uint *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c5902cc:
        iVar10 = FUN_0c9c1e5c(iVar2);
        puVar12 = (uint *)(iVar10 + iVar2);
      }
      puVar13 = (uint *)(iVar10 + iVar8);
      if (puVar13 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar5 + 0xe4);
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar13 + 1);
          *(char *)puVar13 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59096a;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar13[1] = uVar3;
          puVar13[2] = (uint)puVar11;
          *puVar13 = uVar6 | 1;
LAB_0c59096a:
          puVar11 = (undefined1 *)func_0x0c595e30(puVar11,piVar5 + 0xe4,uVar3);
        }
        puVar11[uVar3] = 0;
      }
      puVar16 = (uint *)*piVar7;
      puVar19 = (uint *)piVar7[1];
      puVar15 = puVar13;
      puVar17 = puVar19;
      if (puVar19 == puVar16) {
        *piVar7 = (int)puVar13;
        iVar8 = piVar7[2];
        piVar7[1] = (int)(puVar13 + 3);
        piVar7[2] = (int)puVar12;
LAB_0c590a06:
        if (puVar16 != (uint *)0x0) goto LAB_0c590386;
      }
      else {
        do {
          puVar18 = puVar17 + -3;
          uVar3 = *puVar18;
          uVar6 = puVar17[-2];
          uVar9 = puVar17[-1];
          puVar17[-3] = 0;
          puVar15[-3] = uVar3;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar9;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar15 = puVar15 + -3;
          puVar17 = puVar18;
        } while (puVar16 != puVar18);
        iVar2 = -0xc - (int)puVar16;
        puVar16 = (uint *)*piVar7;
        puVar15 = (uint *)piVar7[1];
        iVar8 = piVar7[2];
        *piVar7 = (int)(puVar13 +
                       ((((uint)((int)puVar19 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar7[2] = (int)puVar12;
        piVar7[1] = (int)(puVar13 + 3);
        if (puVar16 == puVar15) goto LAB_0c590a06;
        do {
          while (puVar12 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
            puVar15 = puVar12;
            if (puVar12 == puVar16) goto LAB_0c590386;
          }
          FUN_0c9c1eac(puVar15[-1],*puVar12 & 0xfffffffe);
          puVar15 = puVar12;
        } while (puVar12 != puVar16);
LAB_0c590386:
        FUN_0c9c1eac(puVar16,iVar8 - (int)puVar16);
        puVar12 = (uint *)piVar7[2];
      }
      puVar15 = (uint *)piVar7[1];
      if (puVar12 <= puVar15) {
LAB_0c590686:
        iVar8 = (int)puVar15 - *piVar7;
        uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar3) {
LAB_0c590a52:
          iVar8 = FUN_0ca47fd4();
          uVar3 = FUN_0c924bd0(*(undefined2 *)(iVar8 + 8));
          if (uVar3 < 0x13) {
            piVar5 = (int *)(**(code **)(uVar3 * 4 + 0x2cdbd790))
                                      (*(undefined2 *)(iVar8 + 8),*(undefined1 *)(iVar8 + 0xb));
            *(undefined1 *)(piVar5 + 0x1c2) = *(undefined1 *)(iVar8 + 0x8c);
            return piVar5;
          }
          piVar5 = (int *)FUN_0c9c1e5c(0x8c0);
          if (piVar5 == (int *)0x0) {
            uRam00000708 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc590aa4);
            (*pcVar1)();
          }
          FUN_0c5832b0(piVar5,*(undefined2 *)(iVar8 + 8));
          *(undefined1 *)(piVar5 + 0x1c2) = *(undefined1 *)(iVar8 + 0x8c);
          return piVar5;
        }
        uVar6 = (int)puVar12 - *piVar7;
        iVar2 = (int)uVar6 >> 2;
        if (uVar6 < 0x7fffffed) {
          if ((uint)(iVar2 * 0x55555556) < uVar3) {
            iVar2 = iVar8 + 0xc;
            goto LAB_0c5906c4;
          }
          if (iVar2 * 0x55555556 != 0) {
            iVar2 = iVar2 << 3;
            goto LAB_0c5906c4;
          }
          iVar10 = 0;
          iVar2 = 0;
        }
        else {
          iVar2 = -4;
LAB_0c5906c4:
          iVar10 = FUN_0c9c1e5c(iVar2);
          iVar2 = iVar2 + iVar10;
        }
        puVar12 = (uint *)(iVar10 + iVar8);
        if (puVar12 != (uint *)0x0) {
          uVar3 = func_0x0c5975d8(piVar5 + 0x164);
          if (uVar3 < 0xb) {
            puVar11 = (undefined1 *)((int)puVar12 + 1);
            *(char *)puVar12 = (char)(uVar3 << 1);
            if (uVar3 != 0) goto LAB_0c590940;
          }
          else {
            uVar6 = uVar3 + 0x10 & 0xfffffff0;
            puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
            puVar12[1] = uVar3;
            puVar12[2] = (uint)puVar11;
            *puVar12 = uVar6 | 1;
LAB_0c590940:
            puVar11 = (undefined1 *)func_0x0c595e30(puVar11,piVar5 + 0x164,uVar3);
          }
          puVar11[uVar3] = 0;
        }
        puVar17 = (uint *)*piVar7;
        puVar19 = (uint *)piVar7[1];
        puVar13 = puVar19;
        puVar15 = puVar12;
        if (puVar19 == puVar17) {
          *piVar7 = (int)puVar12;
          iVar8 = piVar7[2];
          piVar7[1] = (int)(puVar12 + 3);
          piVar7[2] = iVar2;
        }
        else {
          do {
            puVar16 = puVar13 + -3;
            uVar3 = *puVar16;
            uVar6 = puVar13[-2];
            uVar9 = puVar13[-1];
            puVar13[-3] = 0;
            puVar15[-3] = uVar3;
            puVar15[-2] = uVar6;
            puVar15[-1] = uVar9;
            puVar13[-2] = 0;
            puVar13[-1] = 0;
            puVar13 = puVar16;
            puVar15 = puVar15 + -3;
          } while (puVar17 != puVar16);
          iVar10 = -0xc - (int)puVar17;
          puVar17 = (uint *)*piVar7;
          puVar13 = (uint *)piVar7[1];
          iVar8 = piVar7[2];
          *piVar7 = (int)(puVar12 +
                         ((((uint)((int)puVar19 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3
                         );
          piVar7[2] = iVar2;
          piVar7[1] = (int)(puVar12 + 3);
          if (puVar17 != puVar13) {
            do {
              while (puVar12 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
                puVar13 = puVar12;
                if (puVar12 == puVar17) goto LAB_0c590774;
              }
              FUN_0c9c1eac(puVar13[-1],*puVar12 & 0xfffffffe);
              puVar13 = puVar12;
            } while (puVar12 != puVar17);
            FUN_0c9c1eac(puVar17,iVar8 - (int)puVar17);
            goto LAB_0c59077e;
          }
        }
        if (puVar17 != (uint *)0x0) {
LAB_0c590774:
          FUN_0c9c1eac(puVar17,iVar8 - (int)puVar17);
LAB_0c59077e:
          return piVar5 + 0x53;
        }
        goto LAB_0c590510;
      }
      puVar12 = (uint *)0xc;
      if (puVar15 != (uint *)0x0) goto LAB_0c5904e6;
    }
    piVar7[1] = (int)puVar12;
LAB_0c590510:
    return piVar5 + 0x53;
  }
  FUN_0ca40254();
  puVar4 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4e8c0(*puVar4);
  FUN_0ca4ef40(3,0,0x2cc35bc0,0x2cc30ae0);
LAB_0c58f9bc:
  iVar8 = FUN_0ca28f60(param_1 + 0xa4,auStack_328);
  if (iVar8 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35c30,0x2cc30ae0);
    puVar12 = (uint *)param_2[1];
    if (puVar12 < (uint *)param_2[2]) {
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_328);
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590060;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar11;
          *puVar12 = uVar6 | 1;
LAB_0c590060:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,auStack_328,uVar3);
        }
        puVar11[uVar3] = 0;
      }
      param_2[1] = (int)(puVar12 + 3);
    }
    else {
      iVar8 = (int)puVar12 - *param_2;
      uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c59012c;
      uVar6 = param_2[2] - *param_2;
      iVar2 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar8 + 0xc;
          goto LAB_0c58face;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c58face;
        }
        iVar10 = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = -4;
LAB_0c58face:
        iVar10 = FUN_0c9c1e5c(iVar2);
        iVar2 = iVar2 + iVar10;
      }
      puVar12 = (uint *)(iVar10 + iVar8);
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_328);
        if (uVar3 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590008;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar11;
          *puVar12 = uVar6 | 1;
LAB_0c590008:
          puVar11 = (undefined1 *)func_0x0c595e30(puVar11,auStack_328,uVar3);
        }
        puVar11[uVar3] = 0;
      }
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      puVar13 = puVar12;
      puVar15 = puVar17;
      if (puVar17 == puVar19) {
        *param_2 = (int)puVar12;
        param_2[1] = (int)(puVar12 + 3);
        iVar8 = param_2[2];
        param_2[2] = iVar2;
LAB_0c5900a6:
        if (puVar19 == (uint *)0x0) goto LAB_0c58f9fa;
      }
      else {
        do {
          puVar16 = puVar15 + -3;
          uVar3 = *puVar16;
          uVar6 = puVar15[-2];
          uVar9 = puVar15[-1];
          puVar15[-3] = 0;
          puVar13[-3] = uVar3;
          puVar13[-2] = uVar6;
          puVar13[-1] = uVar9;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar13 = puVar13 + -3;
          puVar15 = puVar16;
        } while (puVar19 != puVar16);
        iVar10 = -0xc - (int)puVar19;
        puVar19 = (uint *)*param_2;
        puVar13 = (uint *)param_2[1];
        iVar8 = param_2[2];
        *param_2 = (int)(puVar12 +
                        ((((uint)((int)puVar17 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
        ;
        param_2[1] = (int)(puVar12 + 3);
        param_2[2] = iVar2;
        if (puVar19 == puVar13) goto LAB_0c5900a6;
        do {
          while (puVar12 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
            puVar13 = puVar12;
            if (puVar19 == puVar12) goto LAB_0c58fb88;
          }
          FUN_0c9c1eac(puVar13[-1],*puVar12 & 0xfffffffe);
          puVar13 = puVar12;
        } while (puVar19 != puVar12);
      }
LAB_0c58fb88:
      FUN_0c9c1eac(puVar19,iVar8 - (int)puVar19);
    }
  }
  else {
    FUN_0ca40254();
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2cc35c08,0x2cc30ae0);
  }
LAB_0c58f9fa:
  if (*(char *)(param_1[99] + 8) == '\0') goto LAB_0c58fa40;
  iVar8 = FUN_0ca28f60(param_1 + 0xe4,auStack_228);
  if (iVar8 != 0) {
    FUN_0ca40254();
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2cc35c50,0x2cc30ae0);
    goto LAB_0c58fa40;
  }
  FUN_0ca4ef40(6,0,0x2cc35c7c,0x2cc30ae0);
  puVar12 = (uint *)param_2[1];
  if (puVar12 < (uint *)param_2[2]) {
    if (puVar12 != (uint *)0x0) {
      uVar3 = func_0x0c5975d8(auStack_228);
      if (uVar3 < 0xb) {
        puVar11 = (undefined1 *)((int)puVar12 + 1);
        *(char *)puVar12 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c58ffc8;
      }
      else {
        uVar6 = uVar3 + 0x10 & 0xfffffff0;
        puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
        puVar12[1] = uVar3;
        puVar12[2] = (uint)puVar11;
        *puVar12 = uVar6 | 1;
LAB_0c58ffc8:
        puVar11 = (undefined1 *)func_0x0c595c58(puVar11,auStack_228,uVar3);
      }
      puVar11[uVar3] = 0;
    }
    param_2[1] = (int)(puVar12 + 3);
    goto LAB_0c58fa40;
  }
  iVar8 = (int)puVar12 - *param_2;
  uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar3) goto LAB_0c59012c;
  uVar6 = param_2[2] - *param_2;
  iVar2 = (int)uVar6 >> 2;
  if (uVar6 < 0x7fffffed) {
    if ((uint)(iVar2 * 0x55555556) < uVar3) {
      iVar2 = iVar8 + 0xc;
      goto LAB_0c58ffa0;
    }
    if (iVar2 * 0x55555556 != 0) {
      iVar2 = iVar2 << 3;
      goto LAB_0c58ffa0;
    }
    iVar10 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = -4;
LAB_0c58ffa0:
    iVar10 = FUN_0c9c1e5c(iVar2);
    iVar2 = iVar2 + iVar10;
  }
  puVar12 = (uint *)(iVar10 + iVar8);
  if (puVar12 != (uint *)0x0) {
    uVar3 = func_0x0c5975d8(auStack_228);
    if (uVar3 < 0xb) {
      puVar11 = (undefined1 *)((int)puVar12 + 1);
      *(char *)puVar12 = (char)(uVar3 << 1);
      if (uVar3 != 0) goto LAB_0c5900ea;
    }
    else {
      uVar6 = uVar3 + 0x10 & 0xfffffff0;
      puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
      puVar12[1] = uVar3;
      puVar12[2] = (uint)puVar11;
      *puVar12 = uVar6 | 1;
LAB_0c5900ea:
      puVar11 = (undefined1 *)func_0x0c595e30(puVar11,auStack_228,uVar3);
    }
    puVar11[uVar3] = 0;
  }
  puVar19 = (uint *)*param_2;
  puVar17 = (uint *)param_2[1];
  puVar13 = puVar12;
  puVar15 = puVar17;
  if (puVar17 == puVar19) {
    *param_2 = (int)puVar12;
    param_2[1] = (int)(puVar12 + 3);
    iVar8 = param_2[2];
    param_2[2] = iVar2;
LAB_0c590118:
    if (puVar19 == (uint *)0x0) goto LAB_0c58fa40;
  }
  else {
    do {
      puVar16 = puVar15 + -3;
      uVar3 = *puVar16;
      uVar6 = puVar15[-2];
      uVar9 = puVar15[-1];
      puVar15[-3] = 0;
      puVar13[-3] = uVar3;
      puVar13[-2] = uVar6;
      puVar13[-1] = uVar9;
      puVar15[-2] = 0;
      puVar15[-1] = 0;
      puVar13 = puVar13 + -3;
      puVar15 = puVar16;
    } while (puVar19 != puVar16);
    iVar10 = -0xc - (int)puVar19;
    puVar19 = (uint *)*param_2;
    puVar13 = (uint *)param_2[1];
    iVar8 = param_2[2];
    *param_2 = (int)(puVar12 +
                    ((((uint)((int)puVar17 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
    param_2[1] = (int)(puVar12 + 3);
    param_2[2] = iVar2;
    if (puVar19 == puVar13) goto LAB_0c590118;
    do {
      while (puVar12 = puVar13 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
        puVar13 = puVar12;
        if (puVar12 == puVar19) goto LAB_0c58fe10;
      }
      FUN_0c9c1eac(puVar13[-1],*puVar12 & 0xfffffffe);
      puVar13 = puVar12;
    } while (puVar12 != puVar19);
  }
LAB_0c58fe10:
  FUN_0c9c1eac(puVar19,iVar8 - (int)puVar19);
LAB_0c58fa40:
  piVar5 = param_1 + 0x53;
  func_0x0c596e18(auStack_528,0,0x100);
  FUN_0c923900(piVar5,auStack_528);
  if (*(char *)(param_1[99] + 8) != '\0') {
    iVar8 = FUN_0ca28f60(param_1 + 0x164,auStack_528);
    if (iVar8 == 0) {
      FUN_0ca4ef40(6,0,0x2cc35ccc,0x2cc30ae0);
    }
    else {
      FUN_0ca40254();
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4e8c0(*puVar4);
      FUN_0ca4ef40(3,0,0x2cc35c9c,0x2cc30ae0);
    }
  }
  FUN_0c923db4(piVar5);
  return piVar5;
}


