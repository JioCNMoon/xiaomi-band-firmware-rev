// FUN_0c1f0484 @ 0xc1f0484  (thumb)

undefined4 FUN_0c1f0484(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  
  iVar17 = iRam200fea50;
  iVar1 = iRam200fea4c;
  if (iRam200fea50 != 0) {
    uVar19 = FUN_0ca9d338(iRam200fea50);
    uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3f500000);
    FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0ca4ef40(6,0,0x2cbd29d0,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b920,iVar17);
    iRam200fea50 = 0;
    return uVar2;
  }
  uVar8 = *(uint *)(iRam200fea4c + 0x30);
  if (-1 < (int)(uVar8 << 0x1d)) {
    return 0;
  }
  iVar17 = *(int *)(iRam200fea4c + 4);
  uVar14 = *(uint *)(iVar17 + 0x14c);
  if (uVar14 != 0) {
    puVar16 = (undefined4 *)(iVar17 + 0x148);
    puVar6 = puVar16;
    if (uVar14 != 1) {
      iVar9 = 0;
      uVar8 = 0;
      uVar5 = uVar14;
      do {
        uVar3 = uVar5 & 1;
        uVar5 = uVar5 >> 1;
        uVar8 = uVar3 | uVar8 << 1;
        iVar9 = iVar9 + 1;
      } while (uVar5 != 1);
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar6 = (undefined4 *)*puVar6;
        if ((int)(uVar8 << 0x1f) < 0) {
          puVar6 = puVar6 + 1;
        }
        uVar8 = uVar8 >> 1;
      }
    }
    *(uint *)(iVar17 + 0x14c) = uVar14 - 1;
    piVar15 = (int *)*puVar6;
    piVar4 = (int *)(iVar1 + 0x38);
    *puVar6 = 0;
    if (piVar4 != piVar15) {
      iVar9 = *(int *)(iVar1 + 0x38);
      *piVar15 = iVar9;
      iVar10 = *(int *)(iVar1 + 0x3c);
      piVar15[1] = iVar10;
      piVar15[2] = *(int *)(iVar1 + 0x40);
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar15;
        iVar10 = piVar15[1];
      }
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar15;
      }
      puVar6 = *(undefined4 **)(iVar1 + 0x40);
      if (puVar6 == (undefined4 *)0x0) {
        *(int **)(iVar17 + 0x148) = piVar15;
      }
      else {
        piVar7 = (int *)*puVar6;
        if (piVar4 == piVar7) {
          *puVar6 = piVar15;
        }
        if (piVar4 != piVar7) {
          puVar6[1] = piVar15;
        }
      }
      piVar4 = (int *)*piVar15;
      piVar7 = (int *)piVar15[1];
      if (piVar4 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar5 = piVar4[4];
      uVar8 = piVar15[4];
      uVar3 = piVar4[5];
      uVar14 = piVar15[5];
      uVar11 = (uVar3 - uVar14) - (uint)(uVar8 > uVar5);
      if (uVar14 < uVar3 || uVar3 - uVar14 < (uint)(uVar8 <= uVar5)) {
        if (uVar3 < uVar14 || uVar14 - uVar3 < (uint)(uVar5 <= uVar8)) {
          uVar12 = piVar15[9];
          uVar13 = piVar4[9];
          uVar11 = (uVar13 - uVar12) - (uint)((uint)piVar15[8] > (uint)piVar4[8]);
          if (uVar13 <= uVar12 && (uint)((uint)piVar15[8] <= (uint)piVar4[8]) <= uVar13 - uVar12)
          goto LAB_0c280b9e;
        }
        piVar4 = piVar15;
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar8 = uVar5;
        uVar14 = uVar3;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar5 = piVar7[4];
        uVar11 = piVar7[5];
        if (uVar14 < uVar11 || uVar11 - uVar14 < (uint)(uVar8 <= uVar5)) {
          uVar3 = uVar14 - uVar11;
          bVar18 = uVar11 < uVar14;
          uVar11 = (uVar14 - uVar11) - (uint)(uVar5 > uVar8);
          if (bVar18 || uVar3 < (uVar5 <= uVar8)) {
            uVar8 = piVar7[9];
            uVar14 = piVar4[9];
            uVar11 = (uVar8 - uVar14) - (uint)((uint)piVar4[8] > (uint)piVar7[8]);
            if (uVar8 <= uVar14 && (uint)((uint)piVar4[8] <= (uint)piVar7[8]) <= uVar8 - uVar14)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar7 = piVar4;
        }
LAB_0c280b22:
        if (piVar15 == piVar7) goto LAB_0c280b5a;
        FUN_0c280968(puVar16,piVar15,piVar7,uVar11);
        piVar4 = (int *)*piVar15;
        piVar7 = (int *)piVar15[1];
        if (piVar4 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
        uVar8 = piVar15[4];
        piVar4 = piVar15;
        uVar14 = piVar15[5];
      } while( true );
    }
    if (piVar4 == *(int **)(iVar17 + 0x148)) {
      *(undefined4 *)(iVar17 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar8 = *(uint *)(iVar1 + 0x30);
    if (-1 < (int)(uVar8 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(iVar1 + 0x30) = uVar8 & 0xfffffffb;
  if ((int)(uVar8 << 0x1c) < 0) {
    *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(*(int *)(iVar1 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar17 = piVar15[2];
  if (iVar17 == 0) goto LAB_0c280b76;
  uVar8 = piVar15[5];
  uVar14 = *(uint *)(iVar17 + 0x14);
  if (uVar14 < uVar8 || uVar8 - uVar14 < (uint)(*(uint *)(iVar17 + 0x10) <= (uint)piVar15[4])) {
    if (uVar14 <= uVar8 && (uint)((uint)piVar15[4] <= *(uint *)(iVar17 + 0x10)) <= uVar14 - uVar8)
    goto LAB_0c280b76;
    uVar8 = piVar15[9];
    uVar5 = *(uint *)(iVar17 + 0x24);
    bVar18 = *(uint *)(iVar17 + 0x20) <= (uint)piVar15[8];
    uVar14 = (uVar8 - uVar5) - (uint)!bVar18;
    if (uVar5 < uVar8 || uVar8 - uVar5 < (uint)bVar18) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar16,iVar17,piVar15,uVar14);
  goto LAB_0c280b5a;
}


