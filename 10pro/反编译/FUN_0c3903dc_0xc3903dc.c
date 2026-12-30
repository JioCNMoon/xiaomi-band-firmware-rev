// FUN_0c3903dc @ 0xc3903dc  (thumb)

int FUN_0c3903dc(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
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
  
  FUN_0c366f1c(param_1 + 8);
  FUN_0c366f1c(param_1 + 0x30);
  if ((*(char *)(*(int *)(param_1 + 0x118) + 8) != '\0') &&
     (FUN_0c366f1c(param_1 + 0x4c), *(char *)(*(int *)(param_1 + 0x118) + 8) != '\0')) {
    FUN_0c366f1c(param_1 + 0x68);
  }
  puVar16 = (uint *)param_2[2];
  iVar8 = *param_2;
  if ((uint)((int)puVar16 - iVar8) < 0x25) {
    iVar6 = param_2[1];
    iVar2 = FUN_0c689664(0x30);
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
            if (puVar16 == puVar12) goto LAB_0c390494;
          }
          FUN_0c688864(puVar10[-1],*puVar16 & 0xfffffffe);
          puVar10 = puVar16;
        } while (puVar16 != puVar12);
        FUN_0c688864(puVar12,iVar8 - (int)puVar12);
        puVar16 = (uint *)param_2[2];
        goto LAB_0c3904a2;
      }
    }
    if (puVar12 != (uint *)0x0) {
LAB_0c390494:
      FUN_0c688864(puVar12,iVar8 - (int)puVar12);
      puVar16 = (uint *)param_2[2];
    }
  }
LAB_0c3904a2:
  puVar10 = (uint *)param_2[1];
  iVar8 = param_1 + 0x11c;
  if (puVar10 < puVar16) {
    puVar11 = puVar10 + 3;
    if (puVar10 != (uint *)0x0) {
      uVar3 = func_0x0c4c85b0(iVar8);
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c390ab0;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c689664(uVar5);
        puVar10[1] = uVar3;
        puVar10[2] = (uint)puVar9;
        *puVar10 = uVar5 | 1;
LAB_0c390ab0:
        puVar9 = (undefined1 *)func_0x0c4c7d80(puVar9,iVar8,uVar3);
      }
      puVar9[uVar3] = 0;
      puVar16 = (uint *)param_2[2];
    }
    param_2[1] = (int)puVar11;
    if (puVar11 < puVar16) {
      puVar10 = puVar10 + 6;
LAB_0c3904ea:
      uVar3 = func_0x0c4c85b0(param_1 + 0x21c);
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar11 + 1);
        *(char *)puVar11 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c390a88;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c689664(uVar5);
        puVar11[1] = uVar3;
        puVar11[2] = (uint)puVar9;
        *puVar11 = uVar5 | 1;
LAB_0c390a88:
        puVar9 = (undefined1 *)func_0x0c4c7d80(puVar9,param_1 + 0x21c,uVar3);
      }
      puVar9[uVar3] = 0;
      puVar16 = (uint *)param_2[2];
      param_2[1] = (int)puVar10;
      if (puVar16 <= puVar10) goto LAB_0c39051c;
LAB_0c3908c8:
      uVar3 = func_0x0c4c85b0(param_1 + 0x31c);
      puVar11 = puVar10 + 3;
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c390ba6;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c689664(uVar5);
        puVar10[1] = uVar3;
        puVar10[2] = (uint)puVar9;
        *puVar10 = uVar5 | 1;
LAB_0c390ba6:
        puVar9 = (undefined1 *)func_0x0c4c7d80(puVar9,param_1 + 0x31c,uVar3);
      }
      puVar9[uVar3] = 0;
      puVar16 = (uint *)param_2[2];
      param_2[1] = (int)puVar11;
      if (puVar16 <= puVar11) goto LAB_0c390900;
    }
    else {
LAB_0c39063c:
      iVar8 = (int)puVar11 - *param_2;
      uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) goto LAB_0c390ce4;
      uVar5 = (int)puVar16 - *param_2;
      iVar2 = (int)uVar5 >> 2;
      if (uVar5 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar8 + 0xc;
          goto LAB_0c390a4a;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c390a4a;
        }
        iVar6 = 0;
        puVar16 = (uint *)0x0;
      }
      else {
        iVar2 = -4;
LAB_0c390a4a:
        iVar6 = FUN_0c689664(iVar2);
        puVar16 = (uint *)(iVar2 + iVar6);
      }
      puVar10 = (uint *)(iVar6 + iVar8);
      if (puVar10 != (uint *)0x0) {
        uVar3 = func_0x0c4c85b0(param_1 + 0x21c);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c390c4e;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c689664(uVar5);
          puVar10[1] = uVar3;
          puVar10[2] = (uint)puVar9;
          *puVar10 = uVar5 | 1;
LAB_0c390c4e:
          puVar9 = (undefined1 *)func_0x0c4c8db0(puVar9,param_1 + 0x21c,uVar3);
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
LAB_0c390c82:
        if (puVar14 != (uint *)0x0) goto LAB_0c39072c;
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
        if (puVar14 == puVar11) goto LAB_0c390c82;
        do {
          while (puVar16 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
            puVar11 = puVar16;
            if (puVar16 == puVar14) goto LAB_0c39072c;
          }
          FUN_0c688864(puVar11[-1],*puVar16 & 0xfffffffe);
          puVar11 = puVar16;
        } while (puVar16 != puVar14);
LAB_0c39072c:
        FUN_0c688864(puVar14,iVar8 - (int)puVar14);
        puVar16 = (uint *)param_2[2];
      }
      puVar10 = (uint *)param_2[1];
      if (puVar16 <= puVar10) goto LAB_0c39051c;
      puVar11 = (uint *)0xc;
      if (puVar10 != (uint *)0x0) goto LAB_0c3908c8;
      param_2[1] = 0xc;
      if (puVar16 < (uint *)0xd) goto LAB_0c390900;
    }
LAB_0c39075e:
    uVar3 = func_0x0c4c85b0(param_1 + 0x51c);
    puVar16 = puVar11 + 3;
    if (uVar3 < 0xb) {
      puVar9 = (undefined1 *)((int)puVar11 + 1);
      *(char *)puVar11 = (char)(uVar3 << 1);
      if (uVar3 != 0) goto LAB_0c390b7e;
    }
    else {
      uVar5 = uVar3 + 0x10 & 0xfffffff0;
      puVar9 = (undefined1 *)FUN_0c689664(uVar5);
      puVar11[1] = uVar3;
      puVar11[2] = (uint)puVar9;
      *puVar11 = uVar5 | 1;
LAB_0c390b7e:
      puVar9 = (undefined1 *)func_0x0c4c7d80(puVar9,param_1 + 0x51c,uVar3);
    }
    puVar9[uVar3] = 0;
  }
  else {
    iVar2 = (int)puVar10 - *param_2;
    uVar3 = (iVar2 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar3) goto LAB_0c390ce4;
    uVar5 = (int)puVar16 - *param_2;
    iVar6 = (int)uVar5 >> 2;
    if (uVar5 < 0x7fffffed) {
      if ((uint)(iVar6 * 0x55555556) < uVar3) {
        iVar6 = iVar2 + 0xc;
        goto LAB_0c3907e0;
      }
      if (iVar6 * 0x55555556 != 0) {
        iVar6 = iVar6 << 3;
        goto LAB_0c3907e0;
      }
      iVar4 = 0;
      puVar16 = (uint *)0x0;
    }
    else {
      iVar6 = -4;
LAB_0c3907e0:
      iVar4 = FUN_0c689664(iVar6);
      puVar16 = (uint *)(iVar6 + iVar4);
    }
    puVar10 = (uint *)(iVar4 + iVar2);
    if (puVar10 != (uint *)0x0) {
      uVar3 = func_0x0c4c85b0(iVar8);
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c390c24;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c689664(uVar5);
        puVar10[1] = uVar3;
        puVar10[2] = (uint)puVar9;
        *puVar10 = uVar5 | 1;
LAB_0c390c24:
        puVar9 = (undefined1 *)func_0x0c4c8db0(puVar9,iVar8,uVar3);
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
LAB_0c390c6a:
      if (puVar14 != (uint *)0x0) goto LAB_0c390896;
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
      if (puVar14 == puVar11) goto LAB_0c390c6a;
      do {
        while (puVar16 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
          puVar11 = puVar16;
          if (puVar16 == puVar14) goto LAB_0c390896;
        }
        FUN_0c688864(puVar11[-1],*puVar16 & 0xfffffffe);
        puVar11 = puVar16;
      } while (puVar16 != puVar14);
LAB_0c390896:
      FUN_0c688864(puVar14,iVar8 - (int)puVar14);
      puVar16 = (uint *)param_2[2];
    }
    puVar11 = (uint *)param_2[1];
    if (puVar16 <= puVar11) goto LAB_0c39063c;
    puVar10 = (uint *)0xc;
    if (puVar11 != (uint *)0x0) {
      puVar10 = puVar11 + 3;
      goto LAB_0c3904ea;
    }
    param_2[1] = 0xc;
    if ((uint *)0xc < puVar16) goto LAB_0c3908c8;
LAB_0c39051c:
    iVar8 = (int)puVar10 - *param_2;
    uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar3) goto LAB_0c390ce4;
    uVar5 = (int)puVar16 - *param_2;
    iVar2 = (int)uVar5 >> 2;
    if (uVar5 < 0x7fffffed) {
      if ((uint)(iVar2 * 0x55555556) < uVar3) {
        iVar2 = iVar8 + 0xc;
        goto LAB_0c390558;
      }
      if (iVar2 * 0x55555556 != 0) {
        iVar2 = iVar2 * 8;
        goto LAB_0c390558;
      }
      iVar6 = 0;
      puVar16 = (uint *)0x0;
    }
    else {
      iVar2 = -4;
LAB_0c390558:
      iVar6 = FUN_0c689664(iVar2);
      puVar16 = (uint *)(iVar6 + iVar2);
    }
    puVar10 = (uint *)(iVar6 + iVar8);
    if (puVar10 != (uint *)0x0) {
      uVar3 = func_0x0c4c85b0(param_1 + 0x31c);
      if (uVar3 < 0xb) {
        puVar9 = (undefined1 *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c390bfa;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar9 = (undefined1 *)FUN_0c689664(uVar5);
        puVar10[1] = uVar3;
        puVar10[2] = (uint)puVar9;
        *puVar10 = uVar5 | 1;
LAB_0c390bfa:
        puVar9 = (undefined1 *)func_0x0c4c8db0(puVar9,param_1 + 0x31c,uVar3);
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
LAB_0c390cb0:
      if (puVar14 != (uint *)0x0) goto LAB_0c390612;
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
      if (puVar14 == puVar11) goto LAB_0c390cb0;
      do {
        while (puVar16 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
          puVar11 = puVar16;
          if (puVar16 == puVar14) goto LAB_0c390612;
        }
        FUN_0c688864(puVar11[-1],*puVar16 & 0xfffffffe);
        puVar11 = puVar16;
      } while (puVar16 != puVar14);
LAB_0c390612:
      FUN_0c688864(puVar14,iVar8 - (int)puVar14);
      puVar16 = (uint *)param_2[2];
    }
    puVar11 = (uint *)param_2[1];
    if (puVar16 <= puVar11) {
LAB_0c390900:
      iVar8 = (int)puVar11 - *param_2;
      uVar3 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) {
LAB_0c390ce4:
        iVar8 = heapcheck();
        uVar3 = FUN_0c602e0c(*(undefined2 *)(iVar8 + 8));
        if (uVar3 < 0x13) {
          iVar2 = (**(code **)(uVar3 * 4 + 0x2cd1228c))(*(undefined2 *)(iVar8 + 8));
          *(undefined1 *)(iVar2 + 0x680) = *(undefined1 *)(iVar8 + 0x6c);
          return iVar2;
        }
        iVar2 = FUN_0c689664(0x7f8);
        if (iVar2 == 0) {
          uRam00000680 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc390d34);
          (*pcVar1)();
        }
        FUN_0c383dfc(iVar2,*(undefined2 *)(iVar8 + 8));
        *(undefined1 *)(iVar2 + 0x680) = *(undefined1 *)(iVar8 + 0x6c);
        return iVar2;
      }
      uVar5 = (int)puVar16 - *param_2;
      iVar2 = (int)uVar5 >> 2;
      if (uVar5 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar3) {
          iVar2 = iVar8 + 0xc;
          goto LAB_0c39093e;
        }
        if (iVar2 * 0x55555556 != 0) {
          iVar2 = iVar2 << 3;
          goto LAB_0c39093e;
        }
        iVar6 = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = -4;
LAB_0c39093e:
        iVar6 = FUN_0c689664(iVar2);
        iVar2 = iVar2 + iVar6;
      }
      puVar16 = (uint *)(iVar6 + iVar8);
      if (puVar16 != (uint *)0x0) {
        uVar3 = func_0x0c4c85b0(param_1 + 0x51c);
        if (uVar3 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar16 + 1);
          *(char *)puVar16 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c390bd0;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c689664(uVar5);
          puVar16[1] = uVar3;
          puVar16[2] = (uint)puVar9;
          *puVar16 = uVar5 | 1;
LAB_0c390bd0:
          puVar9 = (undefined1 *)func_0x0c4c8db0(puVar9,param_1 + 0x51c,uVar3);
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
              if (puVar16 == puVar12) goto LAB_0c3909f0;
            }
            FUN_0c688864(puVar10[-1],*puVar16 & 0xfffffffe);
            puVar10 = puVar16;
          } while (puVar16 != puVar12);
          FUN_0c688864(puVar12,iVar8 - (int)puVar12);
          goto LAB_0c3909fa;
        }
      }
      if (puVar12 != (uint *)0x0) {
LAB_0c3909f0:
        FUN_0c688864(puVar12,iVar8 - (int)puVar12);
LAB_0c3909fa:
        return param_1 + 0xd8;
      }
      goto LAB_0c390788;
    }
    puVar16 = (uint *)0xc;
    if (puVar11 != (uint *)0x0) goto LAB_0c39075e;
  }
  param_2[1] = (int)puVar16;
LAB_0c390788:
  return param_1 + 0xd8;
}


