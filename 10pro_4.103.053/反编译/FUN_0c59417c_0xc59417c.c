// FUN_0c59417c @ 0xc59417c  (thumb)

int * FUN_0c59417c(int *param_1,int *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  undefined8 uVar23;
  undefined1 auStack_528 [256];
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [248];
  undefined4 uStack_130;
  undefined1 uStack_121;
  int aiStack_120 [63];
  
  param_1 = (int *)((int)param_1 + *(int *)(*param_1 + -0x3c));
  uVar14 = (uint)*(byte *)((int)param_1 + 0x6b1);
  if (uVar14 == 1) {
    iVar8 = param_1[0x1ac];
    *(undefined1 *)(param_1 + 0x1ac) = 0;
    FUN_0c58eea0(*(int *)(*param_1 + -0xc) + (int)param_1,param_1 + 0x2c);
    uVar14 = (uint)*(byte *)((int)param_1 + 0x6b1);
    *(char *)(param_1 + 0x1ac) = (char)iVar8;
  }
  uVar7 = uVar14;
  if (uVar14 == 0) {
    uVar7 = 1;
  }
  uVar2 = (undefined1)(*(ushort *)(param_1 + 0x1ae) / uVar7);
  if (uVar14 < 2) {
LAB_0c593f60:
    *(undefined1 *)((int)param_1 + 0x68b) = uVar2;
    piVar5 = param_1 + 0x5f;
    do {
      if (uVar14 - 1 < 3) {
        *(undefined1 *)(param_1 + 0x1ac) = *(undefined1 *)((int)param_1 + uVar14 + 0x68f);
        if (uVar14 == 1) {
          cVar11 = '\x01';
          if (*(int *)((int)param_1 + 0x67d) != 0) {
            aiStack_120[0] = 0;
            aiStack_120[1] = 0;
            aiStack_120[2] = 0;
            aiStack_120[3] = 0;
            FUN_0ca61a5c(2,aiStack_120);
            cVar11 = *(char *)((int)param_1 + 0x6b1);
            *(int *)((int)param_1 + 0x67d) = aiStack_120[0] - *(int *)((int)param_1 + 0x67d);
            if (cVar11 == '\x02') goto LAB_0c59404c;
          }
          goto LAB_0c593f7c;
        }
LAB_0c59404c:
        if (*(int *)((int)param_1 + 0x681) != 0) {
          aiStack_120[0] = 0;
          aiStack_120[1] = 0;
          aiStack_120[2] = 0;
          aiStack_120[3] = 0;
          FUN_0ca61a5c(2,aiStack_120);
          *(int *)((int)param_1 + 0x681) = aiStack_120[0] - *(int *)((int)param_1 + 0x681);
          cVar11 = *(char *)((int)param_1 + 0x6b1);
          goto LAB_0c593f7c;
        }
        cVar9 = (char)param_1[0x1ac];
        *(undefined1 *)((int)param_1 + 0x6b1) = 3;
        if (cVar9 != '\x01') goto LAB_0c593f8a;
LAB_0c594064:
        FUN_0c5867b8(piVar5);
      }
      else {
        cVar11 = '\0';
        *(undefined1 *)(param_1 + 0x1ac) = *(undefined1 *)((int)param_1 + 0x68f);
LAB_0c593f7c:
        cVar9 = (char)param_1[0x1ac];
        *(char *)((int)param_1 + 0x6b1) = cVar11 + '\x01';
        if (cVar9 == '\x01') goto LAB_0c594064;
LAB_0c593f8a:
        if (cVar9 == '\x02') {
          FUN_0c589a2c(param_1 + 200);
        }
        else if (cVar9 == '\0') {
          FUN_0c591c78(param_1,10);
        }
        else {
          FUN_0c5939a8(param_1);
        }
      }
      func_0x0c596e18(aiStack_120,0,0xf8);
      iVar8 = *param_1;
      if (*(code **)(iVar8 + 0x28) == (code *)0xc592569) {
        cVar11 = (char)param_1[0x1ac];
        *(undefined1 *)(param_1 + 0x1ac) = 3;
        if (cVar11 == '\x01') {
          uStack_121 = *(undefined1 *)
                        (*(int *)((int)piVar5 + *(int *)(param_1[0x5f] + -0xc) + 0x18c) + 7);
          FUN_0c556cc4((int)param_1 + *(int *)(iVar8 + -0xc) + 0x2c,&uStack_121);
          FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,
                       *(int *)((int)piVar5 + *(int *)(param_1[0x5f] + -0xc) + 200) + 1,
                       *(ushort *)((int)piVar5 + *(int *)(param_1[0x5f] + -0xc) + 0x9e) - 1);
          FUN_0c586c80(piVar5,aiStack_120);
        }
        else if (cVar11 == '\x02') {
          piVar6 = param_1 + 200;
          uStack_121 = *(undefined1 *)
                        (*(int *)((int)piVar6 + *(int *)(param_1[200] + -0xc) + 0x18c) + 7);
          FUN_0c556cc4((int)param_1 + *(int *)(iVar8 + -0xc) + 0x2c,&uStack_121,1);
          FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,
                       *(int *)((int)piVar6 + *(int *)(param_1[200] + -0xc) + 200) + 1,
                       *(ushort *)((int)piVar6 + *(int *)(param_1[200] + -0xc) + 0x9e) - 1);
          FUN_0c58724c(piVar6,aiStack_120);
        }
        else if (cVar11 == '\0') {
          uStack_121 = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(iVar8 + -0xc) + 0x18c) + 7);
          FUN_0c556cc4((int)param_1 + *(int *)(iVar8 + -0xc) + 0x2c,&uStack_121,1);
          iVar8 = *(int *)(*param_1 + -0xc);
          FUN_0c556cc4((int)param_1 + iVar8 + 0x2c,*(int *)((int)param_1 + iVar8 + 200) + 1,
                       *(ushort *)((int)param_1 + iVar8 + 0x9e) - 1);
          FUN_0c590c58(param_1,aiStack_120);
        }
      }
      else {
        (**(code **)(iVar8 + 0x28))(param_1,aiStack_120);
      }
      uVar14 = (uint)*(byte *)((int)param_1 + 0x6b1);
    } while (uVar14 < 3);
  }
  else {
    iVar8 = *(int *)((int)param_1 + 0x67d) + *(int *)((int)param_1 + 0x679);
    if (uVar14 == 2) {
      *(int *)((int)param_1 + 0x679) = iVar8;
      goto LAB_0c593f60;
    }
    *(undefined1 *)((int)param_1 + 0x68b) = uVar2;
    *(int *)((int)param_1 + 0x679) = *(int *)((int)param_1 + 0x681) + iVar8;
  }
  FUN_0c5939a8(param_1);
  FUN_0c556478((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
  iVar8 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uStack_130 = 0;
  FUN_0ca27eb8(*(undefined4 *)(iVar8 + 0x30),iVar8,param_1[0x1a8],param_1[0x1a9]);
  FUN_0c556cc4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,(int)param_1 + 0x671,0x26);
  FUN_0c556478((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
  *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) =
       *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x14c) & 0xff000000 |
       *(uint *)((int)param_1 + 0x685) & 0xffffff;
  param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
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
  iVar8 = *param_2;
  if ((uint)(param_2[2] - iVar8) < 0x19) {
    iVar12 = param_2[1];
    iVar3 = FUN_0c9c1e5c(0x24);
    puVar18 = (uint *)*param_2;
    puVar22 = (uint *)param_2[1];
    puVar20 = (uint *)((iVar12 - iVar8) + iVar3);
    puVar15 = puVar20;
    puVar16 = puVar22;
    if (puVar22 == puVar18) {
      *param_2 = (int)puVar20;
      param_2[1] = (int)puVar20;
      iVar8 = param_2[2];
      param_2[2] = iVar3 + 0x24;
    }
    else {
      do {
        puVar19 = puVar16 + -3;
        uVar14 = *puVar19;
        uVar7 = puVar16[-2];
        uVar10 = puVar16[-1];
        puVar16[-3] = 0;
        puVar15[-3] = uVar14;
        puVar15[-2] = uVar7;
        puVar15[-1] = uVar10;
        puVar16[-2] = 0;
        puVar16[-1] = 0;
        puVar15 = puVar15 + -3;
        puVar16 = puVar19;
      } while (puVar18 != puVar19);
      iVar12 = -0xc - (int)puVar18;
      puVar18 = (uint *)*param_2;
      puVar15 = (uint *)param_2[1];
      iVar8 = param_2[2];
      *param_2 = (int)(puVar20 +
                      ((((uint)((int)puVar22 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      param_2[1] = (int)puVar20;
      param_2[2] = iVar3 + 0x24;
      if (puVar18 != puVar15) {
        do {
          while (puVar16 = puVar15 + -3, -1 < (int)((uint)(byte)*puVar16 << 0x1f)) {
            puVar15 = puVar16;
            if (puVar16 == puVar18) goto LAB_0c58f95c;
          }
          FUN_0c9c1eac(puVar15[-1],*puVar16 & 0xfffffffe);
          puVar15 = puVar16;
        } while (puVar16 != puVar18);
        FUN_0c9c1eac(puVar18,iVar8 - (int)puVar18);
        goto LAB_0c58f966;
      }
    }
    if (puVar18 != (uint *)0x0) {
LAB_0c58f95c:
      FUN_0c9c1eac(puVar18,iVar8 - (int)puVar18);
    }
  }
LAB_0c58f966:
  func_0x0c596e18(auStack_428,0,0x400);
  FUN_0c917ee8(param_1[99],auStack_428);
  iVar8 = FUN_0ca28f60(param_1 + 100,auStack_428);
  if (iVar8 == 0) {
    FUN_0ca4ef40(6,0,0x2cc35be8,0x2cc30ae0);
    puVar15 = (uint *)param_2[1];
    if (puVar15 < (uint *)param_2[2]) {
      if (puVar15 != (uint *)0x0) {
        uVar14 = func_0x0c5975d8(auStack_428);
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar15 + 1);
          *(char *)puVar15 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c590034;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar15[1] = uVar14;
          puVar15[2] = (uint)puVar13;
          *puVar15 = uVar7 | 1;
LAB_0c590034:
          puVar13 = (undefined1 *)func_0x0c595c58(puVar13,auStack_428,uVar14);
        }
        puVar13[uVar14] = 0;
      }
      param_2[1] = (int)(puVar15 + 3);
      goto LAB_0c58f9bc;
    }
    iVar8 = (int)puVar15 - *param_2;
    uVar14 = (iVar8 >> 2) * -0x55555555 + 1;
    if (uVar14 < 0x15555556) {
      uVar7 = param_2[2] - *param_2;
      iVar3 = (int)uVar7 >> 2;
      if (uVar7 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar14) {
          iVar3 = iVar8 + 0xc;
          goto LAB_0c58fc16;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 << 3;
          goto LAB_0c58fc16;
        }
        iVar12 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = -4;
LAB_0c58fc16:
        iVar12 = FUN_0c9c1e5c(iVar3);
        iVar3 = iVar3 + iVar12;
      }
      puVar15 = (uint *)(iVar12 + iVar8);
      if (puVar15 != (uint *)0x0) {
        uVar14 = func_0x0c5975d8(auStack_428);
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar15 + 1);
          *(char *)puVar15 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c59008c;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar15[1] = uVar14;
          puVar15[2] = (uint)puVar13;
          *puVar15 = uVar7 | 1;
LAB_0c59008c:
          puVar13 = (undefined1 *)func_0x0c595e30(puVar13,auStack_428,uVar14);
        }
        puVar13[uVar14] = 0;
      }
      puVar22 = (uint *)*param_2;
      puVar20 = (uint *)param_2[1];
      puVar16 = puVar15;
      puVar18 = puVar20;
      if (puVar20 == puVar22) {
        *param_2 = (int)puVar15;
        param_2[1] = (int)(puVar15 + 3);
        iVar8 = param_2[2];
        param_2[2] = iVar3;
LAB_0c5900bc:
        if (puVar22 == (uint *)0x0) goto LAB_0c58f9bc;
      }
      else {
        do {
          puVar19 = puVar18 + -3;
          uVar14 = *puVar19;
          uVar7 = puVar18[-2];
          uVar10 = puVar18[-1];
          puVar18[-3] = 0;
          puVar16[-3] = uVar14;
          puVar16[-2] = uVar7;
          puVar16[-1] = uVar10;
          puVar18[-2] = 0;
          puVar18[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar18 = puVar19;
        } while (puVar22 != puVar19);
        iVar12 = -0xc - (int)puVar22;
        puVar22 = (uint *)*param_2;
        puVar16 = (uint *)param_2[1];
        iVar8 = param_2[2];
        *param_2 = (int)(puVar15 +
                        ((((uint)((int)puVar20 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
        ;
        param_2[1] = (int)(puVar15 + 3);
        param_2[2] = iVar3;
        if (puVar16 == puVar22) goto LAB_0c5900bc;
        do {
          while (puVar15 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
            puVar16 = puVar15;
            if (puVar15 == puVar22) goto LAB_0c58fcd0;
          }
          FUN_0c9c1eac(puVar16[-1],*puVar15 & 0xfffffffe);
          puVar16 = puVar15;
        } while (puVar15 != puVar22);
      }
LAB_0c58fcd0:
      FUN_0c9c1eac(puVar22,iVar8 - (int)puVar22);
      goto LAB_0c58f9bc;
    }
LAB_0c59012c:
    uVar23 = FUN_0ca47fd4();
    piVar6 = (int *)((ulonglong)uVar23 >> 0x20);
    piVar5 = (int *)uVar23;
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
    puVar15 = (uint *)piVar6[2];
    iVar8 = *piVar6;
    if ((uint)((int)puVar15 - iVar8) < 0x25) {
      iVar12 = piVar6[1];
      iVar3 = FUN_0c9c1e5c(0x30);
      puVar20 = (uint *)*piVar6;
      puVar22 = (uint *)piVar6[1];
      puVar19 = (uint *)((iVar12 - iVar8) + iVar3);
      puVar15 = (uint *)(iVar3 + 0x30);
      puVar16 = puVar19;
      puVar18 = puVar22;
      if (puVar22 == puVar20) {
        *piVar6 = (int)puVar19;
        piVar6[1] = (int)puVar19;
        iVar8 = piVar6[2];
        piVar6[2] = (int)puVar15;
      }
      else {
        do {
          puVar21 = puVar18 + -3;
          uVar14 = *puVar21;
          uVar7 = puVar18[-2];
          uVar10 = puVar18[-1];
          puVar18[-3] = 0;
          puVar16[-3] = uVar14;
          puVar16[-2] = uVar7;
          puVar16[-1] = uVar10;
          puVar18[-2] = 0;
          puVar18[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar18 = puVar21;
        } while (puVar20 != puVar21);
        iVar3 = -0xc - (int)puVar20;
        puVar20 = (uint *)*piVar6;
        puVar16 = (uint *)piVar6[1];
        iVar8 = piVar6[2];
        *piVar6 = (int)(puVar19 +
                       ((((uint)((int)puVar22 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar6[2] = (int)puVar15;
        piVar6[1] = (int)puVar19;
        if (puVar20 != puVar16) {
          do {
            while (puVar15 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
              puVar16 = puVar15;
              if (puVar15 == puVar20) goto LAB_0c590208;
            }
            FUN_0c9c1eac(puVar16[-1],*puVar15 & 0xfffffffe);
            puVar16 = puVar15;
          } while (puVar15 != puVar20);
          FUN_0c9c1eac(puVar20,iVar8 - (int)puVar20);
          puVar15 = (uint *)piVar6[2];
          goto LAB_0c590216;
        }
      }
      if (puVar20 != (uint *)0x0) {
LAB_0c590208:
        FUN_0c9c1eac(puVar20,iVar8 - (int)puVar20);
        puVar15 = (uint *)piVar6[2];
      }
    }
LAB_0c590216:
    puVar16 = (uint *)piVar6[1];
    piVar17 = piVar5 + 100;
    if (puVar16 < puVar15) {
      puVar18 = puVar16 + 3;
      if (puVar16 != (uint *)0x0) {
        uVar14 = func_0x0c5975d8(piVar17);
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar16 + 1);
          *(char *)puVar16 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c59081e;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar16[1] = uVar14;
          puVar16[2] = (uint)puVar13;
          *puVar16 = uVar7 | 1;
LAB_0c59081e:
          puVar13 = (undefined1 *)func_0x0c595c58(puVar13,piVar17,uVar14);
        }
        puVar13[uVar14] = 0;
        puVar15 = (uint *)piVar6[2];
      }
      piVar6[1] = (int)puVar18;
      if (puVar18 < puVar15) {
        puVar16 = puVar16 + 6;
LAB_0c59025e:
        uVar14 = func_0x0c5975d8(piVar5 + 0xa4);
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar18 + 1);
          *(char *)puVar18 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c5907f6;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar18[1] = uVar14;
          puVar18[2] = (uint)puVar13;
          *puVar18 = uVar7 | 1;
LAB_0c5907f6:
          puVar13 = (undefined1 *)func_0x0c595c58(puVar13,piVar5 + 0xa4,uVar14);
        }
        puVar13[uVar14] = 0;
        puVar15 = (uint *)piVar6[2];
        piVar6[1] = (int)puVar16;
        if (puVar15 <= puVar16) goto LAB_0c590290;
LAB_0c59064e:
        uVar14 = func_0x0c5975d8(piVar5 + 0xe4);
        puVar18 = puVar16 + 3;
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar16 + 1);
          *(char *)puVar16 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c5909bc;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar16[1] = uVar14;
          puVar16[2] = (uint)puVar13;
          *puVar16 = uVar7 | 1;
LAB_0c5909bc:
          puVar13 = (undefined1 *)func_0x0c595c58(puVar13,piVar5 + 0xe4,uVar14);
        }
        puVar13[uVar14] = 0;
        puVar15 = (uint *)piVar6[2];
        piVar6[1] = (int)puVar18;
        if (puVar15 <= puVar18) goto LAB_0c590686;
      }
      else {
LAB_0c5903c4:
        iVar8 = (int)puVar18 - *piVar6;
        uVar14 = (iVar8 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar14) goto LAB_0c590a52;
        uVar7 = (int)puVar15 - *piVar6;
        iVar3 = (int)uVar7 >> 2;
        if (uVar7 < 0x7fffffed) {
          if ((uint)(iVar3 * 0x55555556) < uVar14) {
            iVar3 = iVar8 + 0xc;
            goto LAB_0c5907b0;
          }
          if (iVar3 * 0x55555556 != 0) {
            iVar3 = iVar3 << 3;
            goto LAB_0c5907b0;
          }
          iVar12 = 0;
          puVar15 = (uint *)0x0;
        }
        else {
          iVar3 = -4;
LAB_0c5907b0:
          iVar12 = FUN_0c9c1e5c(iVar3);
          puVar15 = (uint *)(iVar3 + iVar12);
        }
        puVar16 = (uint *)(iVar12 + iVar8);
        if (puVar16 != (uint *)0x0) {
          uVar14 = func_0x0c5975d8(piVar5 + 0xa4);
          if (uVar14 < 0xb) {
            puVar13 = (undefined1 *)((int)puVar16 + 1);
            *(char *)puVar16 = (char)(uVar14 << 1);
            if (uVar14 != 0) goto LAB_0c590916;
          }
          else {
            uVar7 = uVar14 + 0x10 & 0xfffffff0;
            puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
            puVar16[1] = uVar14;
            puVar16[2] = (uint)puVar13;
            *puVar16 = uVar7 | 1;
LAB_0c590916:
            puVar13 = (undefined1 *)func_0x0c595e30(puVar13,piVar5 + 0xa4,uVar14);
          }
          puVar13[uVar14] = 0;
        }
        puVar19 = (uint *)*piVar6;
        puVar22 = (uint *)piVar6[1];
        puVar18 = puVar16;
        puVar20 = puVar22;
        if (puVar22 == puVar19) {
          iVar8 = piVar6[2];
          piVar6[1] = (int)(puVar16 + 3);
          piVar6[2] = (int)puVar15;
          *piVar6 = (int)puVar16;
LAB_0c5909d8:
          if (puVar19 != (uint *)0x0) goto LAB_0c5904b4;
        }
        else {
          do {
            puVar21 = puVar20 + -3;
            uVar14 = *puVar21;
            uVar7 = puVar20[-2];
            uVar10 = puVar20[-1];
            puVar20[-3] = 0;
            puVar18[-3] = uVar14;
            puVar18[-2] = uVar7;
            puVar18[-1] = uVar10;
            puVar20[-2] = 0;
            puVar20[-1] = 0;
            puVar18 = puVar18 + -3;
            puVar20 = puVar21;
          } while (puVar19 != puVar21);
          iVar3 = -0xc - (int)puVar19;
          puVar19 = (uint *)*piVar6;
          puVar18 = (uint *)piVar6[1];
          iVar8 = piVar6[2];
          *piVar6 = (int)(puVar16 +
                         ((((uint)((int)puVar22 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
          ;
          piVar6[2] = (int)puVar15;
          piVar6[1] = (int)(puVar16 + 3);
          if (puVar19 == puVar18) goto LAB_0c5909d8;
          do {
            while (puVar15 = puVar18 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
              puVar18 = puVar15;
              if (puVar15 == puVar19) goto LAB_0c5904b4;
            }
            FUN_0c9c1eac(puVar18[-1],*puVar15 & 0xfffffffe);
            puVar18 = puVar15;
          } while (puVar15 != puVar19);
LAB_0c5904b4:
          FUN_0c9c1eac(puVar19,iVar8 - (int)puVar19);
          puVar15 = (uint *)piVar6[2];
        }
        puVar16 = (uint *)piVar6[1];
        if (puVar15 <= puVar16) goto LAB_0c590290;
        puVar18 = (uint *)0xc;
        if (puVar16 != (uint *)0x0) goto LAB_0c59064e;
        piVar6[1] = 0xc;
        if (puVar15 < (uint *)0xd) goto LAB_0c590686;
      }
LAB_0c5904e6:
      uVar14 = func_0x0c5975d8(piVar5 + 0x164);
      puVar15 = puVar18 + 3;
      if (uVar14 < 0xb) {
        puVar13 = (undefined1 *)((int)puVar18 + 1);
        *(char *)puVar18 = (char)(uVar14 << 1);
        if (uVar14 != 0) goto LAB_0c5908ec;
      }
      else {
        uVar7 = uVar14 + 0x10 & 0xfffffff0;
        puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
        puVar18[1] = uVar14;
        puVar18[2] = (uint)puVar13;
        *puVar18 = uVar7 | 1;
LAB_0c5908ec:
        puVar13 = (undefined1 *)func_0x0c595c58(puVar13,piVar5 + 0x164,uVar14);
      }
      puVar13[uVar14] = 0;
    }
    else {
      iVar8 = (int)puVar16 - *piVar6;
      uVar14 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar14) goto LAB_0c590a52;
      uVar7 = (int)puVar15 - *piVar6;
      iVar3 = (int)uVar7 >> 2;
      if (uVar7 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar14) {
          iVar3 = iVar8 + 0xc;
          goto LAB_0c5907be;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 << 3;
          goto LAB_0c5907be;
        }
        iVar12 = 0;
        puVar15 = (uint *)0x0;
      }
      else {
        iVar3 = -4;
LAB_0c5907be:
        iVar12 = FUN_0c9c1e5c(iVar3);
        puVar15 = (uint *)(iVar3 + iVar12);
      }
      puVar16 = (uint *)(iVar12 + iVar8);
      if (puVar16 != (uint *)0x0) {
        uVar14 = func_0x0c5975d8(piVar17);
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar16 + 1);
          *(char *)puVar16 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c590994;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar16[1] = uVar14;
          puVar16[2] = (uint)puVar13;
          *puVar16 = uVar7 | 1;
LAB_0c590994:
          puVar13 = (undefined1 *)func_0x0c595e30(puVar13,piVar17,uVar14);
        }
        puVar13[uVar14] = 0;
      }
      puVar19 = (uint *)*piVar6;
      puVar22 = (uint *)piVar6[1];
      puVar18 = puVar16;
      puVar20 = puVar22;
      if (puVar22 == puVar19) {
        iVar8 = piVar6[2];
        piVar6[1] = (int)(puVar16 + 3);
        piVar6[2] = (int)puVar15;
        *piVar6 = (int)puVar16;
LAB_0c590a1e:
        if (puVar19 != (uint *)0x0) goto LAB_0c59061c;
      }
      else {
        do {
          puVar21 = puVar20 + -3;
          uVar14 = *puVar21;
          uVar7 = puVar20[-2];
          uVar10 = puVar20[-1];
          puVar20[-3] = 0;
          puVar18[-3] = uVar14;
          puVar18[-2] = uVar7;
          puVar18[-1] = uVar10;
          puVar20[-2] = 0;
          puVar20[-1] = 0;
          puVar18 = puVar18 + -3;
          puVar20 = puVar21;
        } while (puVar19 != puVar21);
        iVar3 = -0xc - (int)puVar19;
        puVar19 = (uint *)*piVar6;
        puVar18 = (uint *)piVar6[1];
        iVar8 = piVar6[2];
        *piVar6 = (int)(puVar16 +
                       ((((uint)((int)puVar22 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar6[2] = (int)puVar15;
        piVar6[1] = (int)(puVar16 + 3);
        if (puVar19 == puVar18) goto LAB_0c590a1e;
        do {
          while (puVar15 = puVar18 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
            puVar18 = puVar15;
            if (puVar15 == puVar19) goto LAB_0c59061c;
          }
          FUN_0c9c1eac(puVar18[-1],*puVar15 & 0xfffffffe);
          puVar18 = puVar15;
        } while (puVar15 != puVar19);
LAB_0c59061c:
        FUN_0c9c1eac(puVar19,iVar8 - (int)puVar19);
        puVar15 = (uint *)piVar6[2];
      }
      puVar18 = (uint *)piVar6[1];
      if (puVar15 <= puVar18) goto LAB_0c5903c4;
      puVar16 = (uint *)0xc;
      if (puVar18 != (uint *)0x0) {
        puVar16 = puVar18 + 3;
        goto LAB_0c59025e;
      }
      piVar6[1] = 0xc;
      if ((uint *)0xc < puVar15) goto LAB_0c59064e;
LAB_0c590290:
      iVar8 = (int)puVar16 - *piVar6;
      uVar14 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar14) goto LAB_0c590a52;
      uVar7 = (int)puVar15 - *piVar6;
      iVar3 = (int)uVar7 >> 2;
      if (uVar7 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar14) {
          iVar3 = iVar8 + 0xc;
          goto LAB_0c5902cc;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 * 8;
          goto LAB_0c5902cc;
        }
        iVar12 = 0;
        puVar15 = (uint *)0x0;
      }
      else {
        iVar3 = -4;
LAB_0c5902cc:
        iVar12 = FUN_0c9c1e5c(iVar3);
        puVar15 = (uint *)(iVar12 + iVar3);
      }
      puVar16 = (uint *)(iVar12 + iVar8);
      if (puVar16 != (uint *)0x0) {
        uVar14 = func_0x0c5975d8(piVar5 + 0xe4);
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar16 + 1);
          *(char *)puVar16 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c59096a;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar16[1] = uVar14;
          puVar16[2] = (uint)puVar13;
          *puVar16 = uVar7 | 1;
LAB_0c59096a:
          puVar13 = (undefined1 *)func_0x0c595e30(puVar13,piVar5 + 0xe4,uVar14);
        }
        puVar13[uVar14] = 0;
      }
      puVar19 = (uint *)*piVar6;
      puVar22 = (uint *)piVar6[1];
      puVar18 = puVar16;
      puVar20 = puVar22;
      if (puVar22 == puVar19) {
        *piVar6 = (int)puVar16;
        iVar8 = piVar6[2];
        piVar6[1] = (int)(puVar16 + 3);
        piVar6[2] = (int)puVar15;
LAB_0c590a06:
        if (puVar19 != (uint *)0x0) goto LAB_0c590386;
      }
      else {
        do {
          puVar21 = puVar20 + -3;
          uVar14 = *puVar21;
          uVar7 = puVar20[-2];
          uVar10 = puVar20[-1];
          puVar20[-3] = 0;
          puVar18[-3] = uVar14;
          puVar18[-2] = uVar7;
          puVar18[-1] = uVar10;
          puVar20[-2] = 0;
          puVar20[-1] = 0;
          puVar18 = puVar18 + -3;
          puVar20 = puVar21;
        } while (puVar19 != puVar21);
        iVar3 = -0xc - (int)puVar19;
        puVar19 = (uint *)*piVar6;
        puVar18 = (uint *)piVar6[1];
        iVar8 = piVar6[2];
        *piVar6 = (int)(puVar16 +
                       ((((uint)((int)puVar22 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        piVar6[2] = (int)puVar15;
        piVar6[1] = (int)(puVar16 + 3);
        if (puVar19 == puVar18) goto LAB_0c590a06;
        do {
          while (puVar15 = puVar18 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
            puVar18 = puVar15;
            if (puVar15 == puVar19) goto LAB_0c590386;
          }
          FUN_0c9c1eac(puVar18[-1],*puVar15 & 0xfffffffe);
          puVar18 = puVar15;
        } while (puVar15 != puVar19);
LAB_0c590386:
        FUN_0c9c1eac(puVar19,iVar8 - (int)puVar19);
        puVar15 = (uint *)piVar6[2];
      }
      puVar18 = (uint *)piVar6[1];
      if (puVar15 <= puVar18) {
LAB_0c590686:
        iVar8 = (int)puVar18 - *piVar6;
        uVar14 = (iVar8 >> 2) * -0x55555555 + 1;
        if (0x15555555 < uVar14) {
LAB_0c590a52:
          iVar8 = FUN_0ca47fd4();
          uVar14 = FUN_0c924bd0(*(undefined2 *)(iVar8 + 8));
          if (uVar14 < 0x13) {
            piVar5 = (int *)(**(code **)(uVar14 * 4 + 0x2cdbd790))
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
        uVar7 = (int)puVar15 - *piVar6;
        iVar3 = (int)uVar7 >> 2;
        if (uVar7 < 0x7fffffed) {
          if ((uint)(iVar3 * 0x55555556) < uVar14) {
            iVar3 = iVar8 + 0xc;
            goto LAB_0c5906c4;
          }
          if (iVar3 * 0x55555556 != 0) {
            iVar3 = iVar3 << 3;
            goto LAB_0c5906c4;
          }
          iVar12 = 0;
          iVar3 = 0;
        }
        else {
          iVar3 = -4;
LAB_0c5906c4:
          iVar12 = FUN_0c9c1e5c(iVar3);
          iVar3 = iVar3 + iVar12;
        }
        puVar15 = (uint *)(iVar12 + iVar8);
        if (puVar15 != (uint *)0x0) {
          uVar14 = func_0x0c5975d8(piVar5 + 0x164);
          if (uVar14 < 0xb) {
            puVar13 = (undefined1 *)((int)puVar15 + 1);
            *(char *)puVar15 = (char)(uVar14 << 1);
            if (uVar14 != 0) goto LAB_0c590940;
          }
          else {
            uVar7 = uVar14 + 0x10 & 0xfffffff0;
            puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
            puVar15[1] = uVar14;
            puVar15[2] = (uint)puVar13;
            *puVar15 = uVar7 | 1;
LAB_0c590940:
            puVar13 = (undefined1 *)func_0x0c595e30(puVar13,piVar5 + 0x164,uVar14);
          }
          puVar13[uVar14] = 0;
        }
        puVar20 = (uint *)*piVar6;
        puVar22 = (uint *)piVar6[1];
        puVar16 = puVar22;
        puVar18 = puVar15;
        if (puVar22 == puVar20) {
          *piVar6 = (int)puVar15;
          iVar8 = piVar6[2];
          piVar6[1] = (int)(puVar15 + 3);
          piVar6[2] = iVar3;
        }
        else {
          do {
            puVar19 = puVar16 + -3;
            uVar14 = *puVar19;
            uVar7 = puVar16[-2];
            uVar10 = puVar16[-1];
            puVar16[-3] = 0;
            puVar18[-3] = uVar14;
            puVar18[-2] = uVar7;
            puVar18[-1] = uVar10;
            puVar16[-2] = 0;
            puVar16[-1] = 0;
            puVar16 = puVar19;
            puVar18 = puVar18 + -3;
          } while (puVar20 != puVar19);
          iVar12 = -0xc - (int)puVar20;
          puVar20 = (uint *)*piVar6;
          puVar16 = (uint *)piVar6[1];
          iVar8 = piVar6[2];
          *piVar6 = (int)(puVar15 +
                         ((((uint)((int)puVar22 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3
                         );
          piVar6[2] = iVar3;
          piVar6[1] = (int)(puVar15 + 3);
          if (puVar20 != puVar16) {
            do {
              while (puVar15 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
                puVar16 = puVar15;
                if (puVar15 == puVar20) goto LAB_0c590774;
              }
              FUN_0c9c1eac(puVar16[-1],*puVar15 & 0xfffffffe);
              puVar16 = puVar15;
            } while (puVar15 != puVar20);
            FUN_0c9c1eac(puVar20,iVar8 - (int)puVar20);
            goto LAB_0c59077e;
          }
        }
        if (puVar20 != (uint *)0x0) {
LAB_0c590774:
          FUN_0c9c1eac(puVar20,iVar8 - (int)puVar20);
LAB_0c59077e:
          return piVar5 + 0x53;
        }
        goto LAB_0c590510;
      }
      puVar15 = (uint *)0xc;
      if (puVar18 != (uint *)0x0) goto LAB_0c5904e6;
    }
    piVar6[1] = (int)puVar15;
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
    puVar15 = (uint *)param_2[1];
    if (puVar15 < (uint *)param_2[2]) {
      if (puVar15 != (uint *)0x0) {
        uVar14 = func_0x0c5975d8(auStack_328);
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar15 + 1);
          *(char *)puVar15 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c590060;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar15[1] = uVar14;
          puVar15[2] = (uint)puVar13;
          *puVar15 = uVar7 | 1;
LAB_0c590060:
          puVar13 = (undefined1 *)func_0x0c595c58(puVar13,auStack_328,uVar14);
        }
        puVar13[uVar14] = 0;
      }
      param_2[1] = (int)(puVar15 + 3);
    }
    else {
      iVar8 = (int)puVar15 - *param_2;
      uVar14 = (iVar8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar14) goto LAB_0c59012c;
      uVar7 = param_2[2] - *param_2;
      iVar3 = (int)uVar7 >> 2;
      if (uVar7 < 0x7fffffed) {
        if ((uint)(iVar3 * 0x55555556) < uVar14) {
          iVar3 = iVar8 + 0xc;
          goto LAB_0c58face;
        }
        if (iVar3 * 0x55555556 != 0) {
          iVar3 = iVar3 << 3;
          goto LAB_0c58face;
        }
        iVar12 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = -4;
LAB_0c58face:
        iVar12 = FUN_0c9c1e5c(iVar3);
        iVar3 = iVar3 + iVar12;
      }
      puVar15 = (uint *)(iVar12 + iVar8);
      if (puVar15 != (uint *)0x0) {
        uVar14 = func_0x0c5975d8(auStack_328);
        if (uVar14 < 0xb) {
          puVar13 = (undefined1 *)((int)puVar15 + 1);
          *(char *)puVar15 = (char)(uVar14 << 1);
          if (uVar14 != 0) goto LAB_0c590008;
        }
        else {
          uVar7 = uVar14 + 0x10 & 0xfffffff0;
          puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
          puVar15[1] = uVar14;
          puVar15[2] = (uint)puVar13;
          *puVar15 = uVar7 | 1;
LAB_0c590008:
          puVar13 = (undefined1 *)func_0x0c595e30(puVar13,auStack_328,uVar14);
        }
        puVar13[uVar14] = 0;
      }
      puVar22 = (uint *)*param_2;
      puVar20 = (uint *)param_2[1];
      puVar16 = puVar15;
      puVar18 = puVar20;
      if (puVar20 == puVar22) {
        *param_2 = (int)puVar15;
        param_2[1] = (int)(puVar15 + 3);
        iVar8 = param_2[2];
        param_2[2] = iVar3;
LAB_0c5900a6:
        if (puVar22 == (uint *)0x0) goto LAB_0c58f9fa;
      }
      else {
        do {
          puVar19 = puVar18 + -3;
          uVar14 = *puVar19;
          uVar7 = puVar18[-2];
          uVar10 = puVar18[-1];
          puVar18[-3] = 0;
          puVar16[-3] = uVar14;
          puVar16[-2] = uVar7;
          puVar16[-1] = uVar10;
          puVar18[-2] = 0;
          puVar18[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar18 = puVar19;
        } while (puVar22 != puVar19);
        iVar12 = -0xc - (int)puVar22;
        puVar22 = (uint *)*param_2;
        puVar16 = (uint *)param_2[1];
        iVar8 = param_2[2];
        *param_2 = (int)(puVar15 +
                        ((((uint)((int)puVar20 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
        ;
        param_2[1] = (int)(puVar15 + 3);
        param_2[2] = iVar3;
        if (puVar22 == puVar16) goto LAB_0c5900a6;
        do {
          while (puVar15 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
            puVar16 = puVar15;
            if (puVar22 == puVar15) goto LAB_0c58fb88;
          }
          FUN_0c9c1eac(puVar16[-1],*puVar15 & 0xfffffffe);
          puVar16 = puVar15;
        } while (puVar22 != puVar15);
      }
LAB_0c58fb88:
      FUN_0c9c1eac(puVar22,iVar8 - (int)puVar22);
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
  puVar15 = (uint *)param_2[1];
  if (puVar15 < (uint *)param_2[2]) {
    if (puVar15 != (uint *)0x0) {
      uVar14 = func_0x0c5975d8(auStack_228);
      if (uVar14 < 0xb) {
        puVar13 = (undefined1 *)((int)puVar15 + 1);
        *(char *)puVar15 = (char)(uVar14 << 1);
        if (uVar14 != 0) goto LAB_0c58ffc8;
      }
      else {
        uVar7 = uVar14 + 0x10 & 0xfffffff0;
        puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
        puVar15[1] = uVar14;
        puVar15[2] = (uint)puVar13;
        *puVar15 = uVar7 | 1;
LAB_0c58ffc8:
        puVar13 = (undefined1 *)func_0x0c595c58(puVar13,auStack_228,uVar14);
      }
      puVar13[uVar14] = 0;
    }
    param_2[1] = (int)(puVar15 + 3);
    goto LAB_0c58fa40;
  }
  iVar8 = (int)puVar15 - *param_2;
  uVar14 = (iVar8 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar14) goto LAB_0c59012c;
  uVar7 = param_2[2] - *param_2;
  iVar3 = (int)uVar7 >> 2;
  if (uVar7 < 0x7fffffed) {
    if ((uint)(iVar3 * 0x55555556) < uVar14) {
      iVar3 = iVar8 + 0xc;
      goto LAB_0c58ffa0;
    }
    if (iVar3 * 0x55555556 != 0) {
      iVar3 = iVar3 << 3;
      goto LAB_0c58ffa0;
    }
    iVar12 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = -4;
LAB_0c58ffa0:
    iVar12 = FUN_0c9c1e5c(iVar3);
    iVar3 = iVar3 + iVar12;
  }
  puVar15 = (uint *)(iVar12 + iVar8);
  if (puVar15 != (uint *)0x0) {
    uVar14 = func_0x0c5975d8(auStack_228);
    if (uVar14 < 0xb) {
      puVar13 = (undefined1 *)((int)puVar15 + 1);
      *(char *)puVar15 = (char)(uVar14 << 1);
      if (uVar14 != 0) goto LAB_0c5900ea;
    }
    else {
      uVar7 = uVar14 + 0x10 & 0xfffffff0;
      puVar13 = (undefined1 *)FUN_0c9c1e5c(uVar7);
      puVar15[1] = uVar14;
      puVar15[2] = (uint)puVar13;
      *puVar15 = uVar7 | 1;
LAB_0c5900ea:
      puVar13 = (undefined1 *)func_0x0c595e30(puVar13,auStack_228,uVar14);
    }
    puVar13[uVar14] = 0;
  }
  puVar22 = (uint *)*param_2;
  puVar20 = (uint *)param_2[1];
  puVar16 = puVar15;
  puVar18 = puVar20;
  if (puVar20 == puVar22) {
    *param_2 = (int)puVar15;
    param_2[1] = (int)(puVar15 + 3);
    iVar8 = param_2[2];
    param_2[2] = iVar3;
LAB_0c590118:
    if (puVar22 == (uint *)0x0) goto LAB_0c58fa40;
  }
  else {
    do {
      puVar19 = puVar18 + -3;
      uVar14 = *puVar19;
      uVar7 = puVar18[-2];
      uVar10 = puVar18[-1];
      puVar18[-3] = 0;
      puVar16[-3] = uVar14;
      puVar16[-2] = uVar7;
      puVar16[-1] = uVar10;
      puVar18[-2] = 0;
      puVar18[-1] = 0;
      puVar16 = puVar16 + -3;
      puVar18 = puVar19;
    } while (puVar22 != puVar19);
    iVar12 = -0xc - (int)puVar22;
    puVar22 = (uint *)*param_2;
    puVar16 = (uint *)param_2[1];
    iVar8 = param_2[2];
    *param_2 = (int)(puVar15 +
                    ((((uint)((int)puVar20 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
    param_2[1] = (int)(puVar15 + 3);
    param_2[2] = iVar3;
    if (puVar22 == puVar16) goto LAB_0c590118;
    do {
      while (puVar15 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar15 << 0x1f)) {
        puVar16 = puVar15;
        if (puVar15 == puVar22) goto LAB_0c58fe10;
      }
      FUN_0c9c1eac(puVar16[-1],*puVar15 & 0xfffffffe);
      puVar16 = puVar15;
    } while (puVar15 != puVar22);
  }
LAB_0c58fe10:
  FUN_0c9c1eac(puVar22,iVar8 - (int)puVar22);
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


