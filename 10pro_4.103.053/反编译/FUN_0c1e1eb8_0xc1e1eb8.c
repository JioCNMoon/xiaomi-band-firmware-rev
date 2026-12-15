// FUN_0c1e1eb8 @ 0xc1e1eb8  (thumb)

undefined4 FUN_0c1e1eb8(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  
  FUN_0ca4ef40(6,0,0x2cbce57c,0x2cbcb8a4,0x2cbce544,0x2cd78bfc);
  if (iRam200fe2f8 != 0) {
    uVar1 = FUN_0c1d9c60();
    FUN_0c35037c(uVar1,iRam200fe2f8);
    FUN_0ca4ef40(4,0,0x2cbce594,0x2cbcb8a4,0x2cbce544,0x2cd78be4,iRam200fe2f8);
    iRam200fe2f8 = 0;
  }
  iVar6 = iRam200fe29c;
  if (-1 < (int)(uRam200fe2c8 << 0x1d)) {
    return 0;
  }
  uVar13 = *(uint *)(iRam200fe29c + 0x14c);
  if (uVar13 != 0) {
    puVar15 = (undefined4 *)(iRam200fe29c + 0x148);
    puVar4 = puVar15;
    if (uVar13 != 1) {
      iVar8 = 0;
      uVar5 = 0;
      uVar3 = uVar13;
      do {
        uVar2 = uVar3 & 1;
        uVar3 = uVar3 >> 1;
        uVar5 = uVar2 | uVar5 << 1;
        iVar8 = iVar8 + 1;
      } while (uVar3 != 1);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar4 = (undefined4 *)*puVar4;
        if ((int)(uVar5 << 0x1f) < 0) {
          puVar4 = puVar4 + 1;
        }
        uVar5 = uVar5 >> 1;
      }
    }
    *(uint *)(iRam200fe29c + 0x14c) = uVar13 - 1;
    piVar14 = (int *)*puVar4;
    *puVar4 = 0;
    iVar8 = iRam200fe2d0;
    if (piVar14 != (int *)0x200fe2d0) {
      *piVar14 = iRam200fe2d0;
      iVar9 = iRam200fe2d4;
      piVar14[1] = iRam200fe2d4;
      piVar14[2] = (int)piRam200fe2d8;
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar14;
        iVar9 = piVar14[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar14;
      }
      piVar16 = piRam200fe2d8;
      if (piRam200fe2d8 == (int *)0x0) {
        *(int **)(iVar6 + 0x148) = piVar14;
      }
      else {
        iVar6 = *piRam200fe2d8;
        if (iVar6 == 0x200fe2d0) {
          *piRam200fe2d8 = (int)piVar14;
        }
        if (iVar6 != 0x200fe2d0) {
          piVar16[1] = (int)piVar14;
        }
      }
      piVar16 = (int *)*piVar14;
      piVar7 = (int *)piVar14[1];
      if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar3 = piVar16[4];
      uVar13 = piVar14[4];
      uVar2 = piVar16[5];
      uVar5 = piVar14[5];
      uVar10 = (uVar2 - uVar5) - (uint)(uVar13 > uVar3);
      if (uVar5 < uVar2 || uVar2 - uVar5 < (uint)(uVar13 <= uVar3)) {
        if (uVar2 < uVar5 || uVar5 - uVar2 < (uint)(uVar3 <= uVar13)) {
          uVar11 = piVar14[9];
          uVar12 = piVar16[9];
          uVar10 = (uVar12 - uVar11) - (uint)((uint)piVar14[8] > (uint)piVar16[8]);
          if (uVar12 <= uVar11 && (uint)((uint)piVar14[8] <= (uint)piVar16[8]) <= uVar12 - uVar11)
          goto LAB_0c280b9e;
        }
        piVar16 = piVar14;
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar13 = uVar3;
        uVar5 = uVar2;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar3 = piVar7[4];
        uVar10 = piVar7[5];
        if (uVar5 < uVar10 || uVar10 - uVar5 < (uint)(uVar13 <= uVar3)) {
          uVar2 = uVar5 - uVar10;
          bVar17 = uVar10 < uVar5;
          uVar10 = (uVar5 - uVar10) - (uint)(uVar3 > uVar13);
          if (bVar17 || uVar2 < (uVar3 <= uVar13)) {
            uVar13 = piVar7[9];
            uVar5 = piVar16[9];
            uVar10 = (uVar13 - uVar5) - (uint)((uint)piVar16[8] > (uint)piVar7[8]);
            if (uVar13 <= uVar5 && (uint)((uint)piVar16[8] <= (uint)piVar7[8]) <= uVar13 - uVar5)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar7 = piVar16;
        }
LAB_0c280b22:
        if (piVar14 == piVar7) goto LAB_0c280b5a;
        FUN_0c280968(puVar15,piVar14,piVar7,uVar10);
        piVar16 = (int *)*piVar14;
        piVar7 = (int *)piVar14[1];
        if (piVar16 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
        uVar13 = piVar14[4];
        piVar16 = piVar14;
        uVar5 = piVar14[5];
      } while( true );
    }
    if (*(int *)(iVar6 + 0x148) == 0x200fe2d0) {
      *(undefined4 *)(iVar6 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam200fe2c8 << 0x1d)) {
      return 0;
    }
  }
  uVar13 = uRam200fe2c8 & 0xfffffffb;
  iVar6 = uRam200fe2c8 << 0x1c;
  uRam200fe2c8 = uVar13;
  if (iVar6 < 0) {
    *(int *)(iRam200fe29c + 4) = *(int *)(iRam200fe29c + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar6 = piVar14[2];
  if (iVar6 == 0) goto LAB_0c280b76;
  uVar13 = piVar14[5];
  uVar5 = *(uint *)(iVar6 + 0x14);
  if (uVar5 < uVar13 || uVar13 - uVar5 < (uint)(*(uint *)(iVar6 + 0x10) <= (uint)piVar14[4])) {
    if (uVar5 <= uVar13 && (uint)((uint)piVar14[4] <= *(uint *)(iVar6 + 0x10)) <= uVar5 - uVar13)
    goto LAB_0c280b76;
    uVar13 = piVar14[9];
    uVar3 = *(uint *)(iVar6 + 0x24);
    bVar17 = *(uint *)(iVar6 + 0x20) <= (uint)piVar14[8];
    uVar5 = (uVar13 - uVar3) - (uint)!bVar17;
    if (uVar3 < uVar13 || uVar13 - uVar3 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar6,piVar14,uVar5);
  goto LAB_0c280b5a;
}


