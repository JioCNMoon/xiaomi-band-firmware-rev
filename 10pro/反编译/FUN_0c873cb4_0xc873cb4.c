// FUN_0c873cb4 @ 0xc873cb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c873cb4(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  int iStack_4c;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar8 = param_1[0x3a];
  if (uVar8 != 0) {
    uVar3 = uVar8 - 1;
    if ((uVar3 & uVar8) == 0) {
      uVar6 = uVar3 & 0x10000;
      iVar14 = uVar6 << 2;
    }
    else if (uVar8 < 0x10001) {
      uVar6 = 0x10000 - uVar8 * (0x10000 / uVar8);
      iVar14 = uVar6 * 4;
    }
    else {
      iVar14 = 0x40000;
      uVar6 = 0x10000;
    }
    if ((*(int **)(param_1[0x39] + iVar14) != (int *)0x0) &&
       (piVar15 = (int *)**(int **)(param_1[0x39] + iVar14), piVar15 != (int *)0x0)) {
      if ((uVar3 & uVar8) == 0) {
        do {
          if (piVar15[1] == 0x10000) {
            if (piVar15[2] == 0x10000) goto LAB_0c873d2a;
          }
          else if (uVar6 != (piVar15[1] & uVar3)) {
            return (undefined4 *)0x1;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
      }
      else {
        uVar3 = piVar15[1];
        if (uVar3 == 0x10000) goto LAB_0c873d1e;
        while( true ) {
          if (uVar8 <= uVar3) {
            uVar3 = uVar3 - uVar8 * (uVar3 / uVar8);
          }
          if (uVar6 != uVar3) break;
          while( true ) {
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) {
              return (undefined4 *)0x1;
            }
            uVar3 = piVar15[1];
            if (uVar3 != 0x10000) break;
LAB_0c873d1e:
            if (piVar15[2] == 0x10000) goto LAB_0c873d2a;
          }
        }
      }
    }
  }
  return (undefined4 *)0x1;
LAB_0c873d2a:
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  iStack_38 = 0;
  uVar8 = func_0x0c4c85b0(param_2);
  if (uVar8 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar8 << 1));
    iVar14 = (int)&uStack_34 + 1;
    if (uVar8 != 0) goto LAB_0c873ee2;
  }
  else {
    uVar3 = uVar8 + 0x10 & 0xfffffff0;
    iVar14 = FUN_0c689664(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar8;
    iStack_2c = iVar14;
LAB_0c873ee2:
    iVar14 = func_0x0c4c8db0(iVar14,param_2,uVar8);
  }
  *(undefined1 *)(iVar14 + uVar8) = 0;
  FUN_0c965e3c(&uStack_34,&puStack_40);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  if (3 < ((int)puStack_3c - (int)puStack_40 >> 2) * -0x55555555 - 1U) {
    puVar17 = (undefined4 *)0x1;
    goto LAB_0c873e2a;
  }
  if ((int)((uint)(byte)*puStack_40 << 0x1f) < 0) {
    pbVar4 = (byte *)puStack_40[2];
  }
  else {
    pbVar4 = (byte *)((int)puStack_40 + 1);
  }
  iVar14 = FUN_0c96fbec(pbVar4);
  iVar19 = *param_1;
  uStack_34 = func_0x0c4c9448(*(undefined4 *)(iVar19 + 0x14),0,0x30);
  iVar19 = monitor_start(iVar19,uStack_34,1);
  if (iVar14 != iVar19) {
    puVar24 = (undefined4 *)param_1[0x42];
    puVar23 = (undefined4 *)param_1[0x43];
    if (*(byte *)(piVar15 + 6) < 9) {
      uVar11 = *(undefined4 *)((uint)*(byte *)(piVar15 + 6) * 4 + 0x2cdb1aac);
    }
    else {
      uVar11 = 0x1c05a0f5;
    }
    iVar7 = piVar15[4];
    iVar9 = piVar15[5];
    iVar12 = piVar15[3];
    if (puVar24 != puVar23) {
      if (puVar24 != (undefined4 *)0x0) {
        puVar24[6] = iVar7;
        puVar24[10] = iVar12;
        puVar24[7] = iVar9;
        puVar24[3] = piVar15 + 6;
        puVar24[4] = iVar19;
        *puVar24 = uVar11;
        puVar24[5] = iVar14;
        puVar24[2] = param_1;
        puVar24[1] = &UNK_0c933785;
        puVar24[8] = 1;
        *(undefined2 *)(puVar24 + 9) = 0;
      }
      puVar17 = (undefined4 *)0x0;
      param_1[0x42] = (int)(puVar24 + 0xb);
      goto LAB_0c873e2a;
    }
    puVar17 = (undefined4 *)param_1[0x41];
    uVar3 = (int)puVar24 - (int)puVar17;
    uVar8 = _FUN_0c874030 * ((int)uVar3 >> 2);
    if (0x5d1745d < uVar8 + 1) {
      heapcheck();
      *(undefined1 *)(*(ushort *)((int)param_1 + (0x1c - (int)&stack0x00000250)) + 0x11) = 0xfc;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar3 < 0x7fffffbd) {
      if (uVar8 * 2 < uVar8 + 1) {
        iStack_4c = uVar3 + 0x2c;
        goto LAB_0c873fe4;
      }
      if ((uVar8 & 0x7fffffff) != 0) {
        iStack_4c = uVar8 * 0x58;
        goto LAB_0c873fe4;
      }
      iVar5 = 0;
      iStack_4c = 0;
    }
    else {
      iStack_4c = -4;
LAB_0c873fe4:
      iVar5 = FUN_0c689664(iStack_4c);
      puVar17 = (undefined4 *)param_1[0x41];
      puVar24 = (undefined4 *)param_1[0x42];
      iStack_4c = iVar5 + iStack_4c;
      puVar23 = (undefined4 *)param_1[0x43];
    }
    puVar22 = (undefined4 *)(iVar5 + uVar3);
    if (puVar22 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar5 + uVar3) = uVar11;
      puVar22[10] = iVar12;
      puVar22[8] = 1;
      *(undefined2 *)(puVar22 + 9) = 0;
      puVar22[3] = piVar15 + 6;
      puVar22[4] = iVar19;
      puVar22[5] = iVar14;
      puVar22[6] = iVar7;
      puVar22[7] = iVar9;
      puVar22[2] = param_1;
      puVar22[1] = &UNK_0c933785;
    }
    puVar18 = puVar22 + 0xb;
    puVar20 = puVar24;
    puVar21 = puVar22;
    if (puVar24 != puVar17) {
      do {
        puVar25 = puVar20 + -0xb;
        uVar11 = puVar20[-10];
        uVar10 = puVar20[-9];
        uVar13 = puVar20[-8];
        puVar21[-0xb] = *puVar25;
        puVar21[-10] = uVar11;
        puVar21[-9] = uVar10;
        puVar21[-8] = uVar13;
        uVar11 = puVar20[-6];
        uVar10 = puVar20[-5];
        uVar13 = puVar20[-4];
        puVar21[-7] = puVar20[-7];
        puVar21[-6] = uVar11;
        puVar21[-5] = uVar10;
        puVar21[-4] = uVar13;
        uVar11 = puVar20[-2];
        uVar10 = puVar20[-1];
        puVar21[-3] = puVar20[-3];
        puVar21[-2] = uVar11;
        puVar21[-1] = uVar10;
        puVar20 = puVar25;
        puVar21 = puVar21 + -0xb;
      } while (puVar17 != puVar25);
      puVar22 = puVar22 + (((uint)((int)puVar24 + (-0x2c - (int)puVar17)) >> 2) * 0x3a2e8ba3 &
                          0x3fffffff) * -0xb + -0xb;
    }
    param_1[0x41] = (int)puVar22;
    param_1[0x42] = (int)puVar18;
    param_1[0x43] = iStack_4c;
    if (puVar17 == (undefined4 *)0x0) goto LAB_0c873e2a;
    FUN_0c688864(puVar17,(int)puVar23 - (int)puVar17);
  }
  puVar17 = (undefined4 *)0x0;
LAB_0c873e2a:
  puVar2 = puStack_40;
  puVar1 = puStack_3c;
  if (puStack_40 == (uint *)0x0) {
    return puVar17;
  }
  while (puVar16 = puVar1, puVar1 != puVar2) {
    while (puVar1 = puVar16 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar16[-1],*puVar1 & 0xfffffffe);
      puVar16 = puVar1;
      if (puVar1 == puVar2) goto LAB_0c873e46;
    }
  }
LAB_0c873e46:
  puStack_3c = puVar2;
  FUN_0c688864(puStack_40,iStack_38 - (int)puStack_40);
  return puVar17;
}


