// FUN_0c58dc98 @ 0xc58dc98  (thumb)

int * FUN_0c58dc98(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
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
  undefined1 auStack_228 [512];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  uStack_20 = (uint)*(ushort *)(param_1 + 99);
  uStack_24 = (uint)*(byte *)((int)param_1 + 399);
  uStack_28 = (uint)*(byte *)((int)param_1 + 0x18e);
  FUN_0ca4ef40(6,0,0x2cc358b0,0x2cc30ae0);
  if (*(char *)((int)param_1 + 0x18e) == '\0') {
LAB_0c58dcf6:
    piVar2 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  }
  else {
    piVar2 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
    if (piVar2[0x1b9] != 0x2c6) {
      FUN_0c58d9fc(param_1,*(undefined1 *)((int)param_1 + 399),(short)param_1[99]);
      goto LAB_0c58dcf6;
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
  iVar8 = *param_2;
  if ((uint)(param_2[2] - iVar8) < 0x19) {
    iVar10 = param_2[1];
    iVar3 = FUN_0c9c1e5c(0x24);
    puVar15 = (uint *)*param_2;
    puVar19 = (uint *)param_2[1];
    puVar17 = (uint *)((iVar10 - iVar8) + iVar3);
    puVar12 = puVar17;
    puVar13 = puVar19;
    if (puVar19 == puVar15) {
      *param_2 = (int)puVar17;
      param_2[1] = (int)puVar17;
      iVar8 = param_2[2];
      param_2[2] = iVar3 + 0x24;
    }
    else {
      do {
        puVar16 = puVar13 + -3;
        uVar4 = *puVar16;
        uVar6 = puVar13[-2];
        uVar9 = puVar13[-1];
        puVar13[-3] = 0;
        puVar12[-3] = uVar4;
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
      param_2[2] = iVar3 + 0x24;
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
  FUN_0c917ee8(piVar2[99],auStack_428);
  iVar8 = FUN_0ca28f60(piVar2 + 100,auStack_428);
  if (iVar8 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35be8,0x2cc30ae0);
    puVar12 = (uint *)param_2[1];
    if (puVar12 < (uint *)param_2[2]) {
      if (puVar12 != (uint *)0x0) {
        uVar4 = func_0x0c5975d8(auStack_428);
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c590034;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar4;
          puVar12[2] = (uint)puVar11;
          *puVar12 = uVar6 | 1;
LAB_0c590034:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,auStack_428,uVar4);
        }
        puVar11[uVar4] = 0;
      }
      param_2[1] = (int)(puVar12 + 3);
      goto LAB_0c58f9bc;
    }
    iVar8 = (int)puVar12 - *param_2;
    uVar4 = (iVar8 >> 2) * -0x55555555 + 1;
    if (uVar4 < 0x15555556) {
      uVar6 = param_2[2] - *param_2;
      iVar3 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar4) {
          iVar3 = iVar8 + 0xc;
          goto LAB_0c58fc16;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 << 3;
          goto LAB_0c58fc16;
        }
        iVar10 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = -4;
LAB_0c58fc16:
        iVar10 = FUN_0c9c1e5c(iVar3);
        iVar3 = iVar3 + iVar10;
      }
      puVar12 = (uint *)(iVar10 + iVar8);
      if (puVar12 != (uint *)0x0) {
        uVar4 = func_0x0c5975d8(auStack_428);
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c59008c;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar4;
          puVar12[2] = (uint)puVar11;
          *puVar12 = uVar6 | 1;
LAB_0c59008c:
          puVar11 = (undefined1 *)func_0x0c595e30(puVar11,auStack_428,uVar4);
        }
        puVar11[uVar4] = 0;
      }
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      puVar13 = puVar12;
      puVar15 = puVar17;
      if (puVar17 == puVar19) {
        *param_2 = (int)puVar12;
        param_2[1] = (int)(puVar12 + 3);
        iVar8 = param_2[2];
        param_2[2] = iVar3;
LAB_0c5900bc:
        if (puVar19 == (uint *)0x0) goto LAB_0c58f9bc;
      }
      else {
        do {
          puVar16 = puVar15 + -3;
          uVar4 = *puVar16;
          uVar6 = puVar15[-2];
          uVar9 = puVar15[-1];
          puVar15[-3] = 0;
          puVar13[-3] = uVar4;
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
        param_2[2] = iVar3;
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
    puVar12 = (uint *)piVar7[2];
    iVar8 = *piVar7;
    if ((uint)((int)puVar12 - iVar8) < 0x25) {
      iVar10 = piVar7[1];
      iVar3 = FUN_0c9c1e5c(0x30);
      puVar17 = (uint *)*piVar7;
      puVar19 = (uint *)piVar7[1];
      puVar16 = (uint *)((iVar10 - iVar8) + iVar3);
      puVar12 = (uint *)(iVar3 + 0x30);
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
          uVar4 = *puVar18;
          uVar6 = puVar15[-2];
          uVar9 = puVar15[-1];
          puVar15[-3] = 0;
          puVar13[-3] = uVar4;
          puVar13[-2] = uVar6;
          puVar13[-1] = uVar9;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar13 = puVar13 + -3;
          puVar15 = puVar18;
        } while (puVar17 != puVar18);
        iVar3 = -0xc - (int)puVar17;
        puVar17 = (uint *)*piVar7;
        puVar13 = (uint *)piVar7[1];
        iVar8 = piVar7[2];
        *piVar7 = (int)(puVar16 +
                       ((((uint)((int)puVar19 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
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
    piVar14 = piVar2 + 100;
    if (puVar13 < puVar12) {
      puVar15 = puVar13 + 3;
      if (puVar13 != (uint *)0x0) {
        uVar4 = func_0x0c5975d8(piVar14);
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar13 + 1);
          *(char *)puVar13 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c59081e;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar13[1] = uVar4;
          puVar13[2] = (uint)puVar11;
          *puVar13 = uVar6 | 1;
LAB_0c59081e:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,piVar14,uVar4);
        }
        puVar11[uVar4] = 0;
        puVar12 = (uint *)piVar7[2];
      }
      piVar7[1] = (int)puVar15;
      if (puVar15 < puVar12) {
        puVar13 = puVar13 + 6;
LAB_0c59025e:
        uVar4 = func_0x0c5975d8(piVar2 + 0xa4);
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar15 + 1);
          *(char *)puVar15 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c5907f6;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar15[1] = uVar4;
          puVar15[2] = (uint)puVar11;
          *puVar15 = uVar6 | 1;
LAB_0c5907f6:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,piVar2 + 0xa4,uVar4);
        }
        puVar11[uVar4] = 0;
        puVar12 = (uint *)piVar7[2];
        piVar7[1] = (int)puVar13;
        if (puVar12 <= puVar13) goto LAB_0c590290;
LAB_0c59064e:
        uVar4 = func_0x0c5975d8(piVar2 + 0xe4);
        puVar15 = puVar13 + 3;
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar13 + 1);
          *(char *)puVar13 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c5909bc;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar13[1] = uVar4;
          puVar13[2] = (uint)puVar11;
          *puVar13 = uVar6 | 1;
LAB_0c5909bc:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,piVar2 + 0xe4,uVar4);
        }
        puVar11[uVar4] = 0;
        puVar12 = (uint *)piVar7[2];
        piVar7[1] = (int)puVar15;
        if (puVar12 <= puVar15) goto LAB_0c590686;
      }
      else {
LAB_0c5903c4:
        iVar8 = (int)puVar15 - *piVar7;
        uVar4 = (iVar8 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar4) goto LAB_0c590a52;
        uVar6 = (int)puVar12 - *piVar7;
        iVar3 = (int)uVar6 >> 2;
        if (uVar6 < 0x7fffffed) {
          if ((uint)(iVar3 * 0x55555556) < uVar4) {
            iVar3 = iVar8 + 0xc;
            goto LAB_0c5907b0;
          }
          if (iVar3 * 0x55555556 != 0) {
            iVar3 = iVar3 << 3;
            goto LAB_0c5907b0;
          }
          iVar10 = 0;
          puVar12 = (uint *)0x0;
        }
        else {
          iVar3 = -4;
LAB_0c5907b0:
          iVar10 = FUN_0c9c1e5c(iVar3);
          puVar12 = (uint *)(iVar3 + iVar10);
        }
        puVar13 = (uint *)(iVar10 + iVar8);
        if (puVar13 != (uint *)0x0) {
          uVar4 = func_0x0c5975d8(piVar2 + 0xa4);
          if (uVar4 < 0xb) {
            puVar11 = (undefined1 *)((int)puVar13 + 1);
            *(char *)puVar13 = (char)(uVar4 << 1);
            if (uVar4 != 0) goto LAB_0c590916;
          }
          else {
            uVar6 = uVar4 + 0x10 & 0xfffffff0;
            puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
            puVar13[1] = uVar4;
            puVar13[2] = (uint)puVar11;
            *puVar13 = uVar6 | 1;
LAB_0c590916:
            puVar11 = (undefined1 *)func_0x0c595e30(puVar11,piVar2 + 0xa4,uVar4);
          }
          puVar11[uVar4] = 0;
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
            uVar4 = *puVar18;
            uVar6 = puVar17[-2];
            uVar9 = puVar17[-1];
            puVar17[-3] = 0;
            puVar15[-3] = uVar4;
            puVar15[-2] = uVar6;
            puVar15[-1] = uVar9;
            puVar17[-2] = 0;
            puVar17[-1] = 0;
            puVar15 = puVar15 + -3;
            puVar17 = puVar18;
          } while (puVar16 != puVar18);
          iVar3 = -0xc - (int)puVar16;
          puVar16 = (uint *)*piVar7;
          puVar15 = (uint *)piVar7[1];
          iVar8 = piVar7[2];
          *piVar7 = (int)(puVar13 +
                         ((((uint)((int)puVar19 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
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
      uVar4 = func_0x0c5975d8(piVar2 + 0x164);
      puVar12 = puVar15 + 3;
      if (uVar4 < 0xb) {
        puVar11 = (undefined1 *)((int)puVar15 + 1);
        *(char *)puVar15 = (char)(uVar4 << 1);
        if (uVar4 != 0) goto LAB_0c5908ec;
      }
      else {
        uVar6 = uVar4 + 0x10 & 0xfffffff0;
        puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
        puVar15[1] = uVar4;
        puVar15[2] = (uint)puVar11;
        *puVar15 = uVar6 | 1;
LAB_0c5908ec:
        puVar11 = (undefined1 *)func_0x0c595c58(puVar11,piVar2 + 0x164,uVar4);
      }
      puVar11[uVar4] = 0;
    }
    else {
      iVar8 = (int)puVar13 - *piVar7;
      uVar4 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar4) goto LAB_0c590a52;
      uVar6 = (int)puVar12 - *piVar7;
      iVar3 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar4) {
          iVar3 = iVar8 + 0xc;
          goto LAB_0c5907be;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 << 3;
          goto LAB_0c5907be;
        }
        iVar10 = 0;
        puVar12 = (uint *)0x0;
      }
      else {
        iVar3 = -4;
LAB_0c5907be:
        iVar10 = FUN_0c9c1e5c(iVar3);
        puVar12 = (uint *)(iVar3 + iVar10);
      }
      puVar13 = (uint *)(iVar10 + iVar8);
      if (puVar13 != (uint *)0x0) {
        uVar4 = func_0x0c5975d8(piVar14);
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar13 + 1);
          *(char *)puVar13 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c590994;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar13[1] = uVar4;
          puVar13[2] = (uint)puVar11;
          *puVar13 = uVar6 | 1;
LAB_0c590994:
          puVar11 = (undefined1 *)func_0x0c595e30(puVar11,piVar14,uVar4);
        }
        puVar11[uVar4] = 0;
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
          uVar4 = *puVar18;
          uVar6 = puVar17[-2];
          uVar9 = puVar17[-1];
          puVar17[-3] = 0;
          puVar15[-3] = uVar4;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar9;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar15 = puVar15 + -3;
          puVar17 = puVar18;
        } while (puVar16 != puVar18);
        iVar3 = -0xc - (int)puVar16;
        puVar16 = (uint *)*piVar7;
        puVar15 = (uint *)piVar7[1];
        iVar8 = piVar7[2];
        *piVar7 = (int)(puVar13 +
                       ((((uint)((int)puVar19 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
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
      uVar4 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar4) goto LAB_0c590a52;
      uVar6 = (int)puVar12 - *piVar7;
      iVar3 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar4) {
          iVar3 = iVar8 + 0xc;
          goto LAB_0c5902cc;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 * 8;
          goto LAB_0c5902cc;
        }
        iVar10 = 0;
        puVar12 = (uint *)0x0;
      }
      else {
        iVar3 = -4;
LAB_0c5902cc:
        iVar10 = FUN_0c9c1e5c(iVar3);
        puVar12 = (uint *)(iVar10 + iVar3);
      }
      puVar13 = (uint *)(iVar10 + iVar8);
      if (puVar13 != (uint *)0x0) {
        uVar4 = func_0x0c5975d8(piVar2 + 0xe4);
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar13 + 1);
          *(char *)puVar13 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c59096a;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar13[1] = uVar4;
          puVar13[2] = (uint)puVar11;
          *puVar13 = uVar6 | 1;
LAB_0c59096a:
          puVar11 = (undefined1 *)func_0x0c595e30(puVar11,piVar2 + 0xe4,uVar4);
        }
        puVar11[uVar4] = 0;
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
          uVar4 = *puVar18;
          uVar6 = puVar17[-2];
          uVar9 = puVar17[-1];
          puVar17[-3] = 0;
          puVar15[-3] = uVar4;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar9;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar15 = puVar15 + -3;
          puVar17 = puVar18;
        } while (puVar16 != puVar18);
        iVar3 = -0xc - (int)puVar16;
        puVar16 = (uint *)*piVar7;
        puVar15 = (uint *)piVar7[1];
        iVar8 = piVar7[2];
        *piVar7 = (int)(puVar13 +
                       ((((uint)((int)puVar19 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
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
        uVar4 = (iVar8 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar4) {
LAB_0c590a52:
          iVar8 = FUN_0ca47fd4();
          uVar4 = FUN_0c924bd0(*(undefined2 *)(iVar8 + 8));
          if (uVar4 < 0x13) {
            piVar2 = (int *)(**(code **)(uVar4 * 4 + 0x2cdbd790))
                                      (*(undefined2 *)(iVar8 + 8),*(undefined1 *)(iVar8 + 0xb));
            *(undefined1 *)(piVar2 + 0x1c2) = *(undefined1 *)(iVar8 + 0x8c);
            return piVar2;
          }
          piVar2 = (int *)FUN_0c9c1e5c(0x8c0);
          if (piVar2 == (int *)0x0) {
            uRam00000708 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc590aa4);
            (*pcVar1)();
          }
          FUN_0c5832b0(piVar2,*(undefined2 *)(iVar8 + 8));
          *(undefined1 *)(piVar2 + 0x1c2) = *(undefined1 *)(iVar8 + 0x8c);
          return piVar2;
        }
        uVar6 = (int)puVar12 - *piVar7;
        iVar3 = (int)uVar6 >> 2;
        if (uVar6 < 0x7fffffed) {
          if ((uint)(iVar3 * 0x55555556) < uVar4) {
            iVar3 = iVar8 + 0xc;
            goto LAB_0c5906c4;
          }
          if (iVar3 * 0x55555556 != 0) {
            iVar3 = iVar3 << 3;
            goto LAB_0c5906c4;
          }
          iVar10 = 0;
          iVar3 = 0;
        }
        else {
          iVar3 = -4;
LAB_0c5906c4:
          iVar10 = FUN_0c9c1e5c(iVar3);
          iVar3 = iVar3 + iVar10;
        }
        puVar12 = (uint *)(iVar10 + iVar8);
        if (puVar12 != (uint *)0x0) {
          uVar4 = func_0x0c5975d8(piVar2 + 0x164);
          if (uVar4 < 0xb) {
            puVar11 = (undefined1 *)((int)puVar12 + 1);
            *(char *)puVar12 = (char)(uVar4 << 1);
            if (uVar4 != 0) goto LAB_0c590940;
          }
          else {
            uVar6 = uVar4 + 0x10 & 0xfffffff0;
            puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
            puVar12[1] = uVar4;
            puVar12[2] = (uint)puVar11;
            *puVar12 = uVar6 | 1;
LAB_0c590940:
            puVar11 = (undefined1 *)func_0x0c595e30(puVar11,piVar2 + 0x164,uVar4);
          }
          puVar11[uVar4] = 0;
        }
        puVar17 = (uint *)*piVar7;
        puVar19 = (uint *)piVar7[1];
        puVar13 = puVar19;
        puVar15 = puVar12;
        if (puVar19 == puVar17) {
          *piVar7 = (int)puVar12;
          iVar8 = piVar7[2];
          piVar7[1] = (int)(puVar12 + 3);
          piVar7[2] = iVar3;
        }
        else {
          do {
            puVar16 = puVar13 + -3;
            uVar4 = *puVar16;
            uVar6 = puVar13[-2];
            uVar9 = puVar13[-1];
            puVar13[-3] = 0;
            puVar15[-3] = uVar4;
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
          piVar7[2] = iVar3;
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
          return piVar2 + 0x53;
        }
        goto LAB_0c590510;
      }
      puVar12 = (uint *)0xc;
      if (puVar15 != (uint *)0x0) goto LAB_0c5904e6;
    }
    piVar7[1] = (int)puVar12;
LAB_0c590510:
    return piVar2 + 0x53;
  }
  FUN_0ca40254();
  puVar5 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4e8c0(*puVar5);
  FUN_0ca4ef40(3,0,0x2cc35bc0,0x2cc30ae0);
LAB_0c58f9bc:
  iVar8 = FUN_0ca28f60(piVar2 + 0xa4,auStack_328);
  if (iVar8 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35c30,0x2cc30ae0);
    puVar12 = (uint *)param_2[1];
    if (puVar12 < (uint *)param_2[2]) {
      if (puVar12 != (uint *)0x0) {
        uVar4 = func_0x0c5975d8(auStack_328);
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c590060;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar4;
          puVar12[2] = (uint)puVar11;
          *puVar12 = uVar6 | 1;
LAB_0c590060:
          puVar11 = (undefined1 *)func_0x0c595c58(puVar11,auStack_328,uVar4);
        }
        puVar11[uVar4] = 0;
      }
      param_2[1] = (int)(puVar12 + 3);
    }
    else {
      iVar8 = (int)puVar12 - *param_2;
      uVar4 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar4) goto LAB_0c59012c;
      uVar6 = param_2[2] - *param_2;
      iVar3 = (int)uVar6 >> 2;
      if (uVar6 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar4) {
          iVar3 = iVar8 + 0xc;
          goto LAB_0c58face;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 << 3;
          goto LAB_0c58face;
        }
        iVar10 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = -4;
LAB_0c58face:
        iVar10 = FUN_0c9c1e5c(iVar3);
        iVar3 = iVar3 + iVar10;
      }
      puVar12 = (uint *)(iVar10 + iVar8);
      if (puVar12 != (uint *)0x0) {
        uVar4 = func_0x0c5975d8(auStack_328);
        if (uVar4 < 0xb) {
          puVar11 = (undefined1 *)((int)puVar12 + 1);
          *(char *)puVar12 = (char)(uVar4 << 1);
          if (uVar4 != 0) goto LAB_0c590008;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffff0;
          puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
          puVar12[1] = uVar4;
          puVar12[2] = (uint)puVar11;
          *puVar12 = uVar6 | 1;
LAB_0c590008:
          puVar11 = (undefined1 *)func_0x0c595e30(puVar11,auStack_328,uVar4);
        }
        puVar11[uVar4] = 0;
      }
      puVar19 = (uint *)*param_2;
      puVar17 = (uint *)param_2[1];
      puVar13 = puVar12;
      puVar15 = puVar17;
      if (puVar17 == puVar19) {
        *param_2 = (int)puVar12;
        param_2[1] = (int)(puVar12 + 3);
        iVar8 = param_2[2];
        param_2[2] = iVar3;
LAB_0c5900a6:
        if (puVar19 == (uint *)0x0) goto LAB_0c58f9fa;
      }
      else {
        do {
          puVar16 = puVar15 + -3;
          uVar4 = *puVar16;
          uVar6 = puVar15[-2];
          uVar9 = puVar15[-1];
          puVar15[-3] = 0;
          puVar13[-3] = uVar4;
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
        param_2[2] = iVar3;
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
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar5);
    FUN_0ca4ef40(3,0,0x2cc35c08,0x2cc30ae0);
  }
LAB_0c58f9fa:
  if (*(char *)(piVar2[99] + 8) == '\0') goto LAB_0c58fa40;
  iVar8 = FUN_0ca28f60(piVar2 + 0xe4,auStack_228);
  if (iVar8 != 0) {
    FUN_0ca40254();
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4e8c0(*puVar5);
    FUN_0ca4ef40(3,0,0x2cc35c50,0x2cc30ae0);
    goto LAB_0c58fa40;
  }
  FUN_0ca4ef40(6,0,0x2cc35c7c,0x2cc30ae0);
  puVar12 = (uint *)param_2[1];
  if (puVar12 < (uint *)param_2[2]) {
    if (puVar12 != (uint *)0x0) {
      uVar4 = func_0x0c5975d8(auStack_228);
      if (uVar4 < 0xb) {
        puVar11 = (undefined1 *)((int)puVar12 + 1);
        *(char *)puVar12 = (char)(uVar4 << 1);
        if (uVar4 != 0) goto LAB_0c58ffc8;
      }
      else {
        uVar6 = uVar4 + 0x10 & 0xfffffff0;
        puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
        puVar12[1] = uVar4;
        puVar12[2] = (uint)puVar11;
        *puVar12 = uVar6 | 1;
LAB_0c58ffc8:
        puVar11 = (undefined1 *)func_0x0c595c58(puVar11,auStack_228,uVar4);
      }
      puVar11[uVar4] = 0;
    }
    param_2[1] = (int)(puVar12 + 3);
    goto LAB_0c58fa40;
  }
  iVar8 = (int)puVar12 - *param_2;
  uVar4 = (iVar8 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar4) goto LAB_0c59012c;
  uVar6 = param_2[2] - *param_2;
  iVar3 = (int)uVar6 >> 2;
  if (uVar6 < 0x7fffffed) {
    if ((uint)(iVar3 * 0x55555556) < uVar4) {
      iVar3 = iVar8 + 0xc;
      goto LAB_0c58ffa0;
    }
    if (iVar3 * 0x55555556 != 0) {
      iVar3 = iVar3 << 3;
      goto LAB_0c58ffa0;
    }
    iVar10 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = -4;
LAB_0c58ffa0:
    iVar10 = FUN_0c9c1e5c(iVar3);
    iVar3 = iVar3 + iVar10;
  }
  puVar12 = (uint *)(iVar10 + iVar8);
  if (puVar12 != (uint *)0x0) {
    uVar4 = func_0x0c5975d8(auStack_228);
    if (uVar4 < 0xb) {
      puVar11 = (undefined1 *)((int)puVar12 + 1);
      *(char *)puVar12 = (char)(uVar4 << 1);
      if (uVar4 != 0) goto LAB_0c5900ea;
    }
    else {
      uVar6 = uVar4 + 0x10 & 0xfffffff0;
      puVar11 = (undefined1 *)FUN_0c9c1e5c(uVar6);
      puVar12[1] = uVar4;
      puVar12[2] = (uint)puVar11;
      *puVar12 = uVar6 | 1;
LAB_0c5900ea:
      puVar11 = (undefined1 *)func_0x0c595e30(puVar11,auStack_228,uVar4);
    }
    puVar11[uVar4] = 0;
  }
  puVar19 = (uint *)*param_2;
  puVar17 = (uint *)param_2[1];
  puVar13 = puVar12;
  puVar15 = puVar17;
  if (puVar17 == puVar19) {
    *param_2 = (int)puVar12;
    param_2[1] = (int)(puVar12 + 3);
    iVar8 = param_2[2];
    param_2[2] = iVar3;
LAB_0c590118:
    if (puVar19 == (uint *)0x0) goto LAB_0c58fa40;
  }
  else {
    do {
      puVar16 = puVar15 + -3;
      uVar4 = *puVar16;
      uVar6 = puVar15[-2];
      uVar9 = puVar15[-1];
      puVar15[-3] = 0;
      puVar13[-3] = uVar4;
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
    param_2[2] = iVar3;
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
  piVar7 = piVar2 + 0x53;
  func_0x0c596e18(auStack_528,0,0x100);
  FUN_0c923900(piVar7,auStack_528);
  if (*(char *)(piVar2[99] + 8) != '\0') {
    iVar8 = FUN_0ca28f60(piVar2 + 0x164,auStack_528);
    if (iVar8 == 0) {
      FUN_0ca4ef40(6,0,0x2cc35ccc,0x2cc30ae0);
    }
    else {
      FUN_0ca40254();
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4e8c0(*puVar5);
      FUN_0ca4ef40(3,0,0x2cc35c9c,0x2cc30ae0);
    }
  }
  FUN_0c923db4(piVar7);
  return piVar7;
}


