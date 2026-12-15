// FUN_0c5ce212 @ 0xc5ce212  (thumb)

undefined4 FUN_0c5ce212(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r5;
  undefined4 *puVar16;
  undefined4 uVar17;
  int unaff_r7;
  int iVar18;
  undefined4 uVar19;
  bool bVar20;
  
  FUN_0c54f0fc(param_1,0x2cd80e48,0,3);
  FUN_0c54f0fc();
  iVar3 = *(int *)(unaff_r5 + 0x30);
  if (iVar3 == 0) {
    return 0;
  }
  uVar19 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x20);
  uVar17 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar7 = *(uint *)(iVar3 + 0x30);
  if (-1 < (int)(uVar7 << 0x1d)) {
    return 0;
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar19;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar17;
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
  iVar18 = *(int *)(iVar3 + 4);
  uVar12 = *(uint *)(iVar18 + 0x14c);
  if (uVar12 != 0) {
    puVar16 = (undefined4 *)(iVar18 + 0x148);
    puVar5 = puVar16;
    if (uVar12 != 1) {
      iVar8 = 0;
      uVar7 = 0;
      uVar4 = uVar12;
      do {
        uVar1 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar7 = uVar1 | uVar7 << 1;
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
    *(uint *)(iVar18 + 0x14c) = uVar12 - 1;
    piVar13 = (int *)*puVar5;
    piVar2 = (int *)(iVar3 + 0x38);
    *puVar5 = 0;
    if (piVar2 != piVar13) {
      iVar8 = *(int *)(iVar3 + 0x38);
      *piVar13 = iVar8;
      iVar9 = *(int *)(iVar3 + 0x3c);
      piVar13[1] = iVar9;
      piVar13[2] = *(int *)(iVar3 + 0x40);
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar13;
        iVar9 = piVar13[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar13;
      }
      puVar5 = *(undefined4 **)(iVar3 + 0x40);
      if (puVar5 == (undefined4 *)0x0) {
        *(int **)(iVar18 + 0x148) = piVar13;
      }
      else {
        piVar6 = (int *)*puVar5;
        if (piVar2 == piVar6) {
          *puVar5 = piVar13;
        }
        if (piVar2 != piVar6) {
          puVar5[1] = piVar13;
        }
      }
      piVar2 = (int *)*piVar13;
      piVar6 = (int *)piVar13[1];
      if (piVar2 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar2[4];
      uVar7 = piVar13[4];
      uVar1 = piVar2[5];
      uVar12 = piVar13[5];
      uVar10 = (uVar1 - uVar12) - (uint)(uVar7 > uVar4);
      if (uVar12 < uVar1 || uVar1 - uVar12 < (uint)(uVar7 <= uVar4)) {
        if (uVar1 < uVar12 || uVar12 - uVar1 < (uint)(uVar4 <= uVar7)) {
          uVar14 = piVar2[8];
          *(int *)(unaff_r7 + 0xc) = piVar13[9];
          uVar11 = piVar2[9];
          uVar15 = *(uint *)(unaff_r7 + 0xc);
          uVar10 = (uVar11 - uVar15) - (uint)((uint)piVar13[8] > uVar14);
          if (uVar11 <= uVar15 && (uint)((uint)piVar13[8] <= uVar14) <= uVar11 - uVar15)
          goto LAB_0c280b9e;
        }
        piVar2 = piVar13;
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar7 = uVar4;
        uVar12 = uVar1;
        if (piVar6 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar6[4];
        uVar10 = piVar6[5];
        if (uVar12 < uVar10 || uVar10 - uVar12 < (uint)(uVar7 <= uVar4)) {
          uVar1 = uVar12 - uVar10;
          bVar20 = uVar10 < uVar12;
          uVar10 = (uVar12 - uVar10) - (uint)(uVar4 > uVar7);
          if (bVar20 || uVar1 < (uVar4 <= uVar7)) {
            uVar7 = piVar6[9];
            uVar12 = piVar2[9];
            uVar10 = (uVar7 - uVar12) - (uint)((uint)piVar2[8] > (uint)piVar6[8]);
            if (uVar7 <= uVar12 && (uint)((uint)piVar2[8] <= (uint)piVar6[8]) <= uVar7 - uVar12)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar6 = piVar2;
        }
LAB_0c280b22:
        if (piVar13 == piVar6) goto LAB_0c280b5a;
        FUN_0c280968(puVar16,piVar13,piVar6,uVar10);
        piVar2 = (int *)*piVar13;
        piVar6 = (int *)piVar13[1];
        if (piVar2 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar7 = piVar13[4];
        piVar2 = piVar13;
        uVar12 = piVar13[5];
      } while( true );
    }
    if (piVar2 == *(int **)(iVar18 + 0x148)) {
      *(undefined4 *)(iVar18 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar7 = *(uint *)(iVar3 + 0x30);
    if (-1 < (int)(uVar7 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(iVar3 + 0x30) = uVar7 & 0xfffffffb;
  if ((int)(uVar7 << 0x1c) < 0) {
    *(int *)(*(int *)(iVar3 + 4) + 4) = *(int *)(*(int *)(iVar3 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar18 = piVar13[2];
  if (iVar18 == 0) goto LAB_0c280b76;
  uVar7 = piVar13[5];
  uVar12 = *(uint *)(iVar18 + 0x14);
  if (uVar12 < uVar7 || uVar7 - uVar12 < (uint)(*(uint *)(iVar18 + 0x10) <= (uint)piVar13[4])) {
    if (uVar12 <= uVar7 && (uint)((uint)piVar13[4] <= *(uint *)(iVar18 + 0x10)) <= uVar12 - uVar7)
    goto LAB_0c280b76;
    uVar7 = piVar13[9];
    uVar4 = *(uint *)(iVar18 + 0x24);
    bVar20 = *(uint *)(iVar18 + 0x20) <= (uint)piVar13[8];
    uVar12 = (uVar7 - uVar4) - (uint)!bVar20;
    if (uVar4 < uVar7 || uVar7 - uVar4 < (uint)bVar20) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar16,iVar18,piVar13,uVar12);
  goto LAB_0c280b5a;
}


