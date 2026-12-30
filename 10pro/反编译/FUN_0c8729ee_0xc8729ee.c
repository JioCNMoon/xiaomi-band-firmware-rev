// FUN_0c8729ee @ 0xc8729ee  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8729ee(int *param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined3 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uVar3 = param_3 - 1;
  if ((uVar3 & param_3) == 0) {
    uVar7 = uVar3 & 0x40000;
    iVar12 = uVar7 << 2;
  }
  else {
    if (param_3 < 0x40001) {
      uVar7 = 0x40000 - param_3 * (0x40000 / param_3);
      piVar10 = *(int **)(param_1[0x39] + uVar7 * 4);
      goto joined_r0x0c872b1a;
    }
    iVar12 = 0x100000;
    uVar7 = 0x40000;
  }
  piVar10 = *(int **)(param_1[0x39] + iVar12);
joined_r0x0c872b1a:
  if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
    if ((uVar3 & param_3) == 0) {
      do {
        if (piVar10[1] == 0x40000) {
          if (piVar10[2] == 0x40000) goto LAB_0c872a56;
        }
        else if (uVar7 != (piVar10[1] & uVar3)) {
          return 1;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    else {
      uVar3 = piVar10[1];
      if (uVar3 == 0x40000) goto LAB_0c872a4a;
      while( true ) {
        if (param_3 <= uVar3) {
          uVar3 = uVar3 - param_3 * (uVar3 / param_3);
        }
        if (uVar7 != uVar3) break;
        while( true ) {
          piVar10 = (int *)*piVar10;
          if (piVar10 == (int *)0x0) {
            return 1;
          }
          uVar3 = piVar10[1];
          if (uVar3 != 0x40000) break;
LAB_0c872a4a:
          if (piVar10[2] == 0x40000) goto LAB_0c872a56;
        }
      }
    }
  }
  return 1;
LAB_0c872a56:
  uVar4 = func_0x0c4c9448(*(undefined4 *)(*param_1 + 0x14),0,0x1c);
  uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
  uVar2 = FUN_0c9718a4(uStack_34);
  uVar1 = func_0x0c4c9448(*(undefined4 *)(*param_1 + 0x14),0,0x1d);
  uStack_30 = CONCAT13(uVar1,uVar2);
  iVar12 = FUN_0c9704d8(param_2);
  if (uStack_30 == iVar12) {
    return 0;
  }
  puVar13 = (undefined4 *)param_1[0x42];
  puVar22 = (undefined4 *)param_1[0x43];
  if (*(byte *)(piVar10 + 6) < 9) {
    uVar4 = *(undefined4 *)((uint)*(byte *)(piVar10 + 6) * 4 + 0x2cdb1aac);
  }
  else {
    uVar4 = 0x1c05a0f5;
  }
  iVar8 = piVar10[3];
  iVar18 = piVar10[4];
  iVar5 = piVar10[5];
  if (puVar13 != puVar22) {
    if (puVar13 != (undefined4 *)0x0) {
      puVar13[5] = iVar12;
      puVar13[3] = piVar10 + 6;
      puVar13[4] = uStack_30;
      puVar13[10] = iVar8;
      puVar13[7] = iVar5;
      *puVar13 = uVar4;
      puVar13[2] = param_1;
      puVar13[6] = iVar18;
      puVar13[1] = &UNK_0c9334a1;
      puVar13[8] = 1;
      *(undefined2 *)(puVar13 + 9) = 0;
    }
    param_1[0x42] = (int)(puVar13 + 0xb);
    return 0;
  }
  puVar21 = (undefined4 *)param_1[0x41];
  uVar7 = (int)puVar13 - (int)puVar21;
  iVar15 = (int)uVar7 >> 2;
  uVar3 = iVar15 * -0x45d1745d + 1;
  if (0x5d1745d < uVar3) {
    heapcheck();
    *(char *)(*(ushort *)((int)param_1 + (0xbd - uStack_30)) + 0x11) = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar7 < 0x7fffffbd) {
    if ((uint)(iVar15 * 0x745d1746) < uVar3) {
      iVar15 = uVar7 + 0x2c;
    }
    else {
      if (iVar15 * 0x745d1746 == 0) {
        iVar6 = 0;
        iVar15 = 0;
        goto LAB_0c872b9e;
      }
      iVar15 = iVar15 * 8;
    }
  }
  else {
    iVar15 = -4;
  }
  iVar6 = FUN_0c689664(iVar15);
  puVar21 = (undefined4 *)param_1[0x41];
  puVar13 = (undefined4 *)param_1[0x42];
  puVar22 = (undefined4 *)param_1[0x43];
  iVar15 = iVar6 + iVar15;
LAB_0c872b9e:
  puVar16 = (undefined4 *)(iVar6 + uVar7);
  if (puVar16 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar6 + uVar7) = uVar4;
    puVar16[5] = iVar12;
    puVar16[6] = iVar18;
    puVar16[3] = piVar10 + 6;
    puVar16[4] = uStack_30;
    puVar16[7] = iVar5;
    puVar16[2] = param_1;
    puVar16[10] = iVar8;
    puVar16[8] = 1;
    *(undefined2 *)(puVar16 + 9) = 0;
    puVar16[1] = &UNK_0c9334a1;
  }
  puVar17 = puVar16 + 0xb;
  puVar19 = puVar13;
  puVar20 = puVar16;
  if (puVar13 != puVar21) {
    do {
      puVar14 = puVar19 + -0xb;
      uVar4 = puVar19[-10];
      uVar9 = puVar19[-9];
      uVar11 = puVar19[-8];
      puVar20[-0xb] = *puVar14;
      puVar20[-10] = uVar4;
      puVar20[-9] = uVar9;
      puVar20[-8] = uVar11;
      uVar4 = puVar19[-6];
      uVar9 = puVar19[-5];
      uVar11 = puVar19[-4];
      puVar20[-7] = puVar19[-7];
      puVar20[-6] = uVar4;
      puVar20[-5] = uVar9;
      puVar20[-4] = uVar11;
      uVar4 = puVar19[-2];
      uVar9 = puVar19[-1];
      puVar20[-3] = puVar19[-3];
      puVar20[-2] = uVar4;
      puVar20[-1] = uVar9;
      puVar19 = puVar14;
      puVar20 = puVar20 + -0xb;
    } while (puVar21 != puVar14);
    puVar16 = puVar16 + (((uint)((int)puVar13 + (-0x2c - (int)puVar21)) >> 2) * 0x3a2e8ba3 &
                        0x3fffffff) * -0xb + -0xb;
  }
  param_1[0x41] = (int)puVar16;
  param_1[0x42] = (int)puVar17;
  param_1[0x43] = iVar15;
  if (puVar21 != (undefined4 *)0x0) {
    FUN_0c688864(puVar21,(int)puVar22 - (int)puVar21);
  }
  return 0;
}


