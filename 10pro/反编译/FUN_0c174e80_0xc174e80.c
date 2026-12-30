// FUN_0c174e80 @ 0xc174e80  (thumb)

undefined4 FUN_0c174e80(int param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0xc);
  if (0x20 < bVar1) {
    if (bVar1 != 0x40) {
      if (bVar1 != 0x80) {
        return 0;
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        return 0;
      }
      iVar6 = func_0x0c4c85b0();
      iVar7 = FUN_0c174bec(param_2,iVar6 + 1);
      if (iVar7 == 0) {
        return 0;
      }
      func_0x0c4c8db0(iVar7,*(undefined4 *)(param_1 + 0x10),iVar6 + 1);
      return 1;
    }
    if (param_2[5] == 0) {
      uVar13 = 2;
      iVar6 = 1;
    }
    else {
      uVar13 = 3;
      iVar6 = 2;
    }
    piVar17 = *(int **)(param_1 + 8);
    puVar9 = (undefined1 *)FUN_0c174bec(param_2,uVar13);
    if (puVar9 == (undefined1 *)0x0) {
      return 0;
    }
    *puVar9 = 0x7b;
    param_2[3] = param_2[3] + 1;
    if (param_2[5] != 0) {
      puVar9[1] = 10;
      iVar7 = param_2[5];
      param_2[2] = param_2[2] + iVar6;
      goto joined_r0x0c175280;
    }
    param_2[2] = param_2[2] + iVar6;
    iVar7 = 0;
    if (piVar17 != (int *)0x0) {
      do {
        if (iVar7 != 0) {
          puVar9 = (undefined1 *)FUN_0c174bec(param_2,param_2[3]);
          if (puVar9 == (undefined1 *)0x0) {
            return 0;
          }
          uVar14 = param_2[3];
          if (uVar14 != 0) {
            uVar16 = 0;
            do {
              *puVar9 = 9;
              uVar14 = param_2[3];
              uVar16 = uVar16 + 1;
              puVar9 = puVar9 + 1;
            } while (uVar16 < uVar14);
          }
          param_2[2] = param_2[2] + uVar14;
        }
        iVar6 = FUN_0c174c78(piVar17[10],param_2);
        if (iVar6 == 0) {
          return 0;
        }
        if (*param_2 != 0) {
          iVar7 = param_2[2];
          iVar6 = func_0x0c4c85b0(*param_2 + iVar7);
          param_2[2] = iVar6 + iVar7;
        }
        if (param_2[5] == 0) {
          iVar6 = 1;
        }
        else {
          iVar6 = 2;
        }
        puVar9 = (undefined1 *)FUN_0c174bec(param_2,iVar6);
        if (puVar9 == (undefined1 *)0x0) {
          return 0;
        }
        *puVar9 = 0x3a;
        if (param_2[5] != 0) {
          puVar9[1] = 9;
        }
        param_2[2] = param_2[2] + iVar6;
        iVar6 = FUN_0c174e80(piVar17,param_2);
        if (iVar6 == 0) {
          return 0;
        }
        if (*param_2 != 0) {
          iVar7 = param_2[2];
          iVar6 = func_0x0c4c85b0(*param_2 + iVar7);
          param_2[2] = iVar6 + iVar7;
        }
        iVar6 = param_2[5];
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        if (*piVar17 != 0) {
          iVar6 = iVar6 + 1;
        }
        puVar9 = (undefined1 *)FUN_0c174bec(param_2,iVar6 + 1);
        if (puVar9 == (undefined1 *)0x0) {
          return 0;
        }
        puVar10 = puVar9;
        if (*piVar17 != 0) {
          puVar10 = puVar9 + 1;
          *puVar9 = 0x2c;
        }
        if (param_2[5] == 0) {
          *puVar10 = 0;
        }
        else {
          *puVar10 = 10;
          puVar10[1] = 0;
        }
        param_2[2] = param_2[2] + iVar6;
        piVar17 = (int *)*piVar17;
        iVar7 = param_2[5];
joined_r0x0c175280:
      } while (piVar17 != (int *)0x0);
      if (iVar7 != 0) {
        iVar6 = param_2[3] + 1;
        goto LAB_0c1751de;
      }
    }
    iVar6 = 2;
LAB_0c1751de:
    puVar11 = (undefined2 *)FUN_0c174bec(param_2,iVar6);
    if (puVar11 == (undefined2 *)0x0) {
      return 0;
    }
    if ((param_2[5] != 0) && (param_2[3] != 1)) {
      uVar14 = 0;
      puVar12 = puVar11;
      do {
        puVar11 = (undefined2 *)((int)puVar12 + 1);
        *(undefined1 *)puVar12 = 9;
        uVar14 = uVar14 + 1;
        puVar12 = puVar11;
      } while (uVar14 < param_2[3] - 1U);
    }
    *puVar11 = 0x7d;
    param_2[3] = param_2[3] + -1;
    return 1;
  }
  if (bVar1 == 0) {
    return 0;
  }
  switch(bVar1) {
  case 1:
    puVar8 = (undefined4 *)FUN_0c174bec(param_2,6);
    uVar2 = uRam2cb96a94;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uRam2cb96a90;
      *(undefined2 *)(puVar8 + 1) = uVar2;
      return 1;
    }
    return 0;
  case 2:
    puVar8 = (undefined4 *)FUN_0c174bec(param_2,5);
    uVar3 = uRam2cbab0a4;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uRam2cbab0a0;
      *(undefined1 *)(puVar8 + 1) = uVar3;
      return 1;
    }
    break;
  case 4:
    puVar8 = (undefined4 *)FUN_0c174bec(param_2,5);
    if (puVar8 != (undefined4 *)0x0) {
      uVar3 = (undefined1)uRam2cbe2a8c;
      *puVar8 = uRam2cbe2a88;
      *(undefined1 *)(puVar8 + 1) = uVar3;
      return 1;
    }
    break;
  case 8:
    uVar13 = *(undefined4 *)(param_1 + 0x20);
    uVar14 = *(uint *)(param_1 + 0x24);
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    iVar6 = FUN_0c67e3e0(uVar13,uVar14,uVar13,uVar14);
    if (iVar6 == 0) {
      uVar16 = uVar14 & 0x7fffffff;
      iVar6 = FUN_0c67e3e0(uVar13,uVar16,0xffffffff,0x7fefffff);
      if ((iVar6 == 0) && (iVar6 = FUN_0c67e3a4(uVar13,uVar16,0xffffffff,0x7fefffff), iVar6 == 0))
      goto code_r0x0c17500a;
      uVar22 = FUN_0c685308(uVar13);
      iVar6 = FUN_0c67e37c(uVar13,uVar14,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      if (iVar6 == 0) {
code_r0x0c17533e:
        uStack_54 = FUN_0c12a83c(&uStack_44,0x2cb2d350,uVar13,uVar14);
        iVar6 = xcE(&uStack_44,0x2cb2d358,&uStack_50);
        uVar5 = uStack_4c;
        uVar4 = uStack_50;
        if (iVar6 == 1) {
          uVar19 = uStack_4c & 0x7fffffff;
          iVar6 = FUN_0c67e390(uVar13,uVar16,uStack_50,uVar19);
          uVar20 = uVar13;
          if (iVar6 != 0) {
            uVar20 = uVar4;
            uVar16 = uVar19;
          }
          uVar22 = FUN_0c67db3c(uVar4,uVar5,uVar13,uVar14);
          uVar23 = _fusion_async_cb(uVar20,uVar16,0,0x3cb00000);
          iVar6 = FUN_0c67e3a4((int)uVar22,(uint)((ulonglong)uVar22 >> 0x20) & 0x7fffffff,
                               (int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          if (iVar6 == 0) goto code_r0x0c1753b2;
        }
        else {
code_r0x0c1753b2:
          uStack_54 = FUN_0c12a83c(&uStack_44,0x2cb2d35c,uVar13,uVar14);
        }
        if (0x19 < uStack_54) {
          return 0;
        }
      }
      else {
        iVar18 = *(int *)(param_1 + 0x18);
        iVar7 = *(int *)(param_1 + 0x1c);
        iVar6 = (iVar7 + -0x80000000) - (uint)(iVar18 == 0);
        bVar21 = 0xfffffffd < iVar18 - 1U;
        if (iVar6 + 1U < (uint)bVar21) {
          uVar22 = FUN_0c67de50(iVar18,iVar7,iVar18 + 1,(iVar6 + 1) - (uint)!bVar21);
          iVar6 = FUN_0c67e37c(uVar13,uVar14,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          if (iVar6 == 0) goto code_r0x0c17533e;
        }
        uStack_54 = FUN_0c12a83c(&uStack_44,0x2cb4278c,iVar18,iVar7);
      }
    }
    else {
code_r0x0c17500a:
      uStack_54 = 4;
      uStack_44 = uRam2cbe2a88;
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)uRam2cbe2a8c);
    }
    puVar8 = (undefined4 *)FUN_0c174bec(param_2,uStack_54 + 1);
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
    if (uStack_54 == 0) goto code_r0x0c175052;
    if ((uStack_54 - 1 < 6) || ((uint)((int)puVar8 - ((int)&uStack_44 + 1)) < 3)) {
      puVar9 = (undefined1 *)((int)puVar8 + -1);
      puVar15 = &uStack_44;
      do {
        puVar9 = puVar9 + 1;
        *puVar9 = *(undefined1 *)puVar15;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      } while (puVar9 != (undefined1 *)((uStack_54 - 1) + (int)puVar8));
    }
    else {
      uVar14 = uStack_54 >> 2;
      *puVar8 = uStack_44;
      if (uVar14 == 1) {
        uVar14 = 4;
      }
      else {
        puVar8[1] = uStack_40;
        if (((uVar14 != 2) && (puVar8[2] = uStack_3c, uVar14 != 3)) &&
           (puVar8[3] = uStack_38, uVar14 != 4)) {
          puVar8[4] = uStack_34;
          uVar16 = uVar14;
          if (uVar14 == 6) {
            uVar16 = uStack_30;
          }
          if (uVar14 == 6) {
            puVar8[5] = uVar16;
          }
        }
        if ((uStack_54 & 3) == 0) goto code_r0x0c175050;
        uVar14 = uStack_54 & 0xfffffffc;
      }
      *(undefined1 *)((int)puVar8 + uVar14) = *(undefined1 *)((int)&uStack_44 + uVar14);
      if (uVar14 + 1 < uStack_54) {
        *(undefined1 *)((int)puVar8 + uVar14 + 1) = *(undefined1 *)((int)&uStack_44 + uVar14 + 1);
        if (uVar14 + 2 < uStack_54) {
          *(undefined1 *)((int)puVar8 + uVar14 + 2) = *(undefined1 *)((int)&uStack_44 + uVar14 + 2);
        }
      }
    }
code_r0x0c175050:
    puVar8 = (undefined4 *)((int)puVar8 + uStack_54);
code_r0x0c175052:
    *(undefined1 *)puVar8 = 0;
    param_2[2] = param_2[2] + uStack_54;
    return 1;
  case 0x10:
    uVar13 = FUN_0c174c78(*(undefined4 *)(param_1 + 0x10));
    return uVar13;
  case 0x20:
    piVar17 = *(int **)(param_1 + 8);
    puVar9 = (undefined1 *)FUN_0c174bec(param_2,1);
    if (puVar9 != (undefined1 *)0x0) {
      *puVar9 = 0x5b;
      param_2[2] = param_2[2] + 1;
      param_2[3] = param_2[3] + 1;
      for (; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        iVar6 = FUN_0c174e80(piVar17,param_2);
        if (iVar6 == 0) {
          return 0;
        }
        if (*param_2 != 0) {
          iVar7 = param_2[2];
          iVar6 = func_0x0c4c85b0(*param_2 + iVar7);
          param_2[2] = iVar6 + iVar7;
        }
        if (*piVar17 == 0) break;
        if (param_2[5] == 0) {
          uVar13 = 2;
          iVar6 = 1;
        }
        else {
          uVar13 = 3;
          iVar6 = 2;
        }
        puVar9 = (undefined1 *)FUN_0c174bec(param_2,uVar13);
        if (puVar9 == (undefined1 *)0x0) {
          return 0;
        }
        *puVar9 = 0x2c;
        if (param_2[5] == 0) {
          puVar9[1] = 0;
        }
        else {
          puVar9[1] = 0x20;
          puVar9[2] = 0;
        }
        param_2[2] = param_2[2] + iVar6;
      }
      puVar11 = (undefined2 *)FUN_0c174bec(param_2,2);
      if (puVar11 != (undefined2 *)0x0) {
        *puVar11 = 0x5d;
        param_2[3] = param_2[3] + -1;
        return 1;
      }
    }
  }
  return 0;
}


