// FUN_0c395ca8 @ 0xc395ca8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c395ca8(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  int iStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  
  puStack_30 = (undefined4 *)0x0;
  iVar8 = param_2[1] - *param_2 >> 2;
  puVar13 = (uint *)0x0;
  puStack_38 = (undefined4 *)0x0;
  puStack_34 = (undefined4 *)0x0;
  if (iVar8 * -0x55555555 == 0) {
    FUN_0c395a08(param_1,param_2,&puStack_38);
    return;
  }
  if (param_2[1] - *param_2 < 0) {
LAB_0c395f52:
    heapcheck();
    (&stack0x00000250)[(int)puVar13] = (char)puVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar8 = iVar8 * -0x55555553;
  puVar2 = (undefined4 *)FUN_0c689664(iVar8);
  puVar5 = (undefined4 *)((int)puVar2 + iVar8);
  puVar9 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    if (puVar5 == (undefined4 *)0x7) goto LAB_0c395d06;
    puVar9 = (undefined4 *)0x7;
  }
  do {
    *puVar9 = 0;
    *(undefined4 *)((int)puVar9 + 3) = 0;
    puVar9 = (undefined4 *)((int)puVar9 + 7);
  } while (puVar5 != puVar9);
LAB_0c395d06:
  iVar15 = 0;
  puVar9 = puVar2;
  puStack_38 = puVar2;
  puStack_34 = puVar5;
  puStack_30 = puVar5;
  do {
    while( true ) {
      FUN_0c36e568(*param_2 + iVar15,puVar9);
      puVar11 = *(uint **)(param_1 + 0x60);
      puVar13 = (uint *)(*param_2 + iVar15);
      if (puVar11 != *(uint **)(param_1 + 100)) break;
      uVar12 = (int)puVar11 - *(int *)(param_1 + 0x5c);
      iStack_40 = (int)uVar12 >> 2;
      uVar6 = iStack_40 * -0x55555555 + 1;
      if (0x15555555 < uVar6) goto LAB_0c395f52;
      if (uVar12 < 0x7fffffed) {
        if ((uint)(iStack_40 * 0x55555556) < uVar6) {
          iStack_40 = uVar12 + 0xc;
          goto LAB_0c395d88;
        }
        if (iStack_40 * 0x55555556 != 0) {
          iStack_40 = iStack_40 << 3;
          goto LAB_0c395d88;
        }
        iVar3 = 0;
        iStack_40 = 0;
      }
      else {
        iStack_40 = -4;
LAB_0c395d88:
        iVar3 = FUN_0c689664(iStack_40);
        iStack_40 = iVar3 + iStack_40;
      }
      puVar11 = (uint *)(iVar3 + uVar12);
      if (puVar11 == (uint *)0x0) {
LAB_0c395da8:
        puVar16 = *(uint **)(param_1 + 0x5c);
        puVar13 = *(uint **)(param_1 + 0x60);
        if (puVar13 != puVar16) goto LAB_0c395db6;
LAB_0c395f0e:
        *(uint **)(param_1 + 0x5c) = puVar11;
        *(uint **)(param_1 + 0x60) = puVar11 + 3;
        iVar3 = *(int *)(param_1 + 100);
        *(int *)(param_1 + 100) = iStack_40;
LAB_0c395f18:
        if (puVar16 == (uint *)0x0) goto LAB_0c395d30;
      }
      else {
        if (-1 < (int)((uint)(byte)*puVar13 << 0x1f)) {
          uVar6 = puVar13[1];
          uVar12 = puVar13[2];
          *puVar11 = *puVar13;
          puVar11[1] = uVar6;
          puVar11[2] = uVar12;
          goto LAB_0c395da8;
        }
        uVar12 = puVar13[1];
        uVar6 = puVar13[2];
        if (uVar12 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar12 << 1);
        }
        else {
          if (0xffffffef < uVar12) goto LAB_0c395f52;
          uVar7 = uVar12 + 0x10 & 0xfffffff0;
          puVar4 = (undefined1 *)FUN_0c689664(uVar7);
          *puVar11 = uVar7 | 1;
          puVar11[1] = uVar12;
          puVar11[2] = (uint)puVar4;
        }
        func_0x0c4c7d80(puVar4,uVar6,uVar12 + 1);
        puVar16 = *(uint **)(param_1 + 0x5c);
        puVar13 = *(uint **)(param_1 + 0x60);
        if (puVar13 == puVar16) goto LAB_0c395f0e;
LAB_0c395db6:
        puVar14 = puVar13;
        puVar17 = puVar11;
        do {
          puVar10 = puVar14 + -3;
          uVar6 = *puVar10;
          uVar12 = puVar14[-2];
          uVar7 = puVar14[-1];
          puVar14[-3] = 0;
          puVar17[-3] = uVar6;
          puVar17[-2] = uVar12;
          puVar17[-1] = uVar7;
          puVar14[-2] = 0;
          puVar14[-1] = 0;
          puVar14 = puVar10;
          puVar17 = puVar17 + -3;
        } while (puVar16 != puVar10);
        iVar1 = -0xc - (int)puVar16;
        puVar16 = *(uint **)(param_1 + 0x5c);
        puVar14 = *(uint **)(param_1 + 0x60);
        *(uint **)(param_1 + 0x60) = puVar11 + 3;
        iVar3 = *(int *)(param_1 + 100);
        *(uint **)(param_1 + 0x5c) =
             puVar11 + ((((uint)((int)puVar13 + iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
        *(int *)(param_1 + 100) = iStack_40;
        if (puVar14 == puVar16) goto LAB_0c395f18;
        do {
          while (puVar13 = puVar14 + -3, (int)((uint)(byte)*puVar13 << 0x1f) < 0) {
            FUN_0c688864(puVar14[-1],*puVar13 & 0xfffffffe);
            puVar14 = puVar13;
            if (puVar13 == puVar16) {
              FUN_0c688864(puVar16,iVar3 - (int)puVar16);
              goto LAB_0c395e36;
            }
          }
          puVar14 = puVar13;
        } while (puVar13 != puVar16);
      }
      FUN_0c688864(puVar16,iVar3 - (int)puVar16);
LAB_0c395e36:
      puVar9 = (undefined4 *)((int)puVar9 + 7);
      iVar15 = iVar15 + 0xc;
      if (puVar9 == puVar5) goto LAB_0c395e46;
    }
    if (puVar11 != (uint *)0x0) {
      if ((int)((uint)(byte)*puVar13 << 0x1f) < 0) {
        uVar12 = puVar13[1];
        uVar6 = puVar13[2];
        if (uVar12 < 0xb) {
          puVar4 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar12 << 1);
        }
        else {
          if (0xffffffef < uVar12) goto LAB_0c395f52;
          uVar7 = uVar12 + 0x10 & 0xfffffff0;
          puVar4 = (undefined1 *)FUN_0c689664(uVar7);
          puVar11[1] = uVar12;
          puVar11[2] = (uint)puVar4;
          *puVar11 = uVar7 | 1;
        }
        func_0x0c4c7d80(puVar4,uVar6,uVar12 + 1);
      }
      else {
        uVar6 = puVar13[1];
        uVar12 = puVar13[2];
        *puVar11 = *puVar13;
        puVar11[1] = uVar6;
        puVar11[2] = uVar12;
      }
    }
    *(uint **)(param_1 + 0x60) = puVar11 + 3;
LAB_0c395d30:
    puVar9 = (undefined4 *)((int)puVar9 + 7);
    iVar15 = iVar15 + 0xc;
  } while (puVar9 != puVar5);
LAB_0c395e46:
  FUN_0c395a08(param_1,param_2,&puStack_38);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c688864(puVar2,iVar8);
  return;
}


