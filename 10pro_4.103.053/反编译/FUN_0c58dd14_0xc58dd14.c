// FUN_0c58dd14 @ 0xc58dd14  (thumb)

int * FUN_0c58dd14(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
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
  undefined1 auStack_228 [512];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  iVar13 = *(int *)(*param_1 + -0x3c);
  iVar10 = (int)param_1 + iVar13;
  uStack_20 = (uint)*(ushort *)(iVar10 + 0x18c);
  uStack_24 = (uint)*(byte *)(iVar10 + 399);
  uStack_28 = (uint)*(byte *)(iVar10 + 0x18e);
  FUN_0ca4ef40(6,0,0x2cc358b0,0x2cc30ae0);
  if (*(char *)(iVar10 + 0x18e) == '\0') {
LAB_0c58dd84:
    piVar2 = (int *)(*(int *)(*(int *)((int)param_1 + iVar13) + -0xc) + iVar10);
  }
  else {
    piVar2 = (int *)(*(int *)(*(int *)((int)param_1 + iVar13) + -0xc) + iVar10);
    if (piVar2[0x1b9] != 0x2c6) {
      FUN_0c58d9fc(iVar10,*(undefined1 *)(iVar10 + 399),*(undefined2 *)(iVar10 + 0x18c));
      goto LAB_0c58dd84;
    }
  }
  if (*(char *)(piVar2[99] + 8) != '\0') {
    FUN_0c58f7a0();
    FUN_0c556478(piVar2 + 0x1c);
    FUN_0ca27eb8(piVar2[0x1d],0,0,0);
    FUN_0c556cc4(piVar2 + 0x1c,piVar2 + 0x1a4,0xc);
  }
  FUN_0c5567c4(piVar2 + 1);
  FUN_0c5567c4(piVar2 + 0xb);
  if (*(char *)(piVar2[99] + 8) != '\0') {
    if (*(code **)(*piVar2 + 0xc) == (code *)0xc58e629) {
      FUN_0c5567c4(piVar2 + 0x12);
    }
    else {
      (**(code **)(*piVar2 + 0xc))(piVar2);
    }
    if (*(char *)(piVar2[99] + 8) != '\0') {
      FUN_0c5567c4(piVar2 + 0x1c);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc35b84,0x2cc30ae0);
  iVar10 = *param_2;
  if ((uint)(param_2[2] - iVar10) < 0x19) {
    iVar8 = param_2[1];
    iVar13 = FUN_0c9c1e5c(0x24);
    puVar15 = (uint *)*param_2;
    puVar19 = (uint *)param_2[1];
    puVar17 = (uint *)((iVar8 - iVar10) + iVar13);
    puVar11 = puVar17;
    puVar12 = puVar19;
    if (puVar19 == puVar15) {
      *param_2 = (int)puVar17;
      param_2[1] = (int)puVar17;
      iVar10 = param_2[2];
      param_2[2] = iVar13 + 0x24;
    }
    else {
      do {
        puVar16 = puVar12 + -3;
        uVar3 = *puVar16;
        uVar5 = puVar12[-2];
        uVar7 = puVar12[-1];
        puVar12[-3] = 0;
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar5;
        puVar11[-1] = uVar7;
        puVar12[-2] = 0;
        puVar12[-1] = 0;
        puVar11 = puVar11 + -3;
        puVar12 = puVar16;
      } while (puVar15 != puVar16);
      iVar8 = -0xc - (int)puVar15;
      puVar15 = (uint *)*param_2;
      puVar11 = (uint *)param_2[1];
      iVar10 = param_2[2];
      *param_2 = (int)(puVar17 +
                      ((((uint)((int)puVar19 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[1] = (int)puVar17;
      param_2[2] = iVar13 + 0x24;
      if (puVar15 != puVar11) {
        do {
          while (puVar12 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
            puVar11 = puVar12;
            if (puVar12 == puVar15) goto LAB_0c58f95c;
          }
          FUN_0c9c1eac(puVar11[-1],*puVar12 & 0xfffffffe);
          puVar11 = puVar12;
        } while (puVar12 != puVar15);
        FUN_0c9c1eac(puVar15,iVar10 - (int)puVar15);
        goto LAB_0c58f966;
      }
    }
    if (puVar15 != (uint *)0x0) {
LAB_0c58f95c:
      FUN_0c9c1eac(puVar15,iVar10 - (int)puVar15);
    }
  }
LAB_0c58f966:
  func_0x0c596e18(auStack_428,0,0x400);
  FUN_0c917ee8(piVar2[99],auStack_428);
  iVar10 = FUN_0ca28f60(piVar2 + 100,auStack_428);
  if (iVar10 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35be8,0x2cc30ae0);
    puVar11 = (uint *)param_2[1];
    if (puVar11 < (uint *)param_2[2]) {
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_428);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590034;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar9;
          *puVar11 = uVar5 | 1;
LAB_0c590034:
          puVar9 = (undefined1 *)func_0x0c595c58(puVar9,auStack_428,uVar3);
        }
        puVar9[uVar3] = 0;
      }
      param_2[1] = (int)(puVar11 + 3);
      goto LAB_0c58f9bc;
    }
    iVar10 = (int)puVar11 - *param_2;
    uVar3 = (iVar10 >> 2) * -0x55555555 + 1;
    if (uVar3 < 0x15555556) {
      uVar5 = param_2[2] - *param_2;
      iVar13 = (int)uVar5 >> 2;
      if (uVar5 < 0x7fffffed) {
        if ((uint)(iVar13 * 0x55555556) < uVar3) {
          iVar13 = iVar10 + 0xc;
          goto LAB_0c58fc16;
        }
        if (iVar13 * 0x55555556 != 0) {
          iVar13 = iVar13 << 3;
          goto LAB_0c58fc16;
        }
        iVar8 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -4;
LAB_0c58fc16:
        iVar8 = FUN_0c9c1e5c(iVar13);
        iVar13 = iVar13 + iVar8;
      }
      puVar11 = (uint *)(iVar8 + iVar10);
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_428);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59008c;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar9;
          *puVar11 = uVar5 | 1;
LAB_0c59008c:
          puVar9 = (undefined1 *)func_0x0c595e30(puVar9,auStack_428,uVar3);
        }
        puVar9[uVar3] = 0;
      }
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      puVar12 = puVar11;
      puVar15 = puVar17;
      if (puVar17 == puVar19) {
        *param_2 = (int)puVar11;
        param_2[1] = (int)(puVar11 + 3);
        iVar10 = param_2[2];
        param_2[2] = iVar13;
LAB_0c5900bc:
        if (puVar19 == (uint *)0x0) goto LAB_0c58f9bc;
      }
      else {
        do {
          puVar16 = puVar15 + -3;
          uVar3 = *puVar16;
          uVar5 = puVar15[-2];
          uVar7 = puVar15[-1];
          puVar15[-3] = 0;
          puVar12[-3] = uVar3;
          puVar12[-2] = uVar5;
          puVar12[-1] = uVar7;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar12 = puVar12 + -3;
          puVar15 = puVar16;
        } while (puVar19 != puVar16);
        iVar8 = -0xc - (int)puVar19;
        puVar19 = (uint *)*param_2;
        puVar12 = (uint *)param_2[1];
        iVar10 = param_2[2];
        *param_2 = (int)(puVar11 +
                        ((((uint)((int)puVar17 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_2[1] = (int)(puVar11 + 3);
        param_2[2] = iVar13;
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
      FUN_0c9c1eac(puVar19,iVar10 - (int)puVar19);
      goto LAB_0c58f9bc;
    }
LAB_0c59012c:
    uVar20 = FUN_0ca47fd4();
    piVar6 = (int *)((ulonglong)uVar20 >> 0x20);
    piVar2 = (int *)uVar20;
    FUN_0c5567c4(piVar2 + 1);
    FUN_0c5567c4(piVar2 + 0xb);
    if (*(char *)(piVar2[99] + 8) != '\0') {
      if (*(code **)(*piVar2 + 0xc) == (code *)0xc58e629) {
        FUN_0c5567c4(piVar2 + 0x12);
      }
      else {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
      if (*(char *)(piVar2[99] + 8) != '\0') {
        FUN_0c5567c4(piVar2 + 0x1c);
      }
    }
    puVar11 = (uint *)piVar6[2];
    iVar10 = *piVar6;
    if ((uint)((int)puVar11 - iVar10) < 0x25) {
      iVar8 = piVar6[1];
      iVar13 = FUN_0c9c1e5c(0x30);
      puVar17 = (uint *)*piVar6;
      puVar19 = (uint *)piVar6[1];
      puVar16 = (uint *)((iVar8 - iVar10) + iVar13);
      puVar11 = (uint *)(iVar13 + 0x30);
      puVar12 = puVar16;
      puVar15 = puVar19;
      if (puVar19 == puVar17) {
        *piVar6 = (int)puVar16;
        piVar6[1] = (int)puVar16;
        iVar10 = piVar6[2];
        piVar6[2] = (int)puVar11;
      }
      else {
        do {
          puVar18 = puVar15 + -3;
          uVar3 = *puVar18;
          uVar5 = puVar15[-2];
          uVar7 = puVar15[-1];
          puVar15[-3] = 0;
          puVar12[-3] = uVar3;
          puVar12[-2] = uVar5;
          puVar12[-1] = uVar7;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar12 = puVar12 + -3;
          puVar15 = puVar18;
        } while (puVar17 != puVar18);
        iVar13 = -0xc - (int)puVar17;
        puVar17 = (uint *)*piVar6;
        puVar12 = (uint *)piVar6[1];
        iVar10 = piVar6[2];
        *piVar6 = (int)(puVar16 +
                       ((((uint)((int)puVar19 + iVar13) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar6[2] = (int)puVar11;
        piVar6[1] = (int)puVar16;
        if (puVar17 != puVar12) {
          do {
            while (puVar11 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
              puVar12 = puVar11;
              if (puVar11 == puVar17) goto LAB_0c590208;
            }
            FUN_0c9c1eac(puVar12[-1],*puVar11 & 0xfffffffe);
            puVar12 = puVar11;
          } while (puVar11 != puVar17);
          FUN_0c9c1eac(puVar17,iVar10 - (int)puVar17);
          puVar11 = (uint *)piVar6[2];
          goto LAB_0c590216;
        }
      }
      if (puVar17 != (uint *)0x0) {
LAB_0c590208:
        FUN_0c9c1eac(puVar17,iVar10 - (int)puVar17);
        puVar11 = (uint *)piVar6[2];
      }
    }
LAB_0c590216:
    puVar12 = (uint *)piVar6[1];
    piVar14 = piVar2 + 100;
    if (puVar12 < puVar11) {
      puVar15 = puVar12 + 3;
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar14);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59081e;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar9;
          *puVar12 = uVar5 | 1;
LAB_0c59081e:
          puVar9 = (undefined1 *)func_0x0c595c58(puVar9,piVar14,uVar3);
        }
        puVar9[uVar3] = 0;
        puVar11 = (uint *)piVar6[2];
      }
      piVar6[1] = (int)puVar15;
      if (puVar15 < puVar11) {
        puVar12 = puVar12 + 6;
LAB_0c59025e:
        uVar3 = func_0x0c5975d8(piVar2 + 0xa4);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar15 + 1);
          *(char *)puVar15 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c5907f6;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar15[1] = uVar3;
          puVar15[2] = (uint)puVar9;
          *puVar15 = uVar5 | 1;
LAB_0c5907f6:
          puVar9 = (undefined1 *)func_0x0c595c58(puVar9,piVar2 + 0xa4,uVar3);
        }
        puVar9[uVar3] = 0;
        puVar11 = (uint *)piVar6[2];
        piVar6[1] = (int)puVar12;
        if (puVar11 <= puVar12) goto LAB_0c590290;
LAB_0c59064e:
        uVar3 = func_0x0c5975d8(piVar2 + 0xe4);
        puVar15 = puVar12 + 3;
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c5909bc;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar9;
          *puVar12 = uVar5 | 1;
LAB_0c5909bc:
          puVar9 = (undefined1 *)func_0x0c595c58(puVar9,piVar2 + 0xe4,uVar3);
        }
        puVar9[uVar3] = 0;
        puVar11 = (uint *)piVar6[2];
        piVar6[1] = (int)puVar15;
        if (puVar11 <= puVar15) goto LAB_0c590686;
      }
      else {
LAB_0c5903c4:
        iVar10 = (int)puVar15 - *piVar6;
        uVar3 = (iVar10 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar3) goto LAB_0c590a52;
        uVar5 = (int)puVar11 - *piVar6;
        iVar13 = (int)uVar5 >> 2;
        if (uVar5 < 0x7fffffed) {
          if ((uint)(iVar13 * 0x55555556) < uVar3) {
            iVar13 = iVar10 + 0xc;
            goto LAB_0c5907b0;
          }
          if (iVar13 * 0x55555556 != 0) {
            iVar13 = iVar13 << 3;
            goto LAB_0c5907b0;
          }
          iVar8 = 0;
          puVar11 = (uint *)0x0;
        }
        else {
          iVar13 = -4;
LAB_0c5907b0:
          iVar8 = FUN_0c9c1e5c(iVar13);
          puVar11 = (uint *)(iVar13 + iVar8);
        }
        puVar12 = (uint *)(iVar8 + iVar10);
        if (puVar12 != (uint *)0x0) {
          uVar3 = func_0x0c5975d8(piVar2 + 0xa4);
          if (uVar3 < 0xb) {
            puVar9 = (undefined1 *)((int)puVar12 + 1);
            *(char *)puVar12 = (char)(uVar3 << 1);
            if (uVar3 != 0) goto LAB_0c590916;
          }
          else {
            uVar5 = uVar3 + 0x10 & 0xfffffff0;
            puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
            puVar12[1] = uVar3;
            puVar12[2] = (uint)puVar9;
            *puVar12 = uVar5 | 1;
LAB_0c590916:
            puVar9 = (undefined1 *)func_0x0c595e30(puVar9,piVar2 + 0xa4,uVar3);
          }
          puVar9[uVar3] = 0;
        }
        puVar16 = (uint *)*piVar6;
        puVar19 = (uint *)piVar6[1];
        puVar15 = puVar12;
        puVar17 = puVar19;
        if (puVar19 == puVar16) {
          iVar10 = piVar6[2];
          piVar6[1] = (int)(puVar12 + 3);
          piVar6[2] = (int)puVar11;
          *piVar6 = (int)puVar12;
LAB_0c5909d8:
          if (puVar16 != (uint *)0x0) goto LAB_0c5904b4;
        }
        else {
          do {
            puVar18 = puVar17 + -3;
            uVar3 = *puVar18;
            uVar5 = puVar17[-2];
            uVar7 = puVar17[-1];
            puVar17[-3] = 0;
            puVar15[-3] = uVar3;
            puVar15[-2] = uVar5;
            puVar15[-1] = uVar7;
            puVar17[-2] = 0;
            puVar17[-1] = 0;
            puVar15 = puVar15 + -3;
            puVar17 = puVar18;
          } while (puVar16 != puVar18);
          iVar13 = -0xc - (int)puVar16;
          puVar16 = (uint *)*piVar6;
          puVar15 = (uint *)piVar6[1];
          iVar10 = piVar6[2];
          *piVar6 = (int)(puVar12 +
                         ((((uint)((int)puVar19 + iVar13) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3
                         );
          piVar6[2] = (int)puVar11;
          piVar6[1] = (int)(puVar12 + 3);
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
          FUN_0c9c1eac(puVar16,iVar10 - (int)puVar16);
          puVar11 = (uint *)piVar6[2];
        }
        puVar12 = (uint *)piVar6[1];
        if (puVar11 <= puVar12) goto LAB_0c590290;
        puVar15 = (uint *)0xc;
        if (puVar12 != (uint *)0x0) goto LAB_0c59064e;
        piVar6[1] = 0xc;
        if (puVar11 < (uint *)0xd) goto LAB_0c590686;
      }
LAB_0c5904e6:
      uVar3 = func_0x0c5975d8(piVar2 + 0x164);
      puVar11 = puVar15 + 3;
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar15 + 1);
        *(char *)puVar15 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c5908ec;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
        puVar15[1] = uVar3;
        puVar15[2] = (uint)puVar9;
        *puVar15 = uVar5 | 1;
LAB_0c5908ec:
        puVar9 = (undefined1 *)func_0x0c595c58(puVar9,piVar2 + 0x164,uVar3);
      }
      puVar9[uVar3] = 0;
    }
    else {
      iVar10 = (int)puVar12 - *piVar6;
      uVar3 = (iVar10 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c590a52;
      uVar5 = (int)puVar11 - *piVar6;
      iVar13 = (int)uVar5 >> 2;
      if (uVar5 < 0x7fffffed) {
        if ((uint)(iVar13 * 0x55555556) < uVar3) {
          iVar13 = iVar10 + 0xc;
          goto LAB_0c5907be;
        }
        if (iVar13 * 0x55555556 != 0) {
          iVar13 = iVar13 << 3;
          goto LAB_0c5907be;
        }
        iVar8 = 0;
        puVar11 = (uint *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5907be:
        iVar8 = FUN_0c9c1e5c(iVar13);
        puVar11 = (uint *)(iVar13 + iVar8);
      }
      puVar12 = (uint *)(iVar8 + iVar10);
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar14);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590994;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar9;
          *puVar12 = uVar5 | 1;
LAB_0c590994:
          puVar9 = (undefined1 *)func_0x0c595e30(puVar9,piVar14,uVar3);
        }
        puVar9[uVar3] = 0;
      }
      puVar16 = (uint *)*piVar6;
      puVar19 = (uint *)piVar6[1];
      puVar15 = puVar12;
      puVar17 = puVar19;
      if (puVar19 == puVar16) {
        iVar10 = piVar6[2];
        piVar6[1] = (int)(puVar12 + 3);
        piVar6[2] = (int)puVar11;
        *piVar6 = (int)puVar12;
LAB_0c590a1e:
        if (puVar16 != (uint *)0x0) goto LAB_0c59061c;
      }
      else {
        do {
          puVar18 = puVar17 + -3;
          uVar3 = *puVar18;
          uVar5 = puVar17[-2];
          uVar7 = puVar17[-1];
          puVar17[-3] = 0;
          puVar15[-3] = uVar3;
          puVar15[-2] = uVar5;
          puVar15[-1] = uVar7;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar15 = puVar15 + -3;
          puVar17 = puVar18;
        } while (puVar16 != puVar18);
        iVar13 = -0xc - (int)puVar16;
        puVar16 = (uint *)*piVar6;
        puVar15 = (uint *)piVar6[1];
        iVar10 = piVar6[2];
        *piVar6 = (int)(puVar12 +
                       ((((uint)((int)puVar19 + iVar13) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar6[2] = (int)puVar11;
        piVar6[1] = (int)(puVar12 + 3);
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
        FUN_0c9c1eac(puVar16,iVar10 - (int)puVar16);
        puVar11 = (uint *)piVar6[2];
      }
      puVar15 = (uint *)piVar6[1];
      if (puVar11 <= puVar15) goto LAB_0c5903c4;
      puVar12 = (uint *)0xc;
      if (puVar15 != (uint *)0x0) {
        puVar12 = puVar15 + 3;
        goto LAB_0c59025e;
      }
      piVar6[1] = 0xc;
      if ((uint *)0xc < puVar11) goto LAB_0c59064e;
LAB_0c590290:
      iVar10 = (int)puVar12 - *piVar6;
      uVar3 = (iVar10 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c590a52;
      uVar5 = (int)puVar11 - *piVar6;
      iVar13 = (int)uVar5 >> 2;
      if (uVar5 < 0x7fffffed) {
        if ((uint)(iVar13 * 0x55555556) < uVar3) {
          iVar13 = iVar10 + 0xc;
          goto LAB_0c5902cc;
        }
        if (iVar13 * 0x55555556 != 0) {
          iVar13 = iVar13 * 8;
          goto LAB_0c5902cc;
        }
        iVar8 = 0;
        puVar11 = (uint *)0x0;
      }
      else {
        iVar13 = -4;
LAB_0c5902cc:
        iVar8 = FUN_0c9c1e5c(iVar13);
        puVar11 = (uint *)(iVar8 + iVar13);
      }
      puVar12 = (uint *)(iVar8 + iVar10);
      if (puVar12 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(piVar2 + 0xe4);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c59096a;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar12[1] = uVar3;
          puVar12[2] = (uint)puVar9;
          *puVar12 = uVar5 | 1;
LAB_0c59096a:
          puVar9 = (undefined1 *)func_0x0c595e30(puVar9,piVar2 + 0xe4,uVar3);
        }
        puVar9[uVar3] = 0;
      }
      puVar16 = (uint *)*piVar6;
      puVar19 = (uint *)piVar6[1];
      puVar15 = puVar12;
      puVar17 = puVar19;
      if (puVar19 == puVar16) {
        *piVar6 = (int)puVar12;
        iVar10 = piVar6[2];
        piVar6[1] = (int)(puVar12 + 3);
        piVar6[2] = (int)puVar11;
LAB_0c590a06:
        if (puVar16 != (uint *)0x0) goto LAB_0c590386;
      }
      else {
        do {
          puVar18 = puVar17 + -3;
          uVar3 = *puVar18;
          uVar5 = puVar17[-2];
          uVar7 = puVar17[-1];
          puVar17[-3] = 0;
          puVar15[-3] = uVar3;
          puVar15[-2] = uVar5;
          puVar15[-1] = uVar7;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar15 = puVar15 + -3;
          puVar17 = puVar18;
        } while (puVar16 != puVar18);
        iVar13 = -0xc - (int)puVar16;
        puVar16 = (uint *)*piVar6;
        puVar15 = (uint *)piVar6[1];
        iVar10 = piVar6[2];
        *piVar6 = (int)(puVar12 +
                       ((((uint)((int)puVar19 + iVar13) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar6[2] = (int)puVar11;
        piVar6[1] = (int)(puVar12 + 3);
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
        FUN_0c9c1eac(puVar16,iVar10 - (int)puVar16);
        puVar11 = (uint *)piVar6[2];
      }
      puVar15 = (uint *)piVar6[1];
      if (puVar11 <= puVar15) {
LAB_0c590686:
        iVar10 = (int)puVar15 - *piVar6;
        uVar3 = (iVar10 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar3) {
LAB_0c590a52:
          iVar10 = FUN_0ca47fd4();
          uVar3 = FUN_0c924bd0(*(undefined2 *)(iVar10 + 8));
          if (uVar3 < 0x13) {
            piVar2 = (int *)(**(code **)(uVar3 * 4 + 0x2cdbd790))
                                      (*(undefined2 *)(iVar10 + 8),*(undefined1 *)(iVar10 + 0xb));
            *(undefined1 *)(piVar2 + 0x1c2) = *(undefined1 *)(iVar10 + 0x8c);
            return piVar2;
          }
          piVar2 = (int *)FUN_0c9c1e5c(0x8c0);
          if (piVar2 == (int *)0x0) {
            uRam00000708 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc590aa4);
            (*pcVar1)();
          }
          FUN_0c5832b0(piVar2,*(undefined2 *)(iVar10 + 8));
          *(undefined1 *)(piVar2 + 0x1c2) = *(undefined1 *)(iVar10 + 0x8c);
          return piVar2;
        }
        uVar5 = (int)puVar11 - *piVar6;
        iVar13 = (int)uVar5 >> 2;
        if (uVar5 < 0x7fffffed) {
          if ((uint)(iVar13 * 0x55555556) < uVar3) {
            iVar13 = iVar10 + 0xc;
            goto LAB_0c5906c4;
          }
          if (iVar13 * 0x55555556 != 0) {
            iVar13 = iVar13 << 3;
            goto LAB_0c5906c4;
          }
          iVar8 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = -4;
LAB_0c5906c4:
          iVar8 = FUN_0c9c1e5c(iVar13);
          iVar13 = iVar13 + iVar8;
        }
        puVar11 = (uint *)(iVar8 + iVar10);
        if (puVar11 != (uint *)0x0) {
          uVar3 = func_0x0c5975d8(piVar2 + 0x164);
          if (uVar3 < 0xb) {
            puVar9 = (undefined1 *)((int)puVar11 + 1);
            *(char *)puVar11 = (char)(uVar3 << 1);
            if (uVar3 != 0) goto LAB_0c590940;
          }
          else {
            uVar5 = uVar3 + 0x10 & 0xfffffff0;
            puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
            puVar11[1] = uVar3;
            puVar11[2] = (uint)puVar9;
            *puVar11 = uVar5 | 1;
LAB_0c590940:
            puVar9 = (undefined1 *)func_0x0c595e30(puVar9,piVar2 + 0x164,uVar3);
          }
          puVar9[uVar3] = 0;
        }
        puVar17 = (uint *)*piVar6;
        puVar19 = (uint *)piVar6[1];
        puVar12 = puVar19;
        puVar15 = puVar11;
        if (puVar19 == puVar17) {
          *piVar6 = (int)puVar11;
          iVar10 = piVar6[2];
          piVar6[1] = (int)(puVar11 + 3);
          piVar6[2] = iVar13;
        }
        else {
          do {
            puVar16 = puVar12 + -3;
            uVar3 = *puVar16;
            uVar5 = puVar12[-2];
            uVar7 = puVar12[-1];
            puVar12[-3] = 0;
            puVar15[-3] = uVar3;
            puVar15[-2] = uVar5;
            puVar15[-1] = uVar7;
            puVar12[-2] = 0;
            puVar12[-1] = 0;
            puVar12 = puVar16;
            puVar15 = puVar15 + -3;
          } while (puVar17 != puVar16);
          iVar8 = -0xc - (int)puVar17;
          puVar17 = (uint *)*piVar6;
          puVar12 = (uint *)piVar6[1];
          iVar10 = piVar6[2];
          *piVar6 = (int)(puVar11 +
                         ((((uint)((int)puVar19 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
          ;
          piVar6[2] = iVar13;
          piVar6[1] = (int)(puVar11 + 3);
          if (puVar17 != puVar12) {
            do {
              while (puVar11 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
                puVar12 = puVar11;
                if (puVar11 == puVar17) goto LAB_0c590774;
              }
              FUN_0c9c1eac(puVar12[-1],*puVar11 & 0xfffffffe);
              puVar12 = puVar11;
            } while (puVar11 != puVar17);
            FUN_0c9c1eac(puVar17,iVar10 - (int)puVar17);
            goto LAB_0c59077e;
          }
        }
        if (puVar17 != (uint *)0x0) {
LAB_0c590774:
          FUN_0c9c1eac(puVar17,iVar10 - (int)puVar17);
LAB_0c59077e:
          return piVar2 + 0x53;
        }
        goto LAB_0c590510;
      }
      puVar11 = (uint *)0xc;
      if (puVar15 != (uint *)0x0) goto LAB_0c5904e6;
    }
    piVar6[1] = (int)puVar11;
LAB_0c590510:
    return piVar2 + 0x53;
  }
  FUN_0ca40254();
  puVar4 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4e8c0(*puVar4);
  FUN_0ca4ef40(3,0,0x2cc35bc0,0x2cc30ae0);
LAB_0c58f9bc:
  iVar10 = FUN_0ca28f60(piVar2 + 0xa4,auStack_328);
  if (iVar10 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35c30,0x2cc30ae0);
    puVar11 = (uint *)param_2[1];
    if (puVar11 < (uint *)param_2[2]) {
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_328);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590060;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar9;
          *puVar11 = uVar5 | 1;
LAB_0c590060:
          puVar9 = (undefined1 *)func_0x0c595c58(puVar9,auStack_328,uVar3);
        }
        puVar9[uVar3] = 0;
      }
      param_2[1] = (int)(puVar11 + 3);
    }
    else {
      iVar10 = (int)puVar11 - *param_2;
      uVar3 = (iVar10 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c59012c;
      uVar5 = param_2[2] - *param_2;
      iVar13 = (int)uVar5 >> 2;
      if (uVar5 < 0x7fffffed) {
        if ((uint)(iVar13 * 0x55555556) < uVar3) {
          iVar13 = iVar10 + 0xc;
          goto LAB_0c58face;
        }
        if (iVar13 * 0x55555556 != 0) {
          iVar13 = iVar13 << 3;
          goto LAB_0c58face;
        }
        iVar8 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -4;
LAB_0c58face:
        iVar8 = FUN_0c9c1e5c(iVar13);
        iVar13 = iVar13 + iVar8;
      }
      puVar11 = (uint *)(iVar8 + iVar10);
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(auStack_328);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590008;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar9;
          *puVar11 = uVar5 | 1;
LAB_0c590008:
          puVar9 = (undefined1 *)func_0x0c595e30(puVar9,auStack_328,uVar3);
        }
        puVar9[uVar3] = 0;
      }
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      puVar12 = puVar11;
      puVar15 = puVar17;
      if (puVar17 == puVar19) {
        *param_2 = (int)puVar11;
        param_2[1] = (int)(puVar11 + 3);
        iVar10 = param_2[2];
        param_2[2] = iVar13;
LAB_0c5900a6:
        if (puVar19 == (uint *)0x0) goto LAB_0c58f9fa;
      }
      else {
        do {
          puVar16 = puVar15 + -3;
          uVar3 = *puVar16;
          uVar5 = puVar15[-2];
          uVar7 = puVar15[-1];
          puVar15[-3] = 0;
          puVar12[-3] = uVar3;
          puVar12[-2] = uVar5;
          puVar12[-1] = uVar7;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar12 = puVar12 + -3;
          puVar15 = puVar16;
        } while (puVar19 != puVar16);
        iVar8 = -0xc - (int)puVar19;
        puVar19 = (uint *)*param_2;
        puVar12 = (uint *)param_2[1];
        iVar10 = param_2[2];
        *param_2 = (int)(puVar11 +
                        ((((uint)((int)puVar17 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_2[1] = (int)(puVar11 + 3);
        param_2[2] = iVar13;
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
      FUN_0c9c1eac(puVar19,iVar10 - (int)puVar19);
    }
  }
  else {
    FUN_0ca40254();
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar4);
    FUN_0ca4ef40(3,0,0x2cc35c08,0x2cc30ae0);
  }
LAB_0c58f9fa:
  if (*(char *)(piVar2[99] + 8) == '\0') goto LAB_0c58fa40;
  iVar10 = FUN_0ca28f60(piVar2 + 0xe4,auStack_228);
  if (iVar10 != 0) {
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
        puVar9 = (undefined1 *)((int)puVar11 + 1);
        *(char *)puVar11 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c58ffc8;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
        puVar11[1] = uVar3;
        puVar11[2] = (uint)puVar9;
        *puVar11 = uVar5 | 1;
LAB_0c58ffc8:
        puVar9 = (undefined1 *)func_0x0c595c58(puVar9,auStack_228,uVar3);
      }
      puVar9[uVar3] = 0;
    }
    param_2[1] = (int)(puVar11 + 3);
    goto LAB_0c58fa40;
  }
  iVar10 = (int)puVar11 - *param_2;
  uVar3 = (iVar10 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar3) goto LAB_0c59012c;
  uVar5 = param_2[2] - *param_2;
  iVar13 = (int)uVar5 >> 2;
  if (uVar5 < 0x7fffffed) {
    if ((uint)(iVar13 * 0x55555556) < uVar3) {
      iVar13 = iVar10 + 0xc;
      goto LAB_0c58ffa0;
    }
    if (iVar13 * 0x55555556 != 0) {
      iVar13 = iVar13 << 3;
      goto LAB_0c58ffa0;
    }
    iVar8 = 0;
    iVar13 = 0;
  }
  else {
    iVar13 = -4;
LAB_0c58ffa0:
    iVar8 = FUN_0c9c1e5c(iVar13);
    iVar13 = iVar13 + iVar8;
  }
  puVar11 = (uint *)(iVar8 + iVar10);
  if (puVar11 != (uint *)0x0) {
    uVar3 = func_0x0c5975d8(auStack_228);
    if (uVar3 < 0xb) {
      puVar9 = (undefined1 *)((int)puVar11 + 1);
      *(char *)puVar11 = (char)(uVar3 << 1);
      if (uVar3 != 0) goto LAB_0c5900ea;
    }
    else {
      uVar5 = uVar3 + 0x10 & 0xfffffff0;
      puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
      puVar11[1] = uVar3;
      puVar11[2] = (uint)puVar9;
      *puVar11 = uVar5 | 1;
LAB_0c5900ea:
      puVar9 = (undefined1 *)func_0x0c595e30(puVar9,auStack_228,uVar3);
    }
    puVar9[uVar3] = 0;
  }
  puVar19 = (uint *)*param_2;
  puVar17 = (uint *)param_2[1];
  puVar12 = puVar11;
  puVar15 = puVar17;
  if (puVar17 == puVar19) {
    *param_2 = (int)puVar11;
    param_2[1] = (int)(puVar11 + 3);
    iVar10 = param_2[2];
    param_2[2] = iVar13;
LAB_0c590118:
    if (puVar19 == (uint *)0x0) goto LAB_0c58fa40;
  }
  else {
    do {
      puVar16 = puVar15 + -3;
      uVar3 = *puVar16;
      uVar5 = puVar15[-2];
      uVar7 = puVar15[-1];
      puVar15[-3] = 0;
      puVar12[-3] = uVar3;
      puVar12[-2] = uVar5;
      puVar12[-1] = uVar7;
      puVar15[-2] = 0;
      puVar15[-1] = 0;
      puVar12 = puVar12 + -3;
      puVar15 = puVar16;
    } while (puVar19 != puVar16);
    iVar8 = -0xc - (int)puVar19;
    puVar19 = (uint *)*param_2;
    puVar12 = (uint *)param_2[1];
    iVar10 = param_2[2];
    *param_2 = (int)(puVar11 +
                    ((((uint)((int)puVar17 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
    param_2[1] = (int)(puVar11 + 3);
    param_2[2] = iVar13;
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
  FUN_0c9c1eac(puVar19,iVar10 - (int)puVar19);
LAB_0c58fa40:
  piVar6 = piVar2 + 0x53;
  func_0x0c596e18(auStack_528,0,0x100);
  FUN_0c923900(piVar6,auStack_528);
  if (*(char *)(piVar2[99] + 8) != '\0') {
    iVar10 = FUN_0ca28f60(piVar2 + 0x164,auStack_528);
    if (iVar10 == 0) {
      FUN_0ca4ef40(6,0,0x2cc35ccc,0x2cc30ae0);
    }
    else {
      FUN_0ca40254();
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4e8c0(*puVar4);
      FUN_0ca4ef40(3,0,0x2cc35c9c,0x2cc30ae0);
    }
  }
  FUN_0c923db4(piVar6);
  return piVar6;
}


