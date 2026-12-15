// FUN_0c1daabc @ 0xc1daabc  (thumb)

undefined4 FUN_0c1daabc(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  bool bVar17;
  
  if (cRam200fe04d == '\x01') {
    FUN_0cab4460(uRam200fe074,0x2cbcc268,0,&UNK_0c1ee66d);
    iVar1 = FUN_0c1e6444();
    if (iVar1 == 0) {
      FUN_0c1e8ba4();
    }
  }
  iVar1 = iRam200fe038;
  uVar7 = *(uint *)(iRam200fe038 + 0x30);
  if (-1 < (int)(uVar7 << 0x1d)) {
    return 0;
  }
  iVar16 = *(int *)(iRam200fe038 + 4);
  uVar13 = *(uint *)(iVar16 + 0x14c);
  if (uVar13 != 0) {
    puVar15 = (undefined4 *)(iVar16 + 0x148);
    puVar5 = puVar15;
    if (uVar13 != 1) {
      iVar8 = 0;
      uVar7 = 0;
      uVar4 = uVar13;
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar7 = uVar2 | uVar7 << 1;
        iVar8 = iVar8 + 1;
      } while (uVar4 != 1);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar5 = (undefined4 *)*puVar5;
        if ((int)(uVar7 << 0x1f) < 0) {
          puVar5 = puVar5 + 1;
        }
        uVar7 = uVar7 >> 1;
      }
    }
    *(uint *)(iVar16 + 0x14c) = uVar13 - 1;
    piVar14 = (int *)*puVar5;
    piVar3 = (int *)(iVar1 + 0x38);
    *puVar5 = 0;
    if (piVar3 != piVar14) {
      iVar8 = *(int *)(iVar1 + 0x38);
      *piVar14 = iVar8;
      iVar9 = *(int *)(iVar1 + 0x3c);
      piVar14[1] = iVar9;
      piVar14[2] = *(int *)(iVar1 + 0x40);
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar14;
        iVar9 = piVar14[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar14;
      }
      puVar5 = *(undefined4 **)(iVar1 + 0x40);
      if (puVar5 == (undefined4 *)0x0) {
        *(int **)(iVar16 + 0x148) = piVar14;
      }
      else {
        piVar6 = (int *)*puVar5;
        if (piVar3 == piVar6) {
          *puVar5 = piVar14;
        }
        if (piVar3 != piVar6) {
          puVar5[1] = piVar14;
        }
      }
      piVar3 = (int *)*piVar14;
      piVar6 = (int *)piVar14[1];
      if (piVar3 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar3[4];
      uVar7 = piVar14[4];
      uVar2 = piVar3[5];
      uVar13 = piVar14[5];
      uVar10 = (uVar2 - uVar13) - (uint)(uVar7 > uVar4);
      if (uVar13 < uVar2 || uVar2 - uVar13 < (uint)(uVar7 <= uVar4)) {
        if (uVar2 < uVar13 || uVar13 - uVar2 < (uint)(uVar4 <= uVar7)) {
          uVar11 = piVar14[9];
          uVar12 = piVar3[9];
          uVar10 = (uVar12 - uVar11) - (uint)((uint)piVar14[8] > (uint)piVar3[8]);
          if (uVar12 <= uVar11 && (uint)((uint)piVar14[8] <= (uint)piVar3[8]) <= uVar12 - uVar11)
          goto LAB_0c280b9e;
        }
        piVar3 = piVar14;
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar7 = uVar4;
        uVar13 = uVar2;
        if (piVar6 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar6[4];
        uVar10 = piVar6[5];
        if (uVar13 < uVar10 || uVar10 - uVar13 < (uint)(uVar7 <= uVar4)) {
          uVar2 = uVar13 - uVar10;
          bVar17 = uVar10 < uVar13;
          uVar10 = (uVar13 - uVar10) - (uint)(uVar4 > uVar7);
          if (bVar17 || uVar2 < (uVar4 <= uVar7)) {
            uVar7 = piVar6[9];
            uVar13 = piVar3[9];
            uVar10 = (uVar7 - uVar13) - (uint)((uint)piVar3[8] > (uint)piVar6[8]);
            if (uVar7 <= uVar13 && (uint)((uint)piVar3[8] <= (uint)piVar6[8]) <= uVar7 - uVar13)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar6 = piVar3;
        }
LAB_0c280b22:
        if (piVar14 == piVar6) goto LAB_0c280b5a;
        FUN_0c280968(puVar15,piVar14,piVar6,uVar10);
        piVar3 = (int *)*piVar14;
        piVar6 = (int *)piVar14[1];
        if (piVar3 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar7 = piVar14[4];
        piVar3 = piVar14;
        uVar13 = piVar14[5];
      } while( true );
    }
    if (piVar3 == *(int **)(iVar16 + 0x148)) {
      *(undefined4 *)(iVar16 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar7 = *(uint *)(iVar1 + 0x30);
    if (-1 < (int)(uVar7 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(iVar1 + 0x30) = uVar7 & 0xfffffffb;
  if ((int)(uVar7 << 0x1c) < 0) {
    *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(*(int *)(iVar1 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar16 = piVar14[2];
  if (iVar16 == 0) goto LAB_0c280b76;
  uVar7 = piVar14[5];
  uVar13 = *(uint *)(iVar16 + 0x14);
  if (uVar13 < uVar7 || uVar7 - uVar13 < (uint)(*(uint *)(iVar16 + 0x10) <= (uint)piVar14[4])) {
    if (uVar13 <= uVar7 && (uint)((uint)piVar14[4] <= *(uint *)(iVar16 + 0x10)) <= uVar13 - uVar7)
    goto LAB_0c280b76;
    uVar7 = piVar14[9];
    uVar4 = *(uint *)(iVar16 + 0x24);
    bVar17 = *(uint *)(iVar16 + 0x20) <= (uint)piVar14[8];
    uVar13 = (uVar7 - uVar4) - (uint)!bVar17;
    if (uVar4 < uVar7 || uVar7 - uVar4 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar16,piVar14,uVar13);
  goto LAB_0c280b5a;
}


