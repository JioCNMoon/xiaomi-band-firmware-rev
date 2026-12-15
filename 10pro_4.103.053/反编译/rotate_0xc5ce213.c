// rotate @ 0xc5ce213  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotate(undefined4 param_1)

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
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r5;
  undefined4 *puVar15;
  undefined4 uVar16;
  int unaff_r7;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  bool bVar20;
  
  func_0x0c54f0fc(param_1,_DAT_0c5ce4a4,0,3);
  func_0x0c54f0fc();
  iVar3 = *(int *)(unaff_r5 + 0x30);
  if (iVar3 == 0) {
    return 0;
  }
  uVar19 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x20);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar7 = *(uint *)(iVar3 + 0x30);
  if (-1 < (int)(uVar7 << 0x1d)) {
    return 0;
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar19;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar16;
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
  iVar17 = *(int *)(iVar3 + 4);
  uVar11 = *(uint *)(iVar17 + 0x14c);
  if (uVar11 != 0) {
    puVar15 = (undefined4 *)(iVar17 + 0x148);
    puVar5 = puVar15;
    if (uVar11 != 1) {
      iVar8 = 0;
      uVar7 = 0;
      uVar4 = uVar11;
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
    *(uint *)(iVar17 + 0x14c) = uVar11 - 1;
    piVar12 = (int *)*puVar5;
    piVar2 = (int *)(iVar3 + 0x38);
    *puVar5 = 0;
    if (piVar2 != piVar12) {
      iVar8 = *(int *)(iVar3 + 0x38);
      *piVar12 = iVar8;
      iVar9 = *(int *)(iVar3 + 0x3c);
      piVar12[1] = iVar9;
      piVar12[2] = *(int *)(iVar3 + 0x40);
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar12;
        iVar9 = piVar12[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar12;
      }
      puVar5 = *(undefined4 **)(iVar3 + 0x40);
      if (puVar5 == (undefined4 *)0x0) {
        *(int **)(iVar17 + 0x148) = piVar12;
      }
      else if (piVar2 == (int *)*puVar5) {
        *puVar5 = piVar12;
      }
      else {
        puVar5[1] = piVar12;
      }
      piVar2 = (int *)*piVar12;
      piVar6 = (int *)piVar12[1];
      if (piVar2 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar7 = piVar2[4];
      uVar1 = piVar12[4];
      uVar11 = piVar2[5];
      uVar18 = piVar12[5];
      uVar4 = (uVar11 - uVar18) - (uint)(uVar1 > uVar7);
      if (uVar18 < uVar11 || uVar11 - uVar18 < (uint)(uVar1 <= uVar7)) {
        if (uVar11 < uVar18 || uVar18 - uVar11 < (uint)(uVar7 <= uVar1)) {
          uVar13 = piVar2[8];
          *(int *)(unaff_r7 + 0xc) = piVar12[9];
          uVar10 = piVar2[9];
          uVar14 = *(uint *)(unaff_r7 + 0xc);
          uVar4 = (uVar10 - uVar14) - (uint)((uint)piVar12[8] > uVar13);
          if (uVar10 <= uVar14 && (uint)((uint)piVar12[8] <= uVar13) <= uVar10 - uVar14)
          goto LAB_0c280b9e;
        }
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar7 = uVar1;
        piVar2 = piVar12;
        uVar11 = uVar18;
      }
      else {
LAB_0c280b9e:
        if (piVar6 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar1 = piVar6[4];
        uVar4 = piVar6[5];
        if (uVar11 < uVar4 || uVar4 - uVar11 < (uint)(uVar7 <= uVar1)) {
          uVar18 = uVar11 - uVar4;
          bVar20 = uVar4 < uVar11;
          uVar4 = (uVar11 - uVar4) - (uint)(uVar1 > uVar7);
          if (bVar20 || uVar18 < (uVar1 <= uVar7)) {
            uVar7 = piVar6[9];
            uVar11 = piVar2[9];
            uVar4 = (uVar7 - uVar11) - (uint)((uint)piVar2[8] > (uint)piVar6[8]);
            if (uVar7 <= uVar11 && (uint)((uint)piVar2[8] <= (uint)piVar6[8]) <= uVar7 - uVar11)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar6 = piVar2;
        }
LAB_0c280b22:
        if (piVar12 == piVar6) goto LAB_0c280b5a;
        func_0x0c280968(puVar15,piVar12,piVar6,uVar4);
        piVar2 = (int *)*piVar12;
        piVar6 = (int *)piVar12[1];
        if (piVar2 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar7 = piVar12[4];
        uVar11 = piVar12[5];
        piVar2 = piVar12;
      } while( true );
    }
    if (piVar2 == *(int **)(iVar17 + 0x148)) {
      *(undefined4 *)(iVar17 + 0x148) = 0;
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
  iVar17 = piVar12[2];
  if (iVar17 == 0) goto LAB_0c280b76;
  uVar7 = piVar12[5];
  uVar11 = *(uint *)(iVar17 + 0x14);
  if (uVar11 < uVar7 || uVar7 - uVar11 < (uint)(*(uint *)(iVar17 + 0x10) <= (uint)piVar12[4])) {
    if (uVar11 <= uVar7 && (uint)((uint)piVar12[4] <= *(uint *)(iVar17 + 0x10)) <= uVar11 - uVar7)
    goto LAB_0c280b76;
    uVar7 = piVar12[9];
    uVar4 = *(uint *)(iVar17 + 0x24);
    bVar20 = *(uint *)(iVar17 + 0x20) <= (uint)piVar12[8];
    uVar11 = (uVar7 - uVar4) - (uint)!bVar20;
    if (uVar4 < uVar7 || uVar7 - uVar4 < (uint)bVar20) goto LAB_0c280b76;
  }
  func_0x0c280968(puVar15,iVar17,piVar12,uVar11);
  goto LAB_0c280b5a;
}


