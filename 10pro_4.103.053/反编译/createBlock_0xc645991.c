// createBlock @ 0xc645991  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int createBlock(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  bool bVar17;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return param_1;
  }
  iVar4 = func_0x0c596428(param_2);
  piVar3 = _DAT_0c91075c;
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = *_DAT_0c91075c;
  if (iVar4 == 0) {
    return 0;
  }
  if (*(code **)(iVar4 + 0x68) != (code *)0x0) {
    (**(code **)(iVar4 + 0x68))(iVar4,1);
  }
  iVar5 = func_0x0c597748(iVar4);
  iVar1 = _DAT_0c910760;
  if (iVar4 != *piVar3) {
    return iVar5;
  }
  *piVar3 = 0;
  uVar9 = *(uint *)(iVar1 + 0x30);
  if (-1 < (int)(uVar9 << 0x1d)) {
    return 0;
  }
  iVar4 = *(int *)(iVar1 + 4);
  uVar13 = *(uint *)(iVar4 + 0x14c);
  if (uVar13 != 0) {
    puVar15 = (undefined4 *)(iVar4 + 0x148);
    puVar7 = puVar15;
    if (uVar13 != 1) {
      iVar5 = 0;
      uVar9 = 0;
      uVar6 = uVar13;
      do {
        uVar2 = uVar6 & 1;
        uVar6 = uVar6 >> 1;
        uVar9 = uVar2 | uVar9 << 1;
        iVar5 = iVar5 + 1;
      } while (uVar6 != 1);
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar7 = (undefined4 *)*puVar7;
        if ((int)(uVar9 << 0x1f) < 0) {
          puVar7 = puVar7 + 1;
        }
        uVar9 = uVar9 >> 1;
      }
    }
    *(uint *)(iVar4 + 0x14c) = uVar13 - 1;
    piVar14 = (int *)*puVar7;
    piVar3 = (int *)(iVar1 + 0x38);
    *puVar7 = 0;
    if (piVar3 != piVar14) {
      iVar5 = *(int *)(iVar1 + 0x38);
      *piVar14 = iVar5;
      iVar10 = *(int *)(iVar1 + 0x3c);
      piVar14[1] = iVar10;
      piVar14[2] = *(int *)(iVar1 + 0x40);
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar14;
        iVar10 = piVar14[1];
      }
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar14;
      }
      puVar7 = *(undefined4 **)(iVar1 + 0x40);
      if (puVar7 == (undefined4 *)0x0) {
        *(int **)(iVar4 + 0x148) = piVar14;
      }
      else if (piVar3 == (int *)*puVar7) {
        *puVar7 = piVar14;
      }
      else {
        puVar7[1] = piVar14;
      }
      piVar3 = (int *)*piVar14;
      piVar8 = (int *)piVar14[1];
      if (piVar3 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar9 = piVar3[4];
      uVar2 = piVar14[4];
      uVar13 = piVar3[5];
      uVar16 = piVar14[5];
      uVar6 = (uVar13 - uVar16) - (uint)(uVar2 > uVar9);
      if (uVar16 < uVar13 || uVar13 - uVar16 < (uint)(uVar2 <= uVar9)) {
        if (uVar13 < uVar16 || uVar16 - uVar13 < (uint)(uVar9 <= uVar2)) {
          uVar11 = piVar14[9];
          uVar12 = piVar3[9];
          uVar6 = (uVar12 - uVar11) - (uint)((uint)piVar14[8] > (uint)piVar3[8]);
          if (uVar12 <= uVar11 && (uint)((uint)piVar14[8] <= (uint)piVar3[8]) <= uVar12 - uVar11)
          goto LAB_0c280b9e;
        }
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        uVar9 = uVar2;
        piVar3 = piVar14;
        uVar13 = uVar16;
      }
      else {
LAB_0c280b9e:
        if (piVar8 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar2 = piVar8[4];
        uVar6 = piVar8[5];
        if (uVar13 < uVar6 || uVar6 - uVar13 < (uint)(uVar9 <= uVar2)) {
          uVar16 = uVar13 - uVar6;
          bVar17 = uVar6 < uVar13;
          uVar6 = (uVar13 - uVar6) - (uint)(uVar2 > uVar9);
          if (bVar17 || uVar16 < (uVar2 <= uVar9)) {
            uVar9 = piVar8[9];
            uVar13 = piVar3[9];
            uVar6 = (uVar9 - uVar13) - (uint)((uint)piVar3[8] > (uint)piVar8[8]);
            if (uVar9 <= uVar13 && (uint)((uint)piVar3[8] <= (uint)piVar8[8]) <= uVar9 - uVar13)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar8 = piVar3;
        }
LAB_0c280b22:
        if (piVar14 == piVar8) goto LAB_0c280b5a;
        func_0x0c280968(puVar15,piVar14,piVar8,uVar6);
        piVar3 = (int *)*piVar14;
        piVar8 = (int *)piVar14[1];
        if (piVar3 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        uVar9 = piVar14[4];
        uVar13 = piVar14[5];
        piVar3 = piVar14;
      } while( true );
    }
    if (piVar3 == *(int **)(iVar4 + 0x148)) {
      *(undefined4 *)(iVar4 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar9 = *(uint *)(iVar1 + 0x30);
    if (-1 < (int)(uVar9 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(iVar1 + 0x30) = uVar9 & 0xfffffffb;
  if ((int)(uVar9 << 0x1c) < 0) {
    *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(*(int *)(iVar1 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar4 = piVar14[2];
  if (iVar4 == 0) goto LAB_0c280b76;
  uVar9 = piVar14[5];
  uVar13 = *(uint *)(iVar4 + 0x14);
  if (uVar13 < uVar9 || uVar9 - uVar13 < (uint)(*(uint *)(iVar4 + 0x10) <= (uint)piVar14[4])) {
    if (uVar13 <= uVar9 && (uint)((uint)piVar14[4] <= *(uint *)(iVar4 + 0x10)) <= uVar13 - uVar9)
    goto LAB_0c280b76;
    uVar9 = piVar14[9];
    uVar6 = *(uint *)(iVar4 + 0x24);
    bVar17 = *(uint *)(iVar4 + 0x20) <= (uint)piVar14[8];
    uVar13 = (uVar9 - uVar6) - (uint)!bVar17;
    if (uVar6 < uVar9 || uVar9 - uVar6 < (uint)bVar17) goto LAB_0c280b76;
  }
  func_0x0c280968(puVar15,iVar4,piVar14,uVar13);
  goto LAB_0c280b5a;
}


