// FUN_0c59115c @ 0xc59115c  (thumb)

int * FUN_0c59115c(int *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  undefined8 uVar20;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [528];
  
  iVar14 = *(int *)(*param_1 + -0x3c);
  FUN_0c58eea0((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar14) + -0xc) + iVar14,
               (int)param_1 + iVar14 + 0xb0);
  param_1 = (int *)((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar14) + -0xc) + iVar14);
  if (*(char *)(param_1[99] + 8) != '\0') {
    FUN_0c58f7a0();
    FUN_0c556478(param_1 + 0x1c);
    FUN_0ca27eb8(param_1[0x1d],0,0,0);
    FUN_0c556cc4(param_1 + 0x1c,param_1 + 0x1a4,0xc);
  }
  FUN_0c5567c4(param_1 + 1);
  FUN_0c5567c4(param_1 + 0xb);
  if (*(char *)(param_1[99] + 8) != '\0') {
    if (*(code **)(*param_1 + 0xc) == (code *)0xc58e629) {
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
  iVar14 = *param_2;
  if ((uint)(param_2[2] - iVar14) < 0x19) {
    iVar9 = param_2[1];
    iVar2 = FUN_0c9c1e5c(0x24);
    puVar15 = (uint *)*param_2;
    puVar19 = (uint *)param_2[1];
    puVar17 = (uint *)((iVar9 - iVar14) + iVar2);
    puVar11 = puVar17;
    puVar12 = puVar19;
    if (puVar19 == puVar15) {
      *param_2 = (int)puVar17;
      param_2[1] = (int)puVar17;
      iVar14 = param_2[2];
      param_2[2] = iVar2 + 0x24;
    }
    else {
      do {
        puVar16 = puVar12 + -3;
        uVar3 = *puVar16;
        uVar6 = puVar12[-2];
        uVar8 = puVar12[-1];
        puVar12[-3] = 0;
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar6;
        puVar11[-1] = uVar8;
        puVar12[-2] = 0;
        puVar12[-1] = 0;
        puVar11 = puVar11 + -3;
        puVar12 = puVar16;
      } while (puVar15 != puVar16);
      iVar9 = -0xc - (int)puVar15;
      puVar15 = (uint *)*param_2;
      puVar11 = (uint *)param_2[1];
      iVar14 = param_2[2];
      *param_2 = (int)(puVar17 +
                      ((((uint)((int)puVar19 + iVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[1] = (int)puVar17;
      param_2[2] = iVar2 + 0x24;
      if (puVar15 != puVar11) {
        do {
          while (puVar12 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
            puVar11 = puVar12;
            if (puVar12 == puVar15) goto LAB_0c58f95c;
          }
          FUN_0c9c1eac(puVar11[-1],*puVar12 & 0xfffffffe);
          puVar11 = puVar12;
        } while (puVar12 != puVar15);
        FUN_0c9c1eac(puVar15,iVar14 - (int)puVar15);
        goto LAB_0c58f966;
      }
    }
    if (puVar15 != (uint *)0x0) {
LAB_0c58f95c:
      FUN_0c9c1eac(puVar15,iVar14 - (int)puVar15);
    }
  }
LAB_0c58f966:
  func_0x0c596e18(auStack_428,0,0x400);
  FUN_0c917ee8(param_1[99],auStack_428);
  iVar14 = FUN_0ca28f60(param_1 + 100,auStack_428);
  if (iVar14 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35be8,0x2cc30ae0);
    puVar11 = (uint *)param_2[1];
    if (puVar11 < (uint *)param_2[2]) {
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_428);
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590034;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar10;
          *puVar11 = uVar6 | 1;
LAB_0c590034:
          puVar10 = (undefined1 *)func_0x0c595c58(puVar10,auStack_428,uVar3);
        }
        puVar10[uVar3] = 0;
      }
      param_2[1] = (int)(puVar11 + 3);
      goto LAB_0c58f9bc;
    }
    iVar14 = (int)puVar11 - *param_2;
    uVar3 = (iVar14 >> 2) * -0x55555555 + 1;
    if (uVar3 < 0x15555556) {
      uVar6 = param_2[2] - *param_2;
      iVar2 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar14 + 0xc;
          goto LAB_0c58fc16;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c58fc16;
        }
        iVar9 = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = -4;
LAB_0c58fc16:
        iVar9 = FUN_0c9c1e5c(iVar2);
        iVar2 = iVar2 + iVar9;
      }
      puVar11 = (uint *)(iVar9 + iVar14);
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_428);
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59008c;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar10;
          *puVar11 = uVar6 | 1;
LAB_0c59008c:
          puVar10 = (undefined1 *)func_0x0c595e30(puVar10,auStack_428,uVar3);
        }
        puVar10[uVar3] = 0;
      }
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      puVar12 = puVar11;
      puVar15 = puVar17;
      if (puVar17 == puVar19) {
        *param_2 = (int)puVar11;
        param_2[1] = (int)(puVar11 + 3);
        iVar14 = param_2[2];
        param_2[2] = iVar2;
LAB_0c5900bc:
        if (puVar19 == (uint *)0x0) goto LAB_0c58f9bc;
      }
      else {
        do {
          puVar16 = puVar15 + -3;
          uVar3 = *puVar16;
          uVar6 = puVar15[-2];
          uVar8 = puVar15[-1];
          puVar15[-3] = 0;
          puVar12[-3] = uVar3;
          puVar12[-2] = uVar6;
          puVar12[-1] = uVar8;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar12 = puVar12 + -3;
          puVar15 = puVar16;
        } while (puVar19 != puVar16);
        iVar9 = -0xc - (int)puVar19;
        puVar19 = (uint *)*param_2;
        puVar12 = (uint *)param_2[1];
        iVar14 = param_2[2];
        *param_2 = (int)(puVar11 +
                        ((((uint)((int)puVar17 + iVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_2[1] = (int)(puVar11 + 3);
        param_2[2] = iVar2;
        if (puVar12 == puVar19) goto LAB_0c5900bc;
        do {
          while (puVar11 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
            puVar12 = puVar11;
            if (puVar11 == puVar19) goto LAB_0c58fcd0;
          }
          FUN_0c9c1eac(puVar12[-1],*puVar11 & 0xfffffffe);
          puVar12 = puVar11;
        } while (puVar11 != puVar19);
      }
LAB_0c58fcd0:
      FUN_0c9c1eac(puVar19,iVar14 - (int)puVar19);
      goto LAB_0c58f9bc;
    }
LAB_0c59012c:
    uVar20 = FUN_0ca47fd4();
    piVar7 = (int *)((ulonglong)uVar20 >> 0x20);
    piVar5 = (int *)uVar20;
    FUN_0c5567c4(piVar5 + 1);
    FUN_0c5567c4(piVar5 + 0xb);
    if (*(char *)(piVar5[99] + 8) != '\0') {
      if (*(code **)(*piVar5 + 0xc) == (code *)0xc58e629) {
        FUN_0c5567c4(piVar5 + 0x12);
      }
      else {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
      if (*(char *)(piVar5[99] + 8) != '\0') {
        FUN_0c5567c4(piVar5 + 0x1c);
      }
    }
    puVar11 = (uint *)piVar7[2];
    iVar14 = *piVar7;
    if ((uint)((int)puVar11 - iVar14) < 0x25) {
      iVar9 = piVar7[1];
      iVar2 = FUN_0c9c1e5c(0x30);
      puVar17 = (uint *)*piVar7;
      puVar19 = (uint *)piVar7[1];
      puVar16 = (uint *)((iVar9 - iVar14) + iVar2);
      puVar11 = (uint *)(iVar2 + 0x30);
      puVar12 = puVar16;
      puVar15 = puVar19;
      if (puVar19 == puVar17) {
        *piVar7 = (int)puVar16;
        piVar7[1] = (int)puVar16;
        iVar14 = piVar7[2];
        piVar7[2] = (int)puVar11;
      }
      else {
        do {
          puVar18 = puVar15 + -3;
          uVar3 = *puVar18;
          uVar6 = puVar15[-2];
          uVar8 = puVar15[-1];
          puVar15[-3] = 0;
          puVar12[-3] = uVar3;
          puVar12[-2] = uVar6;
          puVar12[-1] = uVar8;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar12 = puVar12 + -3;
          puVar15 = puVar18;
        } while (puVar17 != puVar18);
        iVar2 = -0xc - (int)puVar17;
        puVar17 = (uint *)*piVar7;
        puVar12 = (uint *)piVar7[1];
        iVar14 = piVar7[2];
        *piVar7 = (int)(puVar16 +
                       ((((uint)((int)puVar19 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar7[2] = (int)puVar11;
        piVar7[1] = (int)puVar16;
        if (puVar17 != puVar12) {
          do {
            while (puVar11 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
              puVar12 = puVar11;
              if (puVar11 == puVar17) goto LAB_0c590208;
            }
            FUN_0c9c1eac(puVar12[-1],*puVar11 & 0xfffffffe);
            puVar12 = puVar11;
          } while (puVar11 != puVar17);
          FUN_0c9c1eac(puVar17,iVar14 - (int)puVar17);
          puVar11 = (uint *)piVar7[2];
          goto LAB_0c590216;
        }
      }
      if (puVar17 != (uint *)0x0) {
LAB_0c590208:
        FUN_0c9c1eac(puVar17,iVar14 - (int)puVar17);
        puVar11 = (uint *)piVar7[2];
      }
    }
LAB_0c590216:
    puVar12 = (uint *)piVar7[1];
    piVar13 = piVar5 + 100;
    if (puVar12 < puVar11) {
      puVar15 = puVar12 + 3;
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar13);
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59081e;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar10;
          *puVar12 = uVar6 | 1;
LAB_0c59081e:
          puVar10 = (undefined1 *)func_0x0c595c58(puVar10,piVar13,uVar3);
        }
        puVar10[uVar3] = 0;
        puVar11 = (uint *)piVar7[2];
      }
      piVar7[1] = (int)puVar15;
      if (puVar15 < puVar11) {
        puVar12 = puVar12 + 6;
LAB_0c59025e:
        uVar3 = func_0x0c5975d8(piVar5 + 0xa4);
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar15 + 1);
          *(char *)puVar15 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c5907f6;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar15[1] = uVar3;
          puVar15[2] = (uint)puVar10;
          *puVar15 = uVar6 | 1;
LAB_0c5907f6:
          puVar10 = (undefined1 *)func_0x0c595c58(puVar10,piVar5 + 0xa4,uVar3);
        }
        puVar10[uVar3] = 0;
        puVar11 = (uint *)piVar7[2];
        piVar7[1] = (int)puVar12;
        if (puVar11 <= puVar12) goto LAB_0c590290;
LAB_0c59064e:
        uVar3 = func_0x0c5975d8(piVar5 + 0xe4);
        puVar15 = puVar12 + 3;
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c5909bc;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar10;
          *puVar12 = uVar6 | 1;
LAB_0c5909bc:
          puVar10 = (undefined1 *)func_0x0c595c58(puVar10,piVar5 + 0xe4,uVar3);
        }
        puVar10[uVar3] = 0;
        puVar11 = (uint *)piVar7[2];
        piVar7[1] = (int)puVar15;
        if (puVar11 <= puVar15) goto LAB_0c590686;
      }
      else {
LAB_0c5903c4:
        iVar14 = (int)puVar15 - *piVar7;
        uVar3 = (iVar14 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar3) goto LAB_0c590a52;
        uVar6 = (int)puVar11 - *piVar7;
        iVar2 = (int)uVar6 >> 2;
        if (uVar6 < 0x7fffffed) {
          if ((uint)(iVar2 * 0x55555556) < uVar3) {
            iVar2 = iVar14 + 0xc;
            goto LAB_0c5907b0;
          }
          if (iVar2 * 0x55555556 != 0) {
            iVar2 = iVar2 << 3;
            goto LAB_0c5907b0;
          }
          iVar9 = 0;
          puVar11 = (uint *)0x0;
        }
        else {
          iVar2 = -4;
LAB_0c5907b0:
          iVar9 = FUN_0c9c1e5c(iVar2);
          puVar11 = (uint *)(iVar2 + iVar9);
        }
        puVar12 = (uint *)(iVar9 + iVar14);
        if (puVar12 != (uint *)0x0) {
          uVar3 = func_0x0c5975d8(piVar5 + 0xa4);
          if (uVar3 < 0xb) {
            puVar10 = (undefined1 *)((int)puVar12 + 1);
            *(char *)puVar12 = (char)(uVar3 << 1);
            if (uVar3 != 0) goto LAB_0c590916;
          }
          else {
            uVar6 = uVar3 + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
            puVar12[1] = uVar3;
            puVar12[2] = (uint)puVar10;
            *puVar12 = uVar6 | 1;
LAB_0c590916:
            puVar10 = (undefined1 *)func_0x0c595e30(puVar10,piVar5 + 0xa4,uVar3);
          }
          puVar10[uVar3] = 0;
        }
        puVar16 = (uint *)*piVar7;
        puVar19 = (uint *)piVar7[1];
        puVar15 = puVar12;
        puVar17 = puVar19;
        if (puVar19 == puVar16) {
          iVar14 = piVar7[2];
          piVar7[1] = (int)(puVar12 + 3);
          piVar7[2] = (int)puVar11;
          *piVar7 = (int)puVar12;
LAB_0c5909d8:
          if (puVar16 != (uint *)0x0) goto LAB_0c5904b4;
        }
        else {
          do {
            puVar18 = puVar17 + -3;
            uVar3 = *puVar18;
            uVar6 = puVar17[-2];
            uVar8 = puVar17[-1];
            puVar17[-3] = 0;
            puVar15[-3] = uVar3;
            puVar15[-2] = uVar6;
            puVar15[-1] = uVar8;
            puVar17[-2] = 0;
            puVar17[-1] = 0;
            puVar15 = puVar15 + -3;
            puVar17 = puVar18;
          } while (puVar16 != puVar18);
          iVar2 = -0xc - (int)puVar16;
          puVar16 = (uint *)*piVar7;
          puVar15 = (uint *)piVar7[1];
          iVar14 = piVar7[2];
          *piVar7 = (int)(puVar12 +
                         ((((uint)((int)puVar19 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
          ;
          piVar7[2] = (int)puVar11;
          piVar7[1] = (int)(puVar12 + 3);
          if (puVar16 == puVar15) goto LAB_0c5909d8;
          do {
            while (puVar11 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
              puVar15 = puVar11;
              if (puVar11 == puVar16) goto LAB_0c5904b4;
            }
            FUN_0c9c1eac(puVar15[-1],*puVar11 & 0xfffffffe);
            puVar15 = puVar11;
          } while (puVar11 != puVar16);
LAB_0c5904b4:
          FUN_0c9c1eac(puVar16,iVar14 - (int)puVar16);
          puVar11 = (uint *)piVar7[2];
        }
        puVar12 = (uint *)piVar7[1];
        if (puVar11 <= puVar12) goto LAB_0c590290;
        puVar15 = (uint *)0xc;
        if (puVar12 != (uint *)0x0) goto LAB_0c59064e;
        piVar7[1] = 0xc;
        if (puVar11 < (uint *)0xd) goto LAB_0c590686;
      }
LAB_0c5904e6:
      uVar3 = func_0x0c5975d8(piVar5 + 0x164);
      puVar11 = puVar15 + 3;
      if (uVar3 < 0xb) {
        puVar10 = (undefined1 *)((int)puVar15 + 1);
        *(char *)puVar15 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c5908ec;
      }
      else {
        uVar6 = uVar3 + 0x10 & 0xfffffff0;
        puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
        puVar15[1] = uVar3;
        puVar15[2] = (uint)puVar10;
        *puVar15 = uVar6 | 1;
LAB_0c5908ec:
        puVar10 = (undefined1 *)func_0x0c595c58(puVar10,piVar5 + 0x164,uVar3);
      }
      puVar10[uVar3] = 0;
    }
    else {
      iVar14 = (int)puVar12 - *piVar7;
      uVar3 = (iVar14 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c590a52;
      uVar6 = (int)puVar11 - *piVar7;
      iVar2 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar14 + 0xc;
          goto LAB_0c5907be;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c5907be;
        }
        iVar9 = 0;
        puVar11 = (uint *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c5907be:
        iVar9 = FUN_0c9c1e5c(iVar2);
        puVar11 = (uint *)(iVar2 + iVar9);
      }
      puVar12 = (uint *)(iVar9 + iVar14);
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar13);
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590994;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar10;
          *puVar12 = uVar6 | 1;
LAB_0c590994:
          puVar10 = (undefined1 *)func_0x0c595e30(puVar10,piVar13,uVar3);
        }
        puVar10[uVar3] = 0;
      }
      puVar16 = (uint *)*piVar7;
      puVar19 = (uint *)piVar7[1];
      puVar15 = puVar12;
      puVar17 = puVar19;
      if (puVar19 == puVar16) {
        iVar14 = piVar7[2];
        piVar7[1] = (int)(puVar12 + 3);
        piVar7[2] = (int)puVar11;
        *piVar7 = (int)puVar12;
LAB_0c590a1e:
        if (puVar16 != (uint *)0x0) goto LAB_0c59061c;
      }
      else {
        do {
          puVar18 = puVar17 + -3;
          uVar3 = *puVar18;
          uVar6 = puVar17[-2];
          uVar8 = puVar17[-1];
          puVar17[-3] = 0;
          puVar15[-3] = uVar3;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar8;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar15 = puVar15 + -3;
          puVar17 = puVar18;
        } while (puVar16 != puVar18);
        iVar2 = -0xc - (int)puVar16;
        puVar16 = (uint *)*piVar7;
        puVar15 = (uint *)piVar7[1];
        iVar14 = piVar7[2];
        *piVar7 = (int)(puVar12 +
                       ((((uint)((int)puVar19 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar7[2] = (int)puVar11;
        piVar7[1] = (int)(puVar12 + 3);
        if (puVar16 == puVar15) goto LAB_0c590a1e;
        do {
          while (puVar11 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
            puVar15 = puVar11;
            if (puVar11 == puVar16) goto LAB_0c59061c;
          }
          FUN_0c9c1eac(puVar15[-1],*puVar11 & 0xfffffffe);
          puVar15 = puVar11;
        } while (puVar11 != puVar16);
LAB_0c59061c:
        FUN_0c9c1eac(puVar16,iVar14 - (int)puVar16);
        puVar11 = (uint *)piVar7[2];
      }
      puVar15 = (uint *)piVar7[1];
      if (puVar11 <= puVar15) goto LAB_0c5903c4;
      puVar12 = (uint *)0xc;
      if (puVar15 != (uint *)0x0) {
        puVar12 = puVar15 + 3;
        goto LAB_0c59025e;
      }
      piVar7[1] = 0xc;
      if ((uint *)0xc < puVar11) goto LAB_0c59064e;
LAB_0c590290:
      iVar14 = (int)puVar12 - *piVar7;
      uVar3 = (iVar14 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c590a52;
      uVar6 = (int)puVar11 - *piVar7;
      iVar2 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar14 + 0xc;
          goto LAB_0c5902cc;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 * 8;
          goto LAB_0c5902cc;
        }
        iVar9 = 0;
        puVar11 = (uint *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c5902cc:
        iVar9 = FUN_0c9c1e5c(iVar2);
        puVar11 = (uint *)(iVar9 + iVar2);
      }
      puVar12 = (uint *)(iVar9 + iVar14);
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar5 + 0xe4);
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59096a;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar10;
          *puVar12 = uVar6 | 1;
LAB_0c59096a:
          puVar10 = (undefined1 *)func_0x0c595e30(puVar10,piVar5 + 0xe4,uVar3);
        }
        puVar10[uVar3] = 0;
      }
      puVar16 = (uint *)*piVar7;
      puVar19 = (uint *)piVar7[1];
      puVar15 = puVar12;
      puVar17 = puVar19;
      if (puVar19 == puVar16) {
        *piVar7 = (int)puVar12;
        iVar14 = piVar7[2];
        piVar7[1] = (int)(puVar12 + 3);
        piVar7[2] = (int)puVar11;
LAB_0c590a06:
        if (puVar16 != (uint *)0x0) goto LAB_0c590386;
      }
      else {
        do {
          puVar18 = puVar17 + -3;
          uVar3 = *puVar18;
          uVar6 = puVar17[-2];
          uVar8 = puVar17[-1];
          puVar17[-3] = 0;
          puVar15[-3] = uVar3;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar8;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar15 = puVar15 + -3;
          puVar17 = puVar18;
        } while (puVar16 != puVar18);
        iVar2 = -0xc - (int)puVar16;
        puVar16 = (uint *)*piVar7;
        puVar15 = (uint *)piVar7[1];
        iVar14 = piVar7[2];
        *piVar7 = (int)(puVar12 +
                       ((((uint)((int)puVar19 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar7[2] = (int)puVar11;
        piVar7[1] = (int)(puVar12 + 3);
        if (puVar16 == puVar15) goto LAB_0c590a06;
        do {
          while (puVar11 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
            puVar15 = puVar11;
            if (puVar11 == puVar16) goto LAB_0c590386;
          }
          FUN_0c9c1eac(puVar15[-1],*puVar11 & 0xfffffffe);
          puVar15 = puVar11;
        } while (puVar11 != puVar16);
LAB_0c590386:
        FUN_0c9c1eac(puVar16,iVar14 - (int)puVar16);
        puVar11 = (uint *)piVar7[2];
      }
      puVar15 = (uint *)piVar7[1];
      if (puVar11 <= puVar15) {
LAB_0c590686:
        iVar14 = (int)puVar15 - *piVar7;
        uVar3 = (iVar14 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar3) {
LAB_0c590a52:
          iVar14 = FUN_0ca47fd4();
          uVar3 = FUN_0c924bd0(*(undefined2 *)(iVar14 + 8));
          if (uVar3 < 0x13) {
            piVar5 = (int *)(**(code **)(uVar3 * 4 + 0x2cdbd790))
                                      (*(undefined2 *)(iVar14 + 8),*(undefined1 *)(iVar14 + 0xb));
            *(undefined1 *)(piVar5 + 0x1c2) = *(undefined1 *)(iVar14 + 0x8c);
            return piVar5;
          }
          piVar5 = (int *)FUN_0c9c1e5c(0x8c0);
          if (piVar5 == (int *)0x0) {
            uRam00000708 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc590aa4);
            (*pcVar1)();
          }
          FUN_0c5832b0(piVar5,*(undefined2 *)(iVar14 + 8));
          *(undefined1 *)(piVar5 + 0x1c2) = *(undefined1 *)(iVar14 + 0x8c);
          return piVar5;
        }
        uVar6 = (int)puVar11 - *piVar7;
        iVar2 = (int)uVar6 >> 2;
        if (uVar6 < 0x7fffffed) {
          if ((uint)(iVar2 * 0x55555556) < uVar3) {
            iVar2 = iVar14 + 0xc;
            goto LAB_0c5906c4;
          }
          if (iVar2 * 0x55555556 != 0) {
            iVar2 = iVar2 << 3;
            goto LAB_0c5906c4;
          }
          iVar9 = 0;
          iVar2 = 0;
        }
        else {
          iVar2 = -4;
LAB_0c5906c4:
          iVar9 = FUN_0c9c1e5c(iVar2);
          iVar2 = iVar2 + iVar9;
        }
        puVar11 = (uint *)(iVar9 + iVar14);
        if (puVar11 != (uint *)0x0) {
          uVar3 = func_0x0c5975d8(piVar5 + 0x164);
          if (uVar3 < 0xb) {
            puVar10 = (undefined1 *)((int)puVar11 + 1);
            *(char *)puVar11 = (char)(uVar3 << 1);
            if (uVar3 != 0) goto LAB_0c590940;
          }
          else {
            uVar6 = uVar3 + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
            puVar11[1] = uVar3;
            puVar11[2] = (uint)puVar10;
            *puVar11 = uVar6 | 1;
LAB_0c590940:
            puVar10 = (undefined1 *)func_0x0c595e30(puVar10,piVar5 + 0x164,uVar3);
          }
          puVar10[uVar3] = 0;
        }
        puVar17 = (uint *)*piVar7;
        puVar19 = (uint *)piVar7[1];
        puVar12 = puVar19;
        puVar15 = puVar11;
        if (puVar19 == puVar17) {
          *piVar7 = (int)puVar11;
          iVar14 = piVar7[2];
          piVar7[1] = (int)(puVar11 + 3);
          piVar7[2] = iVar2;
        }
        else {
          do {
            puVar16 = puVar12 + -3;
            uVar3 = *puVar16;
            uVar6 = puVar12[-2];
            uVar8 = puVar12[-1];
            puVar12[-3] = 0;
            puVar15[-3] = uVar3;
            puVar15[-2] = uVar6;
            puVar15[-1] = uVar8;
            puVar12[-2] = 0;
            puVar12[-1] = 0;
            puVar12 = puVar16;
            puVar15 = puVar15 + -3;
          } while (puVar17 != puVar16);
          iVar9 = -0xc - (int)puVar17;
          puVar17 = (uint *)*piVar7;
          puVar12 = (uint *)piVar7[1];
          iVar14 = piVar7[2];
          *piVar7 = (int)(puVar11 +
                         ((((uint)((int)puVar19 + iVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
          ;
          piVar7[2] = iVar2;
          piVar7[1] = (int)(puVar11 + 3);
          if (puVar17 != puVar12) {
            do {
              while (puVar11 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
                puVar12 = puVar11;
                if (puVar11 == puVar17) goto LAB_0c590774;
              }
              FUN_0c9c1eac(puVar12[-1],*puVar11 & 0xfffffffe);
              puVar12 = puVar11;
            } while (puVar11 != puVar17);
            FUN_0c9c1eac(puVar17,iVar14 - (int)puVar17);
            goto LAB_0c59077e;
          }
        }
        if (puVar17 != (uint *)0x0) {
LAB_0c590774:
          FUN_0c9c1eac(puVar17,iVar14 - (int)puVar17);
LAB_0c59077e:
          return piVar5 + 0x53;
        }
        goto LAB_0c590510;
      }
      puVar11 = (uint *)0xc;
      if (puVar15 != (uint *)0x0) goto LAB_0c5904e6;
    }
    piVar7[1] = (int)puVar11;
LAB_0c590510:
    return piVar5 + 0x53;
  }
  FUN_0ca40254();
  puVar4 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4e8c0(*puVar4);
  FUN_0ca4ef40(3,0,0x2cc35bc0,0x2cc30ae0);
LAB_0c58f9bc:
  iVar14 = FUN_0ca28f60(param_1 + 0xa4,auStack_328);
  if (iVar14 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35c30,0x2cc30ae0);
    puVar11 = (uint *)param_2[1];
    if (puVar11 < (uint *)param_2[2]) {
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_328);
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590060;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar10;
          *puVar11 = uVar6 | 1;
LAB_0c590060:
          puVar10 = (undefined1 *)func_0x0c595c58(puVar10,auStack_328,uVar3);
        }
        puVar10[uVar3] = 0;
      }
      param_2[1] = (int)(puVar11 + 3);
    }
    else {
      iVar14 = (int)puVar11 - *param_2;
      uVar3 = (iVar14 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c59012c;
      uVar6 = param_2[2] - *param_2;
      iVar2 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar14 + 0xc;
          goto LAB_0c58face;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c58face;
        }
        iVar9 = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = -4;
LAB_0c58face:
        iVar9 = FUN_0c9c1e5c(iVar2);
        iVar2 = iVar2 + iVar9;
      }
      puVar11 = (uint *)(iVar9 + iVar14);
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_328);
        if (uVar3 < 0xb) {
          puVar10 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590008;
        }
        else {
          uVar6 = uVar3 + 0x10 & 0xfffffff0;
          puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar10;
          *puVar11 = uVar6 | 1;
LAB_0c590008:
          puVar10 = (undefined1 *)func_0x0c595e30(puVar10,auStack_328,uVar3);
        }
        puVar10[uVar3] = 0;
      }
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      puVar12 = puVar11;
      puVar15 = puVar17;
      if (puVar17 == puVar19) {
        *param_2 = (int)puVar11;
        param_2[1] = (int)(puVar11 + 3);
        iVar14 = param_2[2];
        param_2[2] = iVar2;
LAB_0c5900a6:
        if (puVar19 == (uint *)0x0) goto LAB_0c58f9fa;
      }
      else {
        do {
          puVar16 = puVar15 + -3;
          uVar3 = *puVar16;
          uVar6 = puVar15[-2];
          uVar8 = puVar15[-1];
          puVar15[-3] = 0;
          puVar12[-3] = uVar3;
          puVar12[-2] = uVar6;
          puVar12[-1] = uVar8;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar12 = puVar12 + -3;
          puVar15 = puVar16;
        } while (puVar19 != puVar16);
        iVar9 = -0xc - (int)puVar19;
        puVar19 = (uint *)*param_2;
        puVar12 = (uint *)param_2[1];
        iVar14 = param_2[2];
        *param_2 = (int)(puVar11 +
                        ((((uint)((int)puVar17 + iVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_2[1] = (int)(puVar11 + 3);
        param_2[2] = iVar2;
        if (puVar19 == puVar12) goto LAB_0c5900a6;
        do {
          while (puVar11 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
            puVar12 = puVar11;
            if (puVar19 == puVar11) goto LAB_0c58fb88;
          }
          FUN_0c9c1eac(puVar12[-1],*puVar11 & 0xfffffffe);
          puVar12 = puVar11;
        } while (puVar19 != puVar11);
      }
LAB_0c58fb88:
      FUN_0c9c1eac(puVar19,iVar14 - (int)puVar19);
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
  iVar14 = FUN_0ca28f60(param_1 + 0xe4,auStack_228);
  if (iVar14 != 0) {
    FUN_0ca40254();
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2cc35c50,0x2cc30ae0);
    goto LAB_0c58fa40;
  }
  FUN_0ca4ef40(6,0,0x2cc35c7c,0x2cc30ae0);
  puVar11 = (uint *)param_2[1];
  if (puVar11 < (uint *)param_2[2]) {
    if (puVar11 != (uint *)0x0) {
      uVar3 = func_0x0c5975d8(auStack_228);
      if (uVar3 < 0xb) {
        puVar10 = (undefined1 *)((int)puVar11 + 1);
        *(char *)puVar11 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c58ffc8;
      }
      else {
        uVar6 = uVar3 + 0x10 & 0xfffffff0;
        puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
        puVar11[1] = uVar3;
        puVar11[2] = (uint)puVar10;
        *puVar11 = uVar6 | 1;
LAB_0c58ffc8:
        puVar10 = (undefined1 *)func_0x0c595c58(puVar10,auStack_228,uVar3);
      }
      puVar10[uVar3] = 0;
    }
    param_2[1] = (int)(puVar11 + 3);
    goto LAB_0c58fa40;
  }
  iVar14 = (int)puVar11 - *param_2;
  uVar3 = (iVar14 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar3) goto LAB_0c59012c;
  uVar6 = param_2[2] - *param_2;
  iVar2 = (int)uVar6 >> 2;
  if (uVar6 < 0x7fffffed) {
    if ((uint)(iVar2 * 0x55555556) < uVar3) {
      iVar2 = iVar14 + 0xc;
      goto LAB_0c58ffa0;
    }
    if (iVar2 * 0x55555556 != 0) {
      iVar2 = iVar2 << 3;
      goto LAB_0c58ffa0;
    }
    iVar9 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = -4;
LAB_0c58ffa0:
    iVar9 = FUN_0c9c1e5c(iVar2);
    iVar2 = iVar2 + iVar9;
  }
  puVar11 = (uint *)(iVar9 + iVar14);
  if (puVar11 != (uint *)0x0) {
    uVar3 = func_0x0c5975d8(auStack_228);
    if (uVar3 < 0xb) {
      puVar10 = (undefined1 *)((int)puVar11 + 1);
      *(char *)puVar11 = (char)(uVar3 << 1);
      if (uVar3 != 0) goto LAB_0c5900ea;
    }
    else {
      uVar6 = uVar3 + 0x10 & 0xfffffff0;
      puVar10 = (undefined1 *)FUN_0c9c1e5c(uVar6);
      puVar11[1] = uVar3;
      puVar11[2] = (uint)puVar10;
      *puVar11 = uVar6 | 1;
LAB_0c5900ea:
      puVar10 = (undefined1 *)func_0x0c595e30(puVar10,auStack_228,uVar3);
    }
    puVar10[uVar3] = 0;
  }
  puVar19 = (uint *)*param_2;
  puVar17 = (uint *)param_2[1];
  puVar12 = puVar11;
  puVar15 = puVar17;
  if (puVar17 == puVar19) {
    *param_2 = (int)puVar11;
    param_2[1] = (int)(puVar11 + 3);
    iVar14 = param_2[2];
    param_2[2] = iVar2;
LAB_0c590118:
    if (puVar19 == (uint *)0x0) goto LAB_0c58fa40;
  }
  else {
    do {
      puVar16 = puVar15 + -3;
      uVar3 = *puVar16;
      uVar6 = puVar15[-2];
      uVar8 = puVar15[-1];
      puVar15[-3] = 0;
      puVar12[-3] = uVar3;
      puVar12[-2] = uVar6;
      puVar12[-1] = uVar8;
      puVar15[-2] = 0;
      puVar15[-1] = 0;
      puVar12 = puVar12 + -3;
      puVar15 = puVar16;
    } while (puVar19 != puVar16);
    iVar9 = -0xc - (int)puVar19;
    puVar19 = (uint *)*param_2;
    puVar12 = (uint *)param_2[1];
    iVar14 = param_2[2];
    *param_2 = (int)(puVar11 +
                    ((((uint)((int)puVar17 + iVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
    param_2[1] = (int)(puVar11 + 3);
    param_2[2] = iVar2;
    if (puVar19 == puVar12) goto LAB_0c590118;
    do {
      while (puVar11 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
        puVar12 = puVar11;
        if (puVar11 == puVar19) goto LAB_0c58fe10;
      }
      FUN_0c9c1eac(puVar12[-1],*puVar11 & 0xfffffffe);
      puVar12 = puVar11;
    } while (puVar11 != puVar19);
  }
LAB_0c58fe10:
  FUN_0c9c1eac(puVar19,iVar14 - (int)puVar19);
LAB_0c58fa40:
  piVar5 = param_1 + 0x53;
  func_0x0c596e18(auStack_528,0,0x100);
  FUN_0c923900(piVar5,auStack_528);
  if (*(char *)(param_1[99] + 8) != '\0') {
    iVar14 = FUN_0ca28f60(param_1 + 0x164,auStack_528);
    if (iVar14 == 0) {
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


