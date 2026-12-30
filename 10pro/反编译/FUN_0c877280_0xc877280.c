// FUN_0c877280 @ 0xc877280  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c877280(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int unaff_r6;
  int unaff_r7;
  byte *pbVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),param_2 & 0xfffffffe);
  puVar12 = *(uint **)(unaff_r7 + 0x18);
  puVar7 = *(uint **)(unaff_r7 + 0x1c);
  if (puVar7 != puVar12) {
    pbVar8 = (byte *)((int)puVar12 + 1);
    *(uint **)(unaff_r7 + 8) = puVar12;
    *(int *)(unaff_r7 + 4) = unaff_r6;
    puVar18 = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    do {
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x44) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 1;
      *(undefined4 *)(unaff_r7 + 0x48) = 1;
      pbVar14 = pbVar8;
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        pbVar14 = *(byte **)(pbVar8 + 7);
      }
      uVar16 = func_0x0c4c85b0(pbVar14);
      if (uVar16 < 0xb) {
        *(char *)(unaff_r7 + 0x24) = (char)(uVar16 << 1);
        iVar11 = unaff_r7 + 0x25;
        if (uVar16 != 0) goto LAB_0c8770c4;
      }
      else {
        uVar17 = uVar16 + 0x10 & 0xfffffff0;
        iVar11 = FUN_0c689664(uVar17);
        *(uint *)(unaff_r7 + 0x28) = uVar16;
        *(int *)(unaff_r7 + 0x2c) = iVar11;
        *(uint *)(unaff_r7 + 0x24) = uVar17 | 1;
LAB_0c8770c4:
        iVar11 = func_0x0c4c7d80(iVar11,pbVar14,uVar16);
      }
      *(undefined1 *)(iVar11 + uVar16) = 0;
      iVar11 = FUN_0c885a08(unaff_r7 + 0x24,unaff_r7 + 0x30);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
      }
      if (iVar11 == 0) {
        if (*(undefined4 **)(unaff_r7 + 0x14) == puVar5) {
          uVar17 = (int)*(undefined4 **)(unaff_r7 + 0x14) - (int)puVar18;
          uVar16 = (int)uVar17 >> 5;
          if (0x7ffffff < uVar16 + 1) {
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar17 < 0x7fffffc1) {
            if (uVar16 * 2 < uVar16 + 1) {
              iVar11 = uVar17 + 0x20;
              goto LAB_0c8770fc;
            }
            if ((uVar16 & 0x7fffffff) != 0) {
              iVar11 = uVar16 << 6;
              goto LAB_0c8770fc;
            }
            *(undefined4 *)(unaff_r7 + 0x14) = 0;
            iVar10 = 0;
          }
          else {
            iVar11 = -0x20;
LAB_0c8770fc:
            iVar10 = FUN_0c689664(iVar11);
            *(int *)(unaff_r7 + 0x14) = iVar10 + iVar11;
          }
          puVar15 = (undefined4 *)(iVar10 + uVar17);
          if (puVar15 != (undefined4 *)0x0) {
            uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x3c);
            *puVar15 = *(undefined4 *)(unaff_r7 + 0x30);
            puVar15[1] = uVar3;
            puVar15[2] = uVar4;
            puVar15[3] = uVar6;
            uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x48);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
            puVar15[4] = *(undefined4 *)(unaff_r7 + 0x40);
            puVar15[5] = uVar3;
            puVar15[6] = uVar4;
            puVar15[7] = uVar6;
          }
          puVar13 = puVar15;
          if (puVar5 != puVar18) {
            *(byte **)(unaff_r7 + 0xc) = pbVar8;
            *(undefined4 **)(unaff_r7 + 0x10) = puVar18;
            puVar19 = puVar5;
            do {
              puVar9 = puVar13 + -8;
              uVar3 = puVar19[-7];
              uVar4 = puVar19[-6];
              uVar6 = puVar19[-5];
              *puVar9 = puVar19[-8];
              puVar13[-7] = uVar3;
              puVar13[-6] = uVar4;
              puVar13[-5] = uVar6;
              uVar3 = puVar19[-3];
              uVar4 = puVar19[-2];
              uVar6 = puVar19[-1];
              puVar13[-4] = puVar19[-4];
              puVar13[-3] = uVar3;
              puVar13[-2] = uVar4;
              puVar13[-1] = uVar6;
              puVar13 = puVar9;
              puVar19 = puVar19 + -8;
            } while ((undefined4 *)(((int)puVar18 - (int)puVar5) + (int)puVar15) != puVar9);
            pbVar8 = *(byte **)(unaff_r7 + 0xc);
            puVar18 = *(undefined4 **)(unaff_r7 + 0x10);
            puVar13 = (undefined4 *)
                      ((int)puVar15 +
                      ~((uint)((int)puVar5 + (-0x20 - (int)puVar18)) & 0xffffffe0 ^ 0x1f));
          }
          if (puVar18 != (undefined4 *)0x0) {
            FUN_0c688864(puVar18,uVar17);
          }
          puVar5 = puVar15 + 8;
          puVar18 = puVar13;
        }
        else if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x20;
        }
        else {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x3c);
          *puVar5 = *(undefined4 *)(unaff_r7 + 0x30);
          puVar5[1] = uVar3;
          puVar5[2] = uVar4;
          puVar5[3] = uVar6;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x48);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
          puVar5[4] = *(undefined4 *)(unaff_r7 + 0x40);
          puVar5[5] = uVar3;
          puVar5[6] = uVar4;
          puVar5[7] = uVar6;
          puVar5 = puVar5 + 8;
        }
      }
      if (puVar7 == (uint *)(pbVar8 + 0xb)) goto LAB_0c877186;
      pbVar8 = pbVar8 + 0xc;
    } while( true );
  }
  puVar18 = (undefined4 *)0x0;
LAB_0c877298:
  uVar16 = 0;
  iVar11 = 0x20;
LAB_0c87729e:
  *(uint **)(unaff_r7 + 0x14) = puVar7;
  puVar2 = (undefined1 *)FUN_0c689664(iVar11);
  puVar7 = *(uint **)(unaff_r7 + 0x14);
  *(undefined1 **)(unaff_r7 + 0x10) = puVar2;
  if (puVar2 != (undefined1 *)0x0) {
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(undefined4 *)(puVar2 + 0xc) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *puVar2 = 1;
    *(undefined4 *)(puVar2 + 0x18) = 1;
    *(undefined2 *)(puVar2 + 0x14) = 0;
    puVar2[0x1c] = 0;
  }
  if (puVar18 != (undefined4 *)0x0) {
    *(uint **)(unaff_r7 + 0x14) = puVar7;
    FUN_0c688864(puVar18,uVar16);
    puVar7 = *(uint **)(unaff_r7 + 0x14);
  }
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x10) + iVar11;
  puVar5 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x20);
LAB_0c877198:
  iVar11 = *(int *)(unaff_r6 + 0xc0);
  if (iVar11 != *(int *)(unaff_r6 + 0xc4)) {
LAB_0c8771a0:
    puVar18 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar16 = 0;
    iVar10 = (int)puVar5 - (int)puVar18;
    do {
      while ((uint)(iVar10 >> 5) <= uVar16) {
        iVar11 = *(int *)(iVar11 + uVar16 * 4);
        puVar5 = *(undefined4 **)(unaff_r7 + 0x10);
        uVar3 = puVar5[1];
        uVar4 = puVar5[2];
        uVar6 = puVar5[3];
        *(undefined4 *)(iVar11 + 0x18) = *puVar5;
        *(undefined4 *)(iVar11 + 0x1c) = uVar3;
        *(undefined4 *)(iVar11 + 0x20) = uVar4;
        *(undefined4 *)(iVar11 + 0x24) = uVar6;
        uVar3 = puVar5[5];
        uVar4 = puVar5[6];
        uVar6 = puVar5[7];
        *(undefined4 *)(iVar11 + 0x28) = puVar5[4];
        *(undefined4 *)(iVar11 + 0x2c) = uVar3;
        *(undefined4 *)(iVar11 + 0x30) = uVar4;
        *(undefined4 *)(iVar11 + 0x34) = uVar6;
        uVar16 = uVar16 + 1;
        iVar11 = *(int *)(unaff_r6 + 0xc0);
        puVar18 = puVar18 + 8;
        if ((uint)(*(int *)(unaff_r6 + 0xc4) - iVar11 >> 2) <= uVar16) goto LAB_0c877248;
      }
      iVar11 = *(int *)(iVar11 + uVar16 * 4);
      uVar16 = uVar16 + 1;
      uVar3 = puVar18[1];
      uVar4 = puVar18[2];
      uVar6 = puVar18[3];
      *(undefined4 *)(iVar11 + 0x18) = *puVar18;
      *(undefined4 *)(iVar11 + 0x1c) = uVar3;
      *(undefined4 *)(iVar11 + 0x20) = uVar4;
      *(undefined4 *)(iVar11 + 0x24) = uVar6;
      uVar3 = puVar18[5];
      uVar4 = puVar18[6];
      uVar6 = puVar18[7];
      *(undefined4 *)(iVar11 + 0x28) = puVar18[4];
      *(undefined4 *)(iVar11 + 0x2c) = uVar3;
      *(undefined4 *)(iVar11 + 0x30) = uVar4;
      *(undefined4 *)(iVar11 + 0x34) = uVar6;
      iVar11 = *(int *)(unaff_r6 + 0xc0);
      puVar18 = puVar18 + 8;
    } while (uVar16 < (uint)(*(int *)(unaff_r6 + 0xc4) - iVar11 >> 2));
  }
  if (*(int *)(unaff_r7 + 0x10) == 0) goto LAB_0c8771e6;
LAB_0c877248:
  *(uint **)(unaff_r7 + 0xc) = puVar7;
  FUN_0c688864(*(int *)(unaff_r7 + 0x10),*(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x10));
  puVar7 = *(uint **)(unaff_r7 + 0xc);
LAB_0c8771e6:
  if (puVar12 != (uint *)0x0) {
    while (puVar7 != puVar12) {
      while (puVar1 = puVar7 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar7 = puVar1;
        if (puVar12 == puVar1) goto LAB_0c8771fc;
      }
      FUN_0c688864(puVar7[-1],*puVar1 & 0xfffffffe);
      puVar7 = puVar1;
    }
LAB_0c8771fc:
    FUN_0c688864(puVar12,*(int *)(unaff_r7 + 0x20) - (int)puVar12);
  }
  return;
LAB_0c877186:
  *(undefined4 **)(unaff_r7 + 0x10) = puVar18;
  puVar12 = *(uint **)(unaff_r7 + 8);
  unaff_r6 = *(int *)(unaff_r7 + 4);
  if (puVar18 != puVar5) goto LAB_0c877198;
  if (*(undefined4 **)(unaff_r7 + 0x14) <= puVar18) {
    uVar16 = (int)*(undefined4 **)(unaff_r7 + 0x14) - (int)puVar18;
    if (uVar16 < 0x7fffffc1) goto LAB_0c877298;
    iVar11 = -0x20;
    goto LAB_0c87729e;
  }
  if (puVar18 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x20;
    goto LAB_0c877198;
  }
  puVar5 = puVar18 + 8;
  *(undefined1 *)puVar18 = 1;
  puVar18[6] = 1;
  puVar18[1] = 0;
  puVar18[2] = 0;
  puVar18[3] = 0;
  puVar18[4] = 0;
  *(undefined2 *)(puVar18 + 5) = 0;
  *(undefined1 *)(puVar18 + 7) = 0;
  iVar11 = *(int *)(unaff_r6 + 0xc0);
  if (iVar11 != *(int *)(unaff_r6 + 0xc4)) goto LAB_0c8771a0;
  goto LAB_0c877248;
}


