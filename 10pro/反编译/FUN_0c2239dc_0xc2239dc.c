// FUN_0c2239dc @ 0xc2239dc  (thumb)

undefined4 FUN_0c2239dc(int param_1)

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
  
  uVar6 = *(uint *)(param_1 + 0x5c);
  if (-1 < (int)(uVar6 << 0x1d)) {
    return 0;
  }
  iVar15 = *(int *)(param_1 + 4);
  uVar12 = *(uint *)(iVar15 + 0x174);
  if (uVar12 != 0) {
    puVar14 = (undefined4 *)(iVar15 + 0x170);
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
    *(uint *)(iVar15 + 0x174) = uVar12 - 1;
    piVar13 = (int *)*puVar4;
    piVar2 = (int *)(param_1 + 100);
    *puVar4 = 0;
    if (piVar2 != piVar13) {
      iVar7 = *(int *)(param_1 + 100);
      *piVar13 = iVar7;
      iVar8 = *(int *)(param_1 + 0x68);
      piVar13[1] = iVar8;
      piVar13[2] = *(int *)(param_1 + 0x6c);
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar13;
        iVar8 = piVar13[1];
      }
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar13;
      }
      puVar4 = *(undefined4 **)(param_1 + 0x6c);
      if (puVar4 == (undefined4 *)0x0) {
        *(int **)(iVar15 + 0x170) = piVar13;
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
      if (piVar2 == (int *)0x0) goto LAB_0c223afc;
LAB_0c223a82:
      uVar3 = piVar2[3];
      uVar6 = piVar13[3];
      uVar1 = piVar2[4];
      uVar12 = piVar13[4];
      uVar9 = (uVar1 - uVar12) - (uint)(uVar6 > uVar3);
      if (uVar12 < uVar1 || uVar1 - uVar12 < (uint)(uVar6 <= uVar3)) {
        if (uVar1 < uVar12 || uVar12 - uVar1 < (uint)(uVar3 <= uVar6)) {
          uVar10 = piVar13[8];
          uVar11 = piVar2[8];
          uVar9 = (uVar11 - uVar10) - (uint)((uint)piVar13[7] > (uint)piVar2[7]);
          if (uVar11 <= uVar10 && (uint)((uint)piVar13[7] <= (uint)piVar2[7]) <= uVar11 - uVar10)
          goto LAB_0c223b62;
        }
        piVar2 = piVar13;
        if (piVar5 == (int *)0x0) goto LAB_0c223b1e;
      }
      else {
LAB_0c223b62:
        uVar6 = uVar3;
        uVar12 = uVar1;
        if (piVar5 == (int *)0x0) goto LAB_0c223ae4;
      }
      do {
        uVar3 = piVar5[3];
        uVar9 = piVar5[4];
        if (uVar12 < uVar9 || uVar9 - uVar12 < (uint)(uVar6 <= uVar3)) {
          uVar1 = uVar12 - uVar9;
          bVar16 = uVar9 < uVar12;
          uVar9 = (uVar12 - uVar9) - (uint)(uVar3 > uVar6);
          if (bVar16 || uVar1 < (uVar3 <= uVar6)) {
            uVar6 = piVar5[8];
            uVar12 = piVar2[8];
            uVar9 = (uVar6 - uVar12) - (uint)((uint)piVar2[7] > (uint)piVar5[7]);
            if (uVar6 <= uVar12 && (uint)((uint)piVar2[7] <= (uint)piVar5[7]) <= uVar6 - uVar12)
            goto LAB_0c223ae6;
          }
LAB_0c223ae4:
          piVar5 = piVar2;
        }
LAB_0c223ae6:
        if (piVar13 == piVar5) goto LAB_0c223b1e;
        FUN_0c223930(puVar14,piVar13,piVar5,uVar9);
        piVar2 = (int *)*piVar13;
        piVar5 = (int *)piVar13[1];
        if (piVar2 != (int *)0x0) goto LAB_0c223a82;
LAB_0c223afc:
        if (piVar5 == (int *)0x0) goto LAB_0c223b1e;
        uVar6 = piVar13[3];
        piVar2 = piVar13;
        uVar12 = piVar13[4];
      } while( true );
    }
    if (piVar2 == *(int **)(iVar15 + 0x170)) {
      *(undefined4 *)(iVar15 + 0x170) = 0;
    }
LAB_0c223b3a:
    uVar6 = *(uint *)(param_1 + 0x5c);
    if (-1 < (int)(uVar6 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(param_1 + 0x5c) = uVar6 & 0xfffffffb;
  if ((int)(uVar6 << 0x1c) < 0) {
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
  }
  return 0;
LAB_0c223b1e:
  iVar15 = piVar13[2];
  if (iVar15 == 0) goto LAB_0c223b3a;
  uVar6 = piVar13[4];
  uVar12 = *(uint *)(iVar15 + 0x10);
  if (uVar12 < uVar6 || uVar6 - uVar12 < (uint)(*(uint *)(iVar15 + 0xc) <= (uint)piVar13[3])) {
    if (uVar12 <= uVar6 && (uint)((uint)piVar13[3] <= *(uint *)(iVar15 + 0xc)) <= uVar12 - uVar6)
    goto LAB_0c223b3a;
    uVar6 = piVar13[8];
    uVar3 = *(uint *)(iVar15 + 0x20);
    bVar16 = *(uint *)(iVar15 + 0x1c) <= (uint)piVar13[7];
    uVar12 = (uVar6 - uVar3) - (uint)!bVar16;
    if (uVar3 < uVar6 || uVar6 - uVar3 < (uint)bVar16) goto LAB_0c223b3a;
  }
  FUN_0c223930(puVar14,iVar15,piVar13,uVar12);
  goto LAB_0c223b1e;
}


