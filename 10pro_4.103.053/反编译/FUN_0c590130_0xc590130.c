// FUN_0c590130 @ 0xc590130  (thumb)

int * FUN_0c590130(int *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  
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
  puVar16 = (uint *)param_2[2];
  iVar8 = *param_2;
  if ((uint)((int)puVar16 - iVar8) < 0x25) {
    iVar6 = param_2[1];
    iVar2 = FUN_0c9c1e5c(0x30);
    puVar12 = (uint *)*param_2;
    puVar13 = (uint *)param_2[1];
    puVar14 = (uint *)((iVar6 - iVar8) + iVar2);
    puVar16 = (uint *)(iVar2 + 0x30);
    puVar10 = puVar14;
    puVar11 = puVar13;
    if (puVar13 == puVar12) {
      *param_2 = (int)puVar14;
      param_2[1] = (int)puVar14;
      iVar8 = param_2[2];
      param_2[2] = (int)puVar16;
    }
    else {
      do {
        puVar15 = puVar11 + -3;
        uVar3 = *puVar15;
        uVar5 = puVar11[-2];
        uVar7 = puVar11[-1];
        puVar11[-3] = 0;
        puVar10[-3] = uVar3;
        puVar10[-2] = uVar5;
        puVar10[-1] = uVar7;
        puVar11[-2] = 0;
        puVar11[-1] = 0;
        puVar10 = puVar10 + -3;
        puVar11 = puVar15;
      } while (puVar12 != puVar15);
      iVar2 = -0xc - (int)puVar12;
      puVar12 = (uint *)*param_2;
      puVar10 = (uint *)param_2[1];
      iVar8 = param_2[2];
      *param_2 = (int)(puVar14 +
                      ((((uint)((int)puVar13 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[2] = (int)puVar16;
      param_2[1] = (int)puVar14;
      if (puVar12 != puVar10) {
        do {
          while (puVar16 = puVar10 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
            puVar10 = puVar16;
            if (puVar16 == puVar12) goto LAB_0c590208;
          }
          FUN_0c9c1eac(puVar10[-1],*puVar16 & 0xfffffffe);
          puVar10 = puVar16;
        } while (puVar16 != puVar12);
        FUN_0c9c1eac(puVar12,iVar8 - (int)puVar12);
        puVar16 = (uint *)param_2[2];
        goto LAB_0c590216;
      }
    }
    if (puVar12 != (uint *)0x0) {
LAB_0c590208:
      FUN_0c9c1eac(puVar12,iVar8 - (int)puVar12);
      puVar16 = (uint *)param_2[2];
    }
  }
LAB_0c590216:
  puVar10 = (uint *)param_2[1];
  piVar4 = param_1 + 100;
  if (puVar10 < puVar16) {
    puVar11 = puVar10 + 3;
    if (puVar10 != (uint *)0x0) {
      uVar3 = func_0x0c5975d8(piVar4);
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c59081e;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
        puVar10[1] = uVar3;
        puVar10[2] = (uint)puVar9;
        *puVar10 = uVar5 | 1;
LAB_0c59081e:
        puVar9 = (undefined1 *)func_0x0c595c58(puVar9,piVar4,uVar3);
      }
      puVar9[uVar3] = 0;
      puVar16 = (uint *)param_2[2];
    }
    param_2[1] = (int)puVar11;
    if (puVar11 < puVar16) {
      puVar10 = puVar10 + 6;
LAB_0c59025e:
      uVar3 = func_0x0c5975d8(param_1 + 0xa4);
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar11 + 1);
        *(char *)puVar11 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c5907f6;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
        puVar11[1] = uVar3;
        puVar11[2] = (uint)puVar9;
        *puVar11 = uVar5 | 1;
LAB_0c5907f6:
        puVar9 = (undefined1 *)func_0x0c595c58(puVar9,param_1 + 0xa4,uVar3);
      }
      puVar9[uVar3] = 0;
      puVar16 = (uint *)param_2[2];
      param_2[1] = (int)puVar10;
      if (puVar16 <= puVar10) goto LAB_0c590290;
LAB_0c59064e:
      uVar3 = func_0x0c5975d8(param_1 + 0xe4);
      puVar11 = puVar10 + 3;
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c5909bc;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
        puVar10[1] = uVar3;
        puVar10[2] = (uint)puVar9;
        *puVar10 = uVar5 | 1;
LAB_0c5909bc:
        puVar9 = (undefined1 *)func_0x0c595c58(puVar9,param_1 + 0xe4,uVar3);
      }
      puVar9[uVar3] = 0;
      puVar16 = (uint *)param_2[2];
      param_2[1] = (int)puVar11;
      if (puVar16 <= puVar11) goto LAB_0c590686;
    }
    else {
LAB_0c5903c4:
      iVar8 = (int)puVar11 - *param_2;
      uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c590a52;
      uVar5 = (int)puVar16 - *param_2;
      iVar2 = (int)uVar5 >> 2;
      if (uVar5 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar8 + 0xc;
          goto LAB_0c5907b0;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c5907b0;
        }
        iVar6 = 0;
        puVar16 = (uint *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c5907b0:
        iVar6 = FUN_0c9c1e5c(iVar2);
        puVar16 = (uint *)(iVar2 + iVar6);
      }
      puVar10 = (uint *)(iVar6 + iVar8);
      if (puVar10 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(param_1 + 0xa4);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590916;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar10[1] = uVar3;
          puVar10[2] = (uint)puVar9;
          *puVar10 = uVar5 | 1;
LAB_0c590916:
          puVar9 = (undefined1 *)func_0x0c595e30(puVar9,param_1 + 0xa4,uVar3);
        }
        puVar9[uVar3] = 0;
      }
      puVar14 = (uint *)*param_2;
      puVar13 = (uint *)param_2[1];
      puVar11 = puVar10;
      puVar12 = puVar13;
      if (puVar13 == puVar14) {
        iVar8 = param_2[2];
        param_2[1] = (int)(puVar10 + 3);
        param_2[2] = (int)puVar16;
        *param_2 = (int)puVar10;
LAB_0c5909d8:
        if (puVar14 != (uint *)0x0) goto LAB_0c5904b4;
      }
      else {
        do {
          puVar15 = puVar12 + -3;
          uVar3 = *puVar15;
          uVar5 = puVar12[-2];
          uVar7 = puVar12[-1];
          puVar12[-3] = 0;
          puVar11[-3] = uVar3;
          puVar11[-2] = uVar5;
          puVar11[-1] = uVar7;
          puVar12[-2] = 0;
          puVar12[-1] = 0;
          puVar11 = puVar11 + -3;
          puVar12 = puVar15;
        } while (puVar14 != puVar15);
        iVar2 = -0xc - (int)puVar14;
        puVar14 = (uint *)*param_2;
        puVar11 = (uint *)param_2[1];
        iVar8 = param_2[2];
        *param_2 = (int)(puVar10 +
                        ((((uint)((int)puVar13 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_2[2] = (int)puVar16;
        param_2[1] = (int)(puVar10 + 3);
        if (puVar14 == puVar11) goto LAB_0c5909d8;
        do {
          while (puVar16 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
            puVar11 = puVar16;
            if (puVar16 == puVar14) goto LAB_0c5904b4;
          }
          FUN_0c9c1eac(puVar11[-1],*puVar16 & 0xfffffffe);
          puVar11 = puVar16;
        } while (puVar16 != puVar14);
LAB_0c5904b4:
        FUN_0c9c1eac(puVar14,iVar8 - (int)puVar14);
        puVar16 = (uint *)param_2[2];
      }
      puVar10 = (uint *)param_2[1];
      if (puVar16 <= puVar10) goto LAB_0c590290;
      puVar11 = (uint *)0xc;
      if (puVar10 != (uint *)0x0) goto LAB_0c59064e;
      param_2[1] = 0xc;
      if (puVar16 < (uint *)0xd) goto LAB_0c590686;
    }
LAB_0c5904e6:
    uVar3 = func_0x0c5975d8(param_1 + 0x164);
    puVar16 = puVar11 + 3;
    if (uVar3 < 0xb) {
      puVar9 = (undefined1 *)((int)puVar11 + 1);
      *(char *)puVar11 = (char)(uVar3 << 1);
      if (uVar3 != 0) goto LAB_0c5908ec;
    }
    else {
      uVar5 = uVar3 + 0x10 & 0xfffffff0;
      puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
      puVar11[1] = uVar3;
      puVar11[2] = (uint)puVar9;
      *puVar11 = uVar5 | 1;
LAB_0c5908ec:
      puVar9 = (undefined1 *)func_0x0c595c58(puVar9,param_1 + 0x164,uVar3);
    }
    puVar9[uVar3] = 0;
  }
  else {
    iVar8 = (int)puVar10 - *param_2;
    uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar3) goto LAB_0c590a52;
    uVar5 = (int)puVar16 - *param_2;
    iVar2 = (int)uVar5 >> 2;
    if (uVar5 < 0x7fffffed) {
      if ((uint)(iVar2 * 0x55555556) < uVar3) {
        iVar2 = iVar8 + 0xc;
        goto LAB_0c5907be;
      }
      if (iVar2 * 0x55555556 != 0) {
        iVar2 = iVar2 << 3;
        goto LAB_0c5907be;
      }
      iVar6 = 0;
      puVar16 = (uint *)0x0;
    }
    else {
      iVar2 = -4;
LAB_0c5907be:
      iVar6 = FUN_0c9c1e5c(iVar2);
      puVar16 = (uint *)(iVar2 + iVar6);
    }
    puVar10 = (uint *)(iVar6 + iVar8);
    if (puVar10 != (uint *)0x0) {
      uVar3 = func_0x0c5975d8(piVar4);
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c590994;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
        puVar10[1] = uVar3;
        puVar10[2] = (uint)puVar9;
        *puVar10 = uVar5 | 1;
LAB_0c590994:
        puVar9 = (undefined1 *)func_0x0c595e30(puVar9,piVar4,uVar3);
      }
      puVar9[uVar3] = 0;
    }
    puVar14 = (uint *)*param_2;
    puVar13 = (uint *)param_2[1];
    puVar11 = puVar10;
    puVar12 = puVar13;
    if (puVar13 == puVar14) {
      iVar8 = param_2[2];
      param_2[1] = (int)(puVar10 + 3);
      param_2[2] = (int)puVar16;
      *param_2 = (int)puVar10;
LAB_0c590a1e:
      if (puVar14 != (uint *)0x0) goto LAB_0c59061c;
    }
    else {
      do {
        puVar15 = puVar12 + -3;
        uVar3 = *puVar15;
        uVar5 = puVar12[-2];
        uVar7 = puVar12[-1];
        puVar12[-3] = 0;
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar5;
        puVar11[-1] = uVar7;
        puVar12[-2] = 0;
        puVar12[-1] = 0;
        puVar11 = puVar11 + -3;
        puVar12 = puVar15;
      } while (puVar14 != puVar15);
      iVar2 = -0xc - (int)puVar14;
      puVar14 = (uint *)*param_2;
      puVar11 = (uint *)param_2[1];
      iVar8 = param_2[2];
      *param_2 = (int)(puVar10 +
                      ((((uint)((int)puVar13 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[2] = (int)puVar16;
      param_2[1] = (int)(puVar10 + 3);
      if (puVar14 == puVar11) goto LAB_0c590a1e;
      do {
        while (puVar16 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
          puVar11 = puVar16;
          if (puVar16 == puVar14) goto LAB_0c59061c;
        }
        FUN_0c9c1eac(puVar11[-1],*puVar16 & 0xfffffffe);
        puVar11 = puVar16;
      } while (puVar16 != puVar14);
LAB_0c59061c:
      FUN_0c9c1eac(puVar14,iVar8 - (int)puVar14);
      puVar16 = (uint *)param_2[2];
    }
    puVar11 = (uint *)param_2[1];
    if (puVar16 <= puVar11) goto LAB_0c5903c4;
    puVar10 = (uint *)0xc;
    if (puVar11 != (uint *)0x0) {
      puVar10 = puVar11 + 3;
      goto LAB_0c59025e;
    }
    param_2[1] = 0xc;
    if ((uint *)0xc < puVar16) goto LAB_0c59064e;
LAB_0c590290:
    iVar8 = (int)puVar10 - *param_2;
    uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar3) goto LAB_0c590a52;
    uVar5 = (int)puVar16 - *param_2;
    iVar2 = (int)uVar5 >> 2;
    if (uVar5 < 0x7fffffed) {
      if ((uint)(iVar2 * 0x55555556) < uVar3) {
        iVar2 = iVar8 + 0xc;
        goto LAB_0c5902cc;
      }
      if (iVar2 * 0x55555556 != 0) {
        iVar2 = iVar2 * 8;
        goto LAB_0c5902cc;
      }
      iVar6 = 0;
      puVar16 = (uint *)0x0;
    }
    else {
      iVar2 = -4;
LAB_0c5902cc:
      iVar6 = FUN_0c9c1e5c(iVar2);
      puVar16 = (uint *)(iVar6 + iVar2);
    }
    puVar10 = (uint *)(iVar6 + iVar8);
    if (puVar10 != (uint *)0x0) {
      uVar3 = func_0x0c5975d8(param_1 + 0xe4);
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c59096a;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
        puVar10[1] = uVar3;
        puVar10[2] = (uint)puVar9;
        *puVar10 = uVar5 | 1;
LAB_0c59096a:
        puVar9 = (undefined1 *)func_0x0c595e30(puVar9,param_1 + 0xe4,uVar3);
      }
      puVar9[uVar3] = 0;
    }
    puVar14 = (uint *)*param_2;
    puVar13 = (uint *)param_2[1];
    puVar11 = puVar10;
    puVar12 = puVar13;
    if (puVar13 == puVar14) {
      *param_2 = (int)puVar10;
      iVar8 = param_2[2];
      param_2[1] = (int)(puVar10 + 3);
      param_2[2] = (int)puVar16;
LAB_0c590a06:
      if (puVar14 != (uint *)0x0) goto LAB_0c590386;
    }
    else {
      do {
        puVar15 = puVar12 + -3;
        uVar3 = *puVar15;
        uVar5 = puVar12[-2];
        uVar7 = puVar12[-1];
        puVar12[-3] = 0;
        puVar11[-3] = uVar3;
        puVar11[-2] = uVar5;
        puVar11[-1] = uVar7;
        puVar12[-2] = 0;
        puVar12[-1] = 0;
        puVar11 = puVar11 + -3;
        puVar12 = puVar15;
      } while (puVar14 != puVar15);
      iVar2 = -0xc - (int)puVar14;
      puVar14 = (uint *)*param_2;
      puVar11 = (uint *)param_2[1];
      iVar8 = param_2[2];
      *param_2 = (int)(puVar10 +
                      ((((uint)((int)puVar13 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[2] = (int)puVar16;
      param_2[1] = (int)(puVar10 + 3);
      if (puVar14 == puVar11) goto LAB_0c590a06;
      do {
        while (puVar16 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
          puVar11 = puVar16;
          if (puVar16 == puVar14) goto LAB_0c590386;
        }
        FUN_0c9c1eac(puVar11[-1],*puVar16 & 0xfffffffe);
        puVar11 = puVar16;
      } while (puVar16 != puVar14);
LAB_0c590386:
      FUN_0c9c1eac(puVar14,iVar8 - (int)puVar14);
      puVar16 = (uint *)param_2[2];
    }
    puVar11 = (uint *)param_2[1];
    if (puVar16 <= puVar11) {
LAB_0c590686:
      iVar8 = (int)puVar11 - *param_2;
      uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) {
LAB_0c590a52:
        iVar8 = FUN_0ca47fd4();
        uVar3 = FUN_0c924bd0(*(undefined2 *)(iVar8 + 8));
        if (uVar3 < 0x13) {
          piVar4 = (int *)(**(code **)(uVar3 * 4 + 0x2cdbd790))
                                    (*(undefined2 *)(iVar8 + 8),*(undefined1 *)(iVar8 + 0xb));
          *(undefined1 *)(piVar4 + 0x1c2) = *(undefined1 *)(iVar8 + 0x8c);
          return piVar4;
        }
        piVar4 = (int *)FUN_0c9c1e5c(0x8c0);
        if (piVar4 == (int *)0x0) {
          uRam00000708 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc590aa4);
          (*pcVar1)();
        }
        FUN_0c5832b0(piVar4,*(undefined2 *)(iVar8 + 8));
        *(undefined1 *)(piVar4 + 0x1c2) = *(undefined1 *)(iVar8 + 0x8c);
        return piVar4;
      }
      uVar5 = (int)puVar16 - *param_2;
      iVar2 = (int)uVar5 >> 2;
      if (uVar5 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar8 + 0xc;
          goto LAB_0c5906c4;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c5906c4;
        }
        iVar6 = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = -4;
LAB_0c5906c4:
        iVar6 = FUN_0c9c1e5c(iVar2);
        iVar2 = iVar2 + iVar6;
      }
      puVar16 = (uint *)(iVar6 + iVar8);
      if (puVar16 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(param_1 + 0x164);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar16 + 1);
          *(char *)puVar16 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c590940;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c9c1e5c(uVar5);
          puVar16[1] = uVar3;
          puVar16[2] = (uint)puVar9;
          *puVar16 = uVar5 | 1;
LAB_0c590940:
          puVar9 = (undefined1 *)func_0x0c595e30(puVar9,param_1 + 0x164,uVar3);
        }
        puVar9[uVar3] = 0;
      }
      puVar12 = (uint *)*param_2;
      puVar13 = (uint *)param_2[1];
      puVar10 = puVar13;
      puVar11 = puVar16;
      if (puVar13 == puVar12) {
        *param_2 = (int)puVar16;
        iVar8 = param_2[2];
        param_2[1] = (int)(puVar16 + 3);
        param_2[2] = iVar2;
      }
      else {
        do {
          puVar14 = puVar10 + -3;
          uVar3 = *puVar14;
          uVar5 = puVar10[-2];
          uVar7 = puVar10[-1];
          puVar10[-3] = 0;
          puVar11[-3] = uVar3;
          puVar11[-2] = uVar5;
          puVar11[-1] = uVar7;
          puVar10[-2] = 0;
          puVar10[-1] = 0;
          puVar10 = puVar14;
          puVar11 = puVar11 + -3;
        } while (puVar12 != puVar14);
        iVar6 = -0xc - (int)puVar12;
        puVar12 = (uint *)*param_2;
        puVar10 = (uint *)param_2[1];
        iVar8 = param_2[2];
        *param_2 = (int)(puVar16 +
                        ((((uint)((int)puVar13 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_2[2] = iVar2;
        param_2[1] = (int)(puVar16 + 3);
        if (puVar12 != puVar10) {
          do {
            while (puVar16 = puVar10 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
              puVar10 = puVar16;
              if (puVar16 == puVar12) goto LAB_0c590774;
            }
            FUN_0c9c1eac(puVar10[-1],*puVar16 & 0xfffffffe);
            puVar10 = puVar16;
          } while (puVar16 != puVar12);
          FUN_0c9c1eac(puVar12,iVar8 - (int)puVar12);
          goto LAB_0c59077e;
        }
      }
      if (puVar12 != (uint *)0x0) {
LAB_0c590774:
        FUN_0c9c1eac(puVar12,iVar8 - (int)puVar12);
LAB_0c59077e:
        return param_1 + 0x53;
      }
      goto LAB_0c590510;
    }
    puVar16 = (uint *)0xc;
    if (puVar11 != (uint *)0x0) goto LAB_0c5904e6;
  }
  param_2[1] = (int)puVar16;
LAB_0c590510:
  return param_1 + 0x53;
}


