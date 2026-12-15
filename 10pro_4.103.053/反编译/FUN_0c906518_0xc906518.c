// FUN_0c906518 @ 0xc906518  (thumb)

undefined4 FUN_0c906518(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  
  FUN_0ca4ef40(6,0,0x2ccd84f4,0x2ccd84ec,0x2ce05d9c);
  FUN_0ca4ef40(6,0,0x2ccd8518,0x2ccd84ec,0x2ce05c34);
  if (iRam20119854 != 0) {
    FUN_0c8ee588();
    iRam20119854 = 0;
  }
  FUN_0ca4ef40(6,0,0x2ccd8538,0x2ccd84ec,0x2ce05d84);
  iVar2 = FUN_0c278a10(0x20119790);
  iVar6 = iRam20119794;
  if (iVar2 == 0) {
    return 0;
  }
  if (-1 < (int)(uRam201197c0 << 0x1d)) {
    return 0;
  }
  uVar12 = *(uint *)(iRam20119794 + 0x14c);
  if (uVar12 != 0) {
    puVar14 = (undefined4 *)(iRam20119794 + 0x148);
    puVar4 = puVar14;
    if (uVar12 != 1) {
      iVar2 = 0;
      uVar5 = 0;
      uVar3 = uVar12;
      do {
        uVar1 = uVar3 & 1;
        uVar3 = uVar3 >> 1;
        uVar5 = uVar1 | uVar5 << 1;
        iVar2 = iVar2 + 1;
      } while (uVar3 != 1);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar4 = (undefined4 *)*puVar4;
        if ((int)(uVar5 << 0x1f) < 0) {
          puVar4 = puVar4 + 1;
        }
        uVar5 = uVar5 >> 1;
      }
    }
    *(uint *)(iRam20119794 + 0x14c) = uVar12 - 1;
    piVar13 = (int *)*puVar4;
    *puVar4 = 0;
    iVar2 = iRam201197c8;
    if (piVar13 != (int *)0x201197c8) {
      *piVar13 = iRam201197c8;
      iVar8 = iRam201197cc;
      piVar13[1] = iRam201197cc;
      piVar13[2] = (int)piRam201197d0;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = piVar13;
        iVar8 = piVar13[1];
      }
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar13;
      }
      piVar15 = piRam201197d0;
      if (piRam201197d0 == (int *)0x0) {
        *(int **)(iVar6 + 0x148) = piVar13;
      }
      else {
        iVar6 = *piRam201197d0;
        if (iVar6 == 0x201197c8) {
          *piRam201197d0 = (int)piVar13;
        }
        if (iVar6 != 0x201197c8) {
          piVar15[1] = (int)piVar13;
        }
      }
      piVar15 = (int *)*piVar13;
      piVar7 = (int *)piVar13[1];
      if (piVar15 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar3 = piVar15[4];
      uVar12 = piVar13[4];
      uVar1 = piVar15[5];
      uVar5 = piVar13[5];
      uVar9 = (uVar1 - uVar5) - (uint)(uVar12 > uVar3);
      if (uVar5 < uVar1 || uVar1 - uVar5 < (uint)(uVar12 <= uVar3)) {
        if (uVar1 < uVar5 || uVar5 - uVar1 < (uint)(uVar3 <= uVar12)) {
          uVar10 = piVar13[9];
          uVar11 = piVar15[9];
          uVar9 = (uVar11 - uVar10) - (uint)((uint)piVar13[8] > (uint)piVar15[8]);
          if (uVar11 <= uVar10 && (uint)((uint)piVar13[8] <= (uint)piVar15[8]) <= uVar11 - uVar10)
          goto LAB_0c280b9e;
        }
        piVar15 = piVar13;
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar12 = uVar3;
        uVar5 = uVar1;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar3 = piVar7[4];
        uVar9 = piVar7[5];
        if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)(uVar12 <= uVar3)) {
          uVar1 = uVar5 - uVar9;
          bVar16 = uVar9 < uVar5;
          uVar9 = (uVar5 - uVar9) - (uint)(uVar3 > uVar12);
          if (bVar16 || uVar1 < (uVar3 <= uVar12)) {
            uVar12 = piVar7[9];
            uVar5 = piVar15[9];
            uVar9 = (uVar12 - uVar5) - (uint)((uint)piVar15[8] > (uint)piVar7[8]);
            if (uVar12 <= uVar5 && (uint)((uint)piVar15[8] <= (uint)piVar7[8]) <= uVar12 - uVar5)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar7 = piVar15;
        }
LAB_0c280b22:
        if (piVar13 == piVar7) goto LAB_0c280b5a;
        FUN_0c280968(puVar14,piVar13,piVar7,uVar9);
        piVar15 = (int *)*piVar13;
        piVar7 = (int *)piVar13[1];
        if (piVar15 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
        uVar12 = piVar13[4];
        piVar15 = piVar13;
        uVar5 = piVar13[5];
      } while( true );
    }
    if (*(int *)(iVar6 + 0x148) == 0x201197c8) {
      *(undefined4 *)(iVar6 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam201197c0 << 0x1d)) {
      return 0;
    }
  }
  uVar12 = uRam201197c0 & 0xfffffffb;
  iVar6 = uRam201197c0 << 0x1c;
  uRam201197c0 = uVar12;
  if (iVar6 < 0) {
    *(int *)(iRam20119794 + 4) = *(int *)(iRam20119794 + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar6 = piVar13[2];
  if (iVar6 == 0) goto LAB_0c280b76;
  uVar12 = piVar13[5];
  uVar5 = *(uint *)(iVar6 + 0x14);
  if (uVar5 < uVar12 || uVar12 - uVar5 < (uint)(*(uint *)(iVar6 + 0x10) <= (uint)piVar13[4])) {
    if (uVar5 <= uVar12 && (uint)((uint)piVar13[4] <= *(uint *)(iVar6 + 0x10)) <= uVar5 - uVar12)
    goto LAB_0c280b76;
    uVar12 = piVar13[9];
    uVar3 = *(uint *)(iVar6 + 0x24);
    bVar16 = *(uint *)(iVar6 + 0x20) <= (uint)piVar13[8];
    uVar5 = (uVar12 - uVar3) - (uint)!bVar16;
    if (uVar3 < uVar12 || uVar12 - uVar3 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar6,piVar13,uVar5);
  goto LAB_0c280b5a;
}


