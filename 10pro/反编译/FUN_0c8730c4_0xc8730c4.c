// FUN_0c8730c4 @ 0xc8730c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8730c4(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *unaff_r5;
  undefined4 *puVar14;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar15;
  undefined4 unaff_r10;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  uVar3 = *(undefined4 *)(unaff_r7 + 8);
  iVar10 = *(int *)(unaff_r7 + 0x34);
  puVar15 = (undefined4 *)(unaff_r9 + param_1);
  puVar16 = *(undefined4 **)(iVar10 + 0x104);
  puVar14 = *(undefined4 **)(iVar10 + 0x108);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar10 + 0x10c);
  puVar8 = (undefined4 *)(param_1 + unaff_r8);
  if (puVar8 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + unaff_r8) = *(undefined4 *)(unaff_r7 + 4);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
    puVar8[3] = unaff_r4;
    puVar8[4] = unaff_r10;
    puVar8[7] = uVar5;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
    puVar8[5] = uVar3;
    puVar8[10] = uVar5;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar8[6] = unaff_r5;
    puVar8[2] = uVar3;
    puVar8[8] = 1;
    *(undefined2 *)(puVar8 + 9) = 0;
    puVar8[1] = &UNK_0c933141;
  }
  puVar17 = puVar8 + 0xb;
  puVar2 = puVar8;
  puVar18 = puVar14;
  if (puVar14 != puVar16) {
    do {
      puVar13 = puVar18 + -0xb;
      uVar3 = puVar18[-10];
      uVar5 = puVar18[-9];
      uVar9 = puVar18[-8];
      puVar2[-0xb] = *puVar13;
      puVar2[-10] = uVar3;
      puVar2[-9] = uVar5;
      puVar2[-8] = uVar9;
      uVar3 = puVar18[-6];
      uVar5 = puVar18[-5];
      uVar9 = puVar18[-4];
      unaff_r5 = puVar18 + -3;
      puVar2[-7] = puVar18[-7];
      puVar2[-6] = uVar3;
      puVar2[-5] = uVar5;
      puVar2[-4] = uVar9;
      uVar3 = puVar18[-2];
      uVar5 = puVar18[-1];
      puVar2[-3] = *unaff_r5;
      puVar2[-2] = uVar3;
      puVar2[-1] = uVar5;
      puVar2 = puVar2 + -0xb;
      puVar18 = puVar13;
    } while (puVar16 != puVar13);
    puVar2 = puVar8 + (((uint)((int)puVar14 + (-0x2c - (int)puVar16)) >> 2) * 0x3a2e8ba3 &
                      0x3fffffff) * -0xb + -0xb;
  }
  iVar10 = *(int *)(unaff_r7 + 0x34);
  *(undefined4 **)(iVar10 + 0x104) = puVar2;
  *(undefined4 **)(iVar10 + 0x108) = puVar17;
  *(undefined4 **)(iVar10 + 0x10c) = puVar15;
  if (puVar16 == (undefined4 *)0x0) {
    if (puVar17 == puVar15) goto LAB_0c872ea0;
    puVar8 = puVar8 + 0x16;
  }
  else {
    FUN_0c688864(puVar16,*(int *)(unaff_r7 + 0xc) - (int)puVar16);
    puVar17 = *(undefined4 **)(iVar10 + 0x108);
    puVar15 = *(undefined4 **)(iVar10 + 0x10c);
    if (puVar17 == puVar15) {
LAB_0c872ea0:
      iVar4 = 0x5d1745d;
      uVar11 = (int)puVar15 - *(int *)(*(int *)(unaff_r7 + 0x34) + 0x104);
      iVar10 = (int)uVar11 >> 2;
      uVar6 = iVar10 * -0x45d1745d + 1;
      if (0x5d1745d < uVar6) {
        uVar3 = heapcheck();
        uVar1 = *(ushort *)(uVar11 + 0x1c);
        *(uint *)(uVar1 + 0x50) = uVar11;
        *(undefined4 *)(iVar4 + 0x26) = uVar3;
        *(char *)(uVar1 + 0x11) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar11 < 0x7fffffbd) {
        if ((uint)(iVar10 * 0x745d1746) < uVar6) {
          iVar10 = uVar11 + 0x2c;
        }
        else {
          iVar10 = iVar10 * 8;
        }
      }
      else {
        iVar10 = -4;
      }
      iVar4 = FUN_0c689664(iVar10);
      iVar7 = *(int *)(unaff_r7 + 0x34);
      puVar15 = (undefined4 *)(iVar4 + uVar11);
      iVar12 = *(int *)(iVar7 + 0x10c);
      puVar8 = *(undefined4 **)(iVar7 + 0x104);
      puVar14 = *(undefined4 **)(iVar7 + 0x108);
      if (puVar15 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar4 + uVar11) = *(undefined4 *)(unaff_r7 + 0x10);
        puVar15[2] = iVar7;
        puVar15[8] = 1;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
        *(undefined2 *)(puVar15 + 9) = 0;
        puVar15[3] = uVar3;
        puVar15[4] = *(undefined4 *)(unaff_r7 + 0x30);
        uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
        puVar15[1] = &UNK_0c933119;
        puVar15[5] = uVar3;
        puVar15[6] = *(undefined4 *)(unaff_r7 + 0x1c);
        puVar15[7] = *(undefined4 *)(unaff_r7 + 0x18);
        puVar15[10] = *(undefined4 *)(unaff_r7 + 0x14);
      }
      puVar16 = puVar15 + 0xb;
      if (puVar14 != puVar8) {
        *(undefined4 **)(unaff_r7 + 0x30) = puVar16;
        puVar16 = puVar14;
        puVar2 = puVar15;
        do {
          puVar18 = puVar16 + -0xb;
          uVar3 = puVar16[-10];
          uVar5 = puVar16[-9];
          uVar9 = puVar16[-8];
          puVar2[-0xb] = *puVar18;
          puVar2[-10] = uVar3;
          puVar2[-9] = uVar5;
          puVar2[-8] = uVar9;
          uVar3 = puVar16[-6];
          uVar5 = puVar16[-5];
          uVar9 = puVar16[-4];
          puVar2[-7] = puVar16[-7];
          puVar2[-6] = uVar3;
          puVar2[-5] = uVar5;
          puVar2[-4] = uVar9;
          uVar3 = puVar16[-2];
          uVar5 = puVar16[-1];
          puVar2[-3] = puVar16[-3];
          puVar2[-2] = uVar3;
          puVar2[-1] = uVar5;
          puVar16 = puVar18;
          puVar2 = puVar2 + -0xb;
        } while (puVar8 != puVar18);
        puVar16 = *(undefined4 **)(unaff_r7 + 0x30);
        puVar15 = puVar15 + (((uint)((int)puVar14 + (-0x2c - (int)puVar8)) >> 2) * 0x3a2e8ba3 &
                            0x3fffffff) * -0xb + -0xb;
      }
      iVar7 = *(int *)(unaff_r7 + 0x34);
      *(undefined4 **)(iVar7 + 0x104) = puVar15;
      *(undefined4 **)(iVar7 + 0x108) = puVar16;
      *(int *)(iVar7 + 0x10c) = iVar10 + iVar4;
      if (puVar8 == (undefined4 *)0x0) {
        return 0;
      }
      FUN_0c688864(puVar8,iVar12 - (int)puVar8);
      return 0;
    }
    puVar8 = (undefined4 *)0x2c;
    if (puVar17 == (undefined4 *)0x0) goto LAB_0c872e3e;
    puVar8 = puVar17 + 0xb;
  }
  *puVar17 = *(undefined4 *)(unaff_r7 + 0x10);
  puVar17[3] = *(undefined4 *)(unaff_r7 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x30);
  puVar17[1] = &UNK_0c933119;
  puVar17[4] = uVar3;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
  puVar17[8] = 1;
  puVar17[5] = uVar3;
  puVar17[2] = *(undefined4 *)(unaff_r7 + 0x34);
  puVar17[6] = *(undefined4 *)(unaff_r7 + 0x1c);
  puVar17[7] = *(undefined4 *)(unaff_r7 + 0x18);
  puVar17[10] = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined2 *)(puVar17 + 9) = 0;
LAB_0c872e3e:
  *(undefined4 **)(*(int *)(unaff_r7 + 0x34) + 0x108) = puVar8;
  return 0;
}


