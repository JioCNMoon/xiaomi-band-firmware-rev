// FUN_0c280a18 @ 0xc280a18  (thumb)

undefined4 FUN_0c280a18(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  bool bVar16;
  
  uVar6 = *(uint *)(param_1 + 0x30);
  if (-1 < (int)(uVar6 << 0x1d)) {
    return 0;
  }
  iVar15 = *(int *)(param_1 + 4);
  uVar12 = *(uint *)(iVar15 + 0x14c);
  if (uVar12 != 0) {
    puVar14 = (undefined4 *)(iVar15 + 0x148);
    puVar4 = puVar14;
    if (uVar12 != 1) {
      iVar7 = 0;
      uVar6 = 0;
      uVar3 = uVar12;
      do {
        uVar1 = uVar3 & 1;
        uVar3 = uVar3 >> 1;
        uVar6 = uVar1 | uVar6 << 1;
        iVar7 = iVar7 + 1;
      } while (uVar3 != 1);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar4 = (undefined4 *)*puVar4;
        if ((int)(uVar6 << 0x1f) < 0) {
          puVar4 = puVar4 + 1;
        }
        uVar6 = uVar6 >> 1;
      }
    }
    *(uint *)(iVar15 + 0x14c) = uVar12 - 1;
    piVar13 = (int *)*puVar4;
    piVar2 = (int *)(param_1 + 0x38);
    *puVar4 = 0;
    if (piVar2 != piVar13) {
      iVar7 = *(int *)(param_1 + 0x38);
      *piVar13 = iVar7;
      iVar8 = *(int *)(param_1 + 0x3c);
      piVar13[1] = iVar8;
      piVar13[2] = *(int *)(param_1 + 0x40);
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar13;
        iVar8 = piVar13[1];
      }
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar13;
      }
      puVar4 = *(undefined4 **)(param_1 + 0x40);
      if (puVar4 == (undefined4 *)0x0) {
        *(int **)(iVar15 + 0x148) = piVar13;
      }
      else {
        piVar5 = (int *)*puVar4;
        if (piVar2 == piVar5) {
          *puVar4 = piVar13;
        }
        if (piVar2 != piVar5) {
          puVar4[1] = piVar13;
        }
      }
      piVar2 = (int *)*piVar13;
      piVar5 = (int *)piVar13[1];
      if (piVar2 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar3 = piVar2[4];
      uVar6 = piVar13[4];
      uVar1 = piVar2[5];
      uVar12 = piVar13[5];
      uVar9 = (uVar1 - uVar12) - (uint)(uVar6 > uVar3);
      if (uVar12 < uVar1 || uVar1 - uVar12 < (uint)(uVar6 <= uVar3)) {
        if (uVar1 < uVar12 || uVar12 - uVar1 < (uint)(uVar3 <= uVar6)) {
          uVar10 = piVar13[9];
          uVar11 = piVar2[9];
          uVar9 = (uVar11 - uVar10) - (uint)((uint)piVar13[8] > (uint)piVar2[8]);
          if (uVar11 <= uVar10 && (uint)((uint)piVar13[8] <= (uint)piVar2[8]) <= uVar11 - uVar10)
          goto LAB_0c280b9e;
        }
        piVar2 = piVar13;
        if (piVar5 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar6 = uVar3;
        uVar12 = uVar1;
        if (piVar5 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar3 = piVar5[4];
        uVar9 = piVar5[5];
        if (uVar12 < uVar9 || uVar9 - uVar12 < (uint)(uVar6 <= uVar3)) {
          uVar1 = uVar12 - uVar9;
          bVar16 = uVar9 < uVar12;
          uVar9 = (uVar12 - uVar9) - (uint)(uVar3 > uVar6);
          if (bVar16 || uVar1 < (uVar3 <= uVar6)) {
            uVar6 = piVar5[9];
            uVar12 = piVar2[9];
            uVar9 = (uVar6 - uVar12) - (uint)((uint)piVar2[8] > (uint)piVar5[8]);
            if (uVar6 <= uVar12 && (uint)((uint)piVar2[8] <= (uint)piVar5[8]) <= uVar6 - uVar12)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar5 = piVar2;
        }
LAB_0c280b22:
        if (piVar13 == piVar5) goto LAB_0c280b5a;
        FUN_0c280968(puVar14,piVar13,piVar5,uVar9);
        piVar2 = (int *)*piVar13;
        piVar5 = (int *)piVar13[1];
        if (piVar2 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar5 == (int *)0x0) goto LAB_0c280b5a;
        uVar6 = piVar13[4];
        piVar2 = piVar13;
        uVar12 = piVar13[5];
      } while( true );
    }
    if (piVar2 == *(int **)(iVar15 + 0x148)) {
      *(undefined4 *)(iVar15 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar6 = *(uint *)(param_1 + 0x30);
    if (-1 < (int)(uVar6 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(param_1 + 0x30) = uVar6 & 0xfffffffb;
  if ((int)(uVar6 << 0x1c) < 0) {
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar15 = piVar13[2];
  if (iVar15 == 0) goto LAB_0c280b76;
  uVar6 = piVar13[5];
  uVar12 = *(uint *)(iVar15 + 0x14);
  if (uVar12 < uVar6 || uVar6 - uVar12 < (uint)(*(uint *)(iVar15 + 0x10) <= (uint)piVar13[4])) {
    if (uVar12 <= uVar6 && (uint)((uint)piVar13[4] <= *(uint *)(iVar15 + 0x10)) <= uVar12 - uVar6)
    goto LAB_0c280b76;
    uVar6 = piVar13[9];
    uVar3 = *(uint *)(iVar15 + 0x24);
    bVar16 = *(uint *)(iVar15 + 0x20) <= (uint)piVar13[8];
    uVar12 = (uVar6 - uVar3) - (uint)!bVar16;
    if (uVar3 < uVar6 || uVar6 - uVar3 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar15,piVar13,uVar12);
  goto LAB_0c280b5a;
}


