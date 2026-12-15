// FUN_0c7f3620 @ 0xc7f3620  (thumb)

undefined4 FUN_0c7f3620(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  uint uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cca6f9c,0x2cca65c0,0x2cde9628);
  uVar16 = 1;
  FUN_0ca4ef40(6,0,0x2cca6fc0,0x2cca65c0,0x2cde9538,1);
  func_0x0c596e18(auStack_d8,0,200);
  uStack_d0 = 0x102;
  auStack_d8[0] = 2;
  FUN_0c903338(auStack_d8);
  if (iRam20113d30 != 0) {
    FUN_0ca4ef40(6,0,0x2cca6fec,0x2cca65c0,0x2cde9520,uVar16);
    FUN_0c8ee588(iRam20113d30);
    iRam20113d30 = 0;
  }
  FUN_0c280a18(0x20113bb0);
  iVar5 = iRam20113cd4;
  if (-1 < (int)(uRam20113d00 << 0x1d)) {
    return 0;
  }
  uVar11 = *(uint *)(iRam20113cd4 + 0x14c);
  if (uVar11 != 0) {
    puVar13 = (undefined4 *)(iRam20113cd4 + 0x148);
    puVar3 = puVar13;
    if (uVar11 != 1) {
      iVar7 = 0;
      uVar4 = 0;
      uVar2 = uVar11;
      do {
        uVar1 = uVar2 & 1;
        uVar2 = uVar2 >> 1;
        uVar4 = uVar1 | uVar4 << 1;
        iVar7 = iVar7 + 1;
      } while (uVar2 != 1);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar3 = (undefined4 *)*puVar3;
        if ((int)(uVar4 << 0x1f) < 0) {
          puVar3 = puVar3 + 1;
        }
        uVar4 = uVar4 >> 1;
      }
    }
    *(uint *)(iRam20113cd4 + 0x14c) = uVar11 - 1;
    piVar12 = (int *)*puVar3;
    *puVar3 = 0;
    iVar7 = iRam20113d08;
    if (piVar12 != (int *)0x20113d08) {
      *piVar12 = iRam20113d08;
      iVar8 = iRam20113d0c;
      piVar12[1] = iRam20113d0c;
      piVar12[2] = (int)piRam20113d10;
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar12;
        iVar8 = piVar12[1];
      }
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar12;
      }
      piVar14 = piRam20113d10;
      if (piRam20113d10 == (int *)0x0) {
        *(int **)(iVar5 + 0x148) = piVar12;
      }
      else {
        iVar5 = *piRam20113d10;
        if (iVar5 == 0x20113d08) {
          *piRam20113d10 = (int)piVar12;
        }
        if (iVar5 != 0x20113d08) {
          piVar14[1] = (int)piVar12;
        }
      }
      piVar14 = (int *)*piVar12;
      piVar6 = (int *)piVar12[1];
      if (piVar14 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar2 = piVar14[4];
      uVar11 = piVar12[4];
      uVar1 = piVar14[5];
      uVar4 = piVar12[5];
      uVar9 = (uVar1 - uVar4) - (uint)(uVar11 > uVar2);
      if (uVar4 < uVar1 || uVar1 - uVar4 < (uint)(uVar11 <= uVar2)) {
        if (uVar1 < uVar4 || uVar4 - uVar1 < (uint)(uVar2 <= uVar11)) {
          uStack_24 = piVar12[9];
          uVar10 = piVar14[9];
          uVar9 = (uVar10 - uStack_24) - (uint)((uint)piVar12[8] > (uint)piVar14[8]);
          if (uVar10 <= uStack_24 &&
              (uint)((uint)piVar12[8] <= (uint)piVar14[8]) <= uVar10 - uStack_24) goto LAB_0c280b9e;
        }
        piVar14 = piVar12;
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar11 = uVar2;
        uVar4 = uVar1;
        if (piVar6 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar2 = piVar6[4];
        uVar9 = piVar6[5];
        if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)(uVar11 <= uVar2)) {
          uVar1 = uVar4 - uVar9;
          bVar15 = uVar9 < uVar4;
          uVar9 = (uVar4 - uVar9) - (uint)(uVar2 > uVar11);
          if (bVar15 || uVar1 < (uVar2 <= uVar11)) {
            uVar11 = piVar6[9];
            uVar4 = piVar14[9];
            uVar9 = (uVar11 - uVar4) - (uint)((uint)piVar14[8] > (uint)piVar6[8]);
            if (uVar11 <= uVar4 && (uint)((uint)piVar14[8] <= (uint)piVar6[8]) <= uVar11 - uVar4)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar6 = piVar14;
        }
LAB_0c280b22:
        if (piVar12 == piVar6) goto LAB_0c280b5a;
        FUN_0c280968(puVar13,piVar12,piVar6,uVar9);
        piVar14 = (int *)*piVar12;
        piVar6 = (int *)piVar12[1];
        if (piVar14 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar11 = piVar12[4];
        piVar14 = piVar12;
        uVar4 = piVar12[5];
      } while( true );
    }
    if (*(int *)(iVar5 + 0x148) == 0x20113d08) {
      *(undefined4 *)(iVar5 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam20113d00 << 0x1d)) {
      return 0;
    }
  }
  uVar11 = uRam20113d00 & 0xfffffffb;
  iVar5 = uRam20113d00 << 0x1c;
  uRam20113d00 = uVar11;
  if (iVar5 < 0) {
    *(int *)(iRam20113cd4 + 4) = *(int *)(iRam20113cd4 + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar5 = piVar12[2];
  if (iVar5 == 0) goto LAB_0c280b76;
  uVar11 = piVar12[5];
  uVar4 = *(uint *)(iVar5 + 0x14);
  if (uVar4 < uVar11 || uVar11 - uVar4 < (uint)(*(uint *)(iVar5 + 0x10) <= (uint)piVar12[4])) {
    if (uVar4 <= uVar11 && (uint)((uint)piVar12[4] <= *(uint *)(iVar5 + 0x10)) <= uVar4 - uVar11)
    goto LAB_0c280b76;
    uVar11 = piVar12[9];
    uVar2 = *(uint *)(iVar5 + 0x24);
    bVar15 = *(uint *)(iVar5 + 0x20) <= (uint)piVar12[8];
    uVar4 = (uVar11 - uVar2) - (uint)!bVar15;
    if (uVar2 < uVar11 || uVar11 - uVar2 < (uint)bVar15) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar13,iVar5,piVar12,uVar4);
  goto LAB_0c280b5a;
}


