// FUN_0c3ec25c @ 0xc3ec25c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3ec47a) */
/* WARNING: Removing unreachable block (ram,0x0c3ec482) */
/* WARNING: Removing unreachable block (ram,0x0c3ec50e) */
/* WARNING: Removing unreachable block (ram,0x0c3ec51e) */
/* WARNING: Removing unreachable block (ram,0x0c3ec486) */
/* WARNING: Removing unreachable block (ram,0x0c3ec474) */
/* WARNING: Removing unreachable block (ram,0x0c3ec488) */
/* WARNING: Removing unreachable block (ram,0x0c3ec672) */
/* WARNING: Removing unreachable block (ram,0x0c3ec500) */

void FUN_0c3ec25c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  bool bVar19;
  uint *puStack_68;
  uint uStack_60;
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  iVar3 = FUN_0c13083c(param_1,0x200ce8a6);
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2cb81744,0x2cb81674,0x2cb81714);
    return;
  }
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar4 << 1));
    uVar12 = (int)&uStack_58 + 1;
    if (uVar4 != 0) goto LAB_0c3ec3ae;
  }
  else {
    uVar7 = uVar4 + 0x10 & 0xfffffff0;
    uVar12 = FUN_0c689664(uVar7);
    uStack_58 = uVar7 | 1;
    uStack_54 = uVar4;
    uStack_50 = uVar12;
LAB_0c3ec3ae:
    uVar12 = func_0x0c4c8db0(uVar12,param_2,uVar4);
  }
  puVar2 = puRam200ceb78;
  *(undefined1 *)(uVar12 + uVar4) = 0;
  uVar4 = uStack_58 & 1;
  if ((uStack_58 & 1) == 0) {
    uStack_60 = (int)&uStack_58 + 1;
    uVar12 = uStack_58 >> 1;
    iVar3 = func_0x0c4c85b0(puRam200ceb78);
    uVar12 = uVar12 & 0x7f;
    if (iVar3 == 0) goto LAB_0c3ec390;
LAB_0c3ec2be:
    if (iVar3 <= (int)uVar12) {
      uVar1 = *puVar2;
      iVar11 = uStack_60 + uVar12;
      uVar7 = uStack_60;
      do {
        iVar6 = func_0x0c4c8538(uVar7,uVar1,(uVar12 - iVar3) + 1);
        if (iVar6 == 0) break;
        iVar5 = FUN_0c130b48(iVar6,puVar2,iVar3);
        if (iVar5 == 0) {
          if (iVar11 == iVar6) {
            uVar12 = 0;
          }
          else {
            uVar12 = (iVar6 - uStack_60) + 1;
            if (uVar12 != 0) {
              uVar12 = 1;
            }
          }
          goto LAB_0c3ec2fc;
        }
        uVar7 = iVar6 + 1;
        uVar12 = iVar11 - uVar7;
      } while (iVar3 <= (int)uVar12);
    }
    uVar12 = 0;
  }
  else {
    uStack_60 = uStack_50;
    iVar3 = func_0x0c4c85b0(puRam200ceb78);
    uVar12 = uStack_54;
    if (iVar3 != 0) goto LAB_0c3ec2be;
LAB_0c3ec390:
    uVar12 = 1;
  }
LAB_0c3ec2fc:
  for (piVar17 = (int *)param_3[1]; piVar17 != param_3; piVar17 = (int *)piVar17[1]) {
    uVar7 = func_0x0c4c85b0(param_1);
    if ((int)((uint)*(byte *)(piVar17 + 2) << 0x1f) < 0) {
      uVar8 = piVar17[3];
    }
    else {
      uVar8 = (uint)(*(byte *)(piVar17 + 2) >> 1);
    }
    if ((uVar7 == uVar8) && (iVar3 = FUN_0c15da8c(piVar17 + 2,0,0xffffffff,param_1), iVar3 == 0)) {
      FUN_0c130d20(6,0x2cb81788,0x2cb81674,0x2cb81714);
      if (uVar12 != 0) {
        if ((int)((uint)*(byte *)(piVar17 + 5) << 0x1f) < 0) {
          FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
        }
        piVar17[5] = uStack_58;
        piVar17[6] = uStack_54;
        piVar17[7] = uStack_50;
        return;
      }
      puVar15 = (uint *)piVar17[9];
      if (puVar15 < (uint *)piVar17[10]) {
        if (puVar15 != (uint *)0x0) {
          *puVar15 = uStack_58;
          puVar15[1] = uStack_54;
          puVar15[2] = uStack_50;
          piVar17[9] = (int)(puVar15 + 3);
          return;
        }
        piVar17[9] = 0xc;
        goto LAB_0c3ec4a4;
      }
      iVar3 = (int)puVar15 - piVar17[8];
      param_3 = (int *)0x15555555;
      uVar7 = (iVar3 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar7) goto LAB_0c3ec81e;
      uVar8 = piVar17[10] - piVar17[8];
      iVar11 = (int)uVar8 >> 2;
      if (uVar8 < 0x7fffffed) {
        if ((uint)(iVar11 * 0x55555556) < uVar7) {
          iVar11 = iVar3 + 0xc;
          goto LAB_0c3ec592;
        }
        if (iVar11 * 0x55555556 != 0) {
          iVar11 = iVar11 * 8;
          goto LAB_0c3ec592;
        }
        iVar6 = 0;
        iVar11 = 0;
      }
      else {
        iVar11 = -4;
LAB_0c3ec592:
        iVar6 = FUN_0c689664(iVar11);
        iVar11 = iVar6 + iVar11;
      }
      puVar15 = (uint *)(iVar6 + iVar3);
      if (puVar15 != (uint *)0x0) {
        *puVar15 = uStack_58;
        puVar15[1] = uStack_54;
        puVar15[2] = uStack_50;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uVar4 = uVar12;
      }
      puVar16 = (uint *)piVar17[8];
      puVar18 = (uint *)piVar17[9];
      puVar14 = puVar18;
      puVar9 = puVar15;
      if (puVar18 != puVar16) goto LAB_0c3ec5d0;
      iVar6 = piVar17[10];
      piVar17[9] = (int)(puVar15 + 3);
      piVar17[10] = iVar11;
      piVar17[8] = (int)puVar15;
      goto LAB_0c3ec7ea;
    }
  }
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  puStack_34 = (uint *)0x0;
  puStack_30 = (uint *)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  puStack_2c = (uint *)0x0;
  FUN_0c15d974(&iStack_4c,param_1);
  if (uVar12 == 0) {
    if (puStack_30 < puStack_2c) {
      puVar13 = puStack_30 + 3;
      if (puStack_30 != (uint *)0x0) {
        *puStack_30 = uStack_58;
        puStack_30[1] = uStack_54;
        puStack_30[2] = uStack_50;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uVar4 = uVar12;
      }
    }
    else {
      iVar3 = (int)puStack_30 - (int)puStack_34;
      uVar7 = (iVar3 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar7) {
LAB_0c3ec81e:
        heapcheck();
        (&stack0x00000238)[(int)param_3] = (char)param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar11 = (int)puStack_2c - (int)puStack_34 >> 2;
      if ((uint)((int)puStack_2c - (int)puStack_34) < 0x7fffffed) {
        if ((uint)(iVar11 * 0x55555556) < uVar7) {
          iVar11 = iVar3 + 0xc;
          goto LAB_0c3ec6da;
        }
        if (iVar11 * 0x55555556 != 0) {
          iVar11 = iVar11 * 8;
          goto LAB_0c3ec6da;
        }
        iVar6 = 0;
        puStack_68 = (uint *)0x0;
      }
      else {
        iVar11 = -4;
LAB_0c3ec6da:
        iVar6 = FUN_0c689664(iVar11);
        puStack_68 = (uint *)(iVar6 + iVar11);
      }
      puVar14 = puStack_2c;
      puVar15 = puStack_34;
      puVar9 = (uint *)(iVar6 + iVar3);
      if (puVar9 != (uint *)0x0) {
        *puVar9 = uStack_58;
        puVar9[1] = uStack_54;
        puVar9[2] = uStack_50;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uVar4 = uVar12;
      }
      puVar13 = puVar9 + 3;
      puVar16 = puVar9;
      puVar18 = puStack_30;
      if (puStack_30 == puStack_34) {
LAB_0c3ec80a:
        puStack_34 = puVar9;
        puStack_2c = puStack_68;
        puStack_30 = puVar13;
        if (puVar15 == (uint *)0x0) goto LAB_0c3ec3fe;
      }
      else {
        do {
          puVar10 = puVar18 + -3;
          uVar12 = *puVar10;
          uVar7 = puVar18[-2];
          uVar8 = puVar18[-1];
          puVar18[-3] = 0;
          puVar16[-3] = uVar12;
          puVar16[-2] = uVar7;
          puVar16[-1] = uVar8;
          puVar18[-2] = 0;
          puVar18[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar18 = puVar10;
        } while (puStack_34 != puVar10);
        iVar3 = -0xc - (int)puStack_34;
        bVar19 = puStack_34 == puStack_30;
        puStack_2c = puStack_68;
        puVar16 = puStack_30;
        puStack_34 = puVar9 + ((((uint)((int)puStack_30 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                              1) * -3;
        puVar9 = puVar9 + ((((uint)((int)puStack_30 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                          -3;
        puStack_30 = puVar13;
        if (bVar19) goto LAB_0c3ec80a;
        do {
          while (puVar9 = puVar16 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
            puVar16 = puVar9;
            if (puVar9 == puVar15) goto LAB_0c3ec788;
          }
          FUN_0c688864(puVar16[-1],*puVar9 & 0xfffffffe);
          puVar16 = puVar9;
        } while (puVar9 != puVar15);
      }
LAB_0c3ec788:
      FUN_0c688864(puVar15,(int)puVar14 - (int)puVar15);
      puVar13 = puStack_30;
    }
  }
  else {
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    uStack_38 = uStack_50;
    uStack_58 = uStack_58 & 0xffff0000;
    uVar4 = 0;
    puVar13 = puStack_30;
  }
LAB_0c3ec3fe:
  puStack_30 = puVar13;
  FUN_0c130d20(6,0x2cb81760,0x2cb81674,0x2cb81714);
  piVar17 = (int *)FUN_0c689664(0x2c);
  iVar3 = *param_3;
  piVar17[2] = iStack_4c;
  piVar17[3] = iStack_48;
  piVar17[4] = iStack_44;
  piVar17[5] = uStack_40;
  piVar17[6] = uStack_3c;
  piVar17[7] = uStack_38;
  piVar17[8] = (int)puStack_34;
  piVar17[9] = (int)puStack_30;
  *piVar17 = iVar3;
  piVar17[1] = (int)param_3;
  piVar17[10] = (int)puStack_2c;
  *(int **)(iVar3 + 4) = piVar17;
  *param_3 = (int)piVar17;
  param_3[2] = param_3[2] + 1;
  puStack_2c = (uint *)0x0;
  puStack_30 = (uint *)0x0;
  puStack_34 = (uint *)0x0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  iStack_44 = 0;
  iStack_48 = 0;
  iStack_4c = 0;
LAB_0c3ec4a4:
  if (uVar4 == 0) {
    return;
  }
  FUN_0c688864(uStack_50,uStack_58 & 0xfffffffe);
  return;
LAB_0c3ec5d0:
  do {
    puVar13 = puVar14 + -3;
    uVar12 = *puVar13;
    uVar7 = puVar14[-2];
    uVar8 = puVar14[-1];
    puVar14[-3] = 0;
    puVar9[-3] = uVar12;
    puVar9[-2] = uVar7;
    puVar9[-1] = uVar8;
    puVar14[-2] = 0;
    puVar14[-1] = 0;
    puVar14 = puVar13;
    puVar9 = puVar9 + -3;
  } while (puVar16 != puVar13);
  iVar3 = -0xc - (int)puVar16;
  puVar16 = (uint *)piVar17[8];
  puVar14 = (uint *)piVar17[9];
  iVar6 = piVar17[10];
  piVar17[8] = (int)(puVar15 +
                    ((((uint)((int)puVar18 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
  piVar17[10] = iVar11;
  piVar17[9] = (int)(puVar15 + 3);
  if (puVar16 == puVar14) {
LAB_0c3ec7ea:
    if (puVar16 == (uint *)0x0) goto LAB_0c3ec4a4;
  }
  else {
    do {
      while (puVar15 = puVar14 + -3, (int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        FUN_0c688864(puVar14[-1],*puVar15 & 0xfffffffe);
        puVar14 = puVar15;
        if (puVar15 == puVar16) goto LAB_0c3ec63c;
      }
      puVar14 = puVar15;
    } while (puVar15 != puVar16);
  }
LAB_0c3ec63c:
  FUN_0c688864(puVar16,iVar6 - (int)puVar16);
  goto LAB_0c3ec4a4;
}


