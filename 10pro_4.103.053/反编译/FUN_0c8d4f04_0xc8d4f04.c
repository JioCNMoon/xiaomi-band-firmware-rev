// FUN_0c8d4f04 @ 0xc8d4f04  (thumb)

int FUN_0c8d4f04(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  
  iVar2 = iRam201177a4;
  if (param_1 != 1) {
    if (param_1 == 0) {
      FUN_0c280a18(0x201177a0);
      iVar2 = FUN_0c280bc0(0x201177a0,0xc8d486d,500,0,500,0);
      return iVar2;
    }
    return param_1;
  }
  uRam20117798 = 1;
  if (-1 < (int)(uRam201177d0 << 0x1d)) {
    return 0;
  }
  uVar12 = *(uint *)(iRam201177a4 + 0x14c);
  uRam20117798 = 1;
  if (uVar12 != 0) {
    puVar14 = (undefined4 *)(iRam201177a4 + 0x148);
    puVar4 = puVar14;
    if (uVar12 != 1) {
      iVar7 = 0;
      uVar5 = 0;
      uVar3 = uVar12;
      do {
        uVar1 = uVar3 & 1;
        uVar3 = uVar3 >> 1;
        uVar5 = uVar1 | uVar5 << 1;
        iVar7 = iVar7 + 1;
      } while (uVar3 != 1);
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar4 = (undefined4 *)*puVar4;
        if ((int)(uVar5 << 0x1f) < 0) {
          puVar4 = puVar4 + 1;
        }
        uVar5 = uVar5 >> 1;
      }
    }
    *(uint *)(iRam201177a4 + 0x14c) = uVar12 - 1;
    piVar13 = (int *)*puVar4;
    *puVar4 = 0;
    iVar7 = iRam201177d8;
    if (piVar13 != (int *)0x201177d8) {
      *piVar13 = iRam201177d8;
      iVar8 = iRam201177dc;
      piVar13[1] = iRam201177dc;
      piVar13[2] = (int)piRam201177e0;
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar13;
        iVar8 = piVar13[1];
      }
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar13;
      }
      piVar15 = piRam201177e0;
      if (piRam201177e0 == (int *)0x0) {
        *(int **)(iVar2 + 0x148) = piVar13;
      }
      else {
        iVar2 = *piRam201177e0;
        if (iVar2 == 0x201177d8) {
          *piRam201177e0 = (int)piVar13;
        }
        if (iVar2 != 0x201177d8) {
          piVar15[1] = (int)piVar13;
        }
      }
      piVar15 = (int *)*piVar13;
      piVar6 = (int *)piVar13[1];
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
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar12 = uVar3;
        uVar5 = uVar1;
        if (piVar6 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar3 = piVar6[4];
        uVar9 = piVar6[5];
        if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)(uVar12 <= uVar3)) {
          uVar1 = uVar5 - uVar9;
          bVar16 = uVar9 < uVar5;
          uVar9 = (uVar5 - uVar9) - (uint)(uVar3 > uVar12);
          if (bVar16 || uVar1 < (uVar3 <= uVar12)) {
            uVar12 = piVar6[9];
            uVar5 = piVar15[9];
            uVar9 = (uVar12 - uVar5) - (uint)((uint)piVar15[8] > (uint)piVar6[8]);
            if (uVar12 <= uVar5 && (uint)((uint)piVar15[8] <= (uint)piVar6[8]) <= uVar12 - uVar5)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar6 = piVar15;
        }
LAB_0c280b22:
        if (piVar13 == piVar6) goto LAB_0c280b5a;
        FUN_0c280968(puVar14,piVar13,piVar6,uVar9);
        piVar15 = (int *)*piVar13;
        piVar6 = (int *)piVar13[1];
        if (piVar15 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar12 = piVar13[4];
        piVar15 = piVar13;
        uVar5 = piVar13[5];
      } while( true );
    }
    if (*(int *)(iVar2 + 0x148) == 0x201177d8) {
      *(undefined4 *)(iVar2 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam201177d0 << 0x1d)) {
      return 0;
    }
  }
  uVar12 = uRam201177d0 & 0xfffffffb;
  iVar2 = uRam201177d0 << 0x1c;
  uRam201177d0 = uVar12;
  if (iVar2 < 0) {
    *(int *)(iRam201177a4 + 4) = *(int *)(iRam201177a4 + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar2 = piVar13[2];
  if (iVar2 == 0) goto LAB_0c280b76;
  uVar12 = piVar13[5];
  uVar5 = *(uint *)(iVar2 + 0x14);
  if (uVar5 < uVar12 || uVar12 - uVar5 < (uint)(*(uint *)(iVar2 + 0x10) <= (uint)piVar13[4])) {
    if (uVar5 <= uVar12 && (uint)((uint)piVar13[4] <= *(uint *)(iVar2 + 0x10)) <= uVar5 - uVar12)
    goto LAB_0c280b76;
    uVar12 = piVar13[9];
    uVar3 = *(uint *)(iVar2 + 0x24);
    bVar16 = *(uint *)(iVar2 + 0x20) <= (uint)piVar13[8];
    uVar5 = (uVar12 - uVar3) - (uint)!bVar16;
    if (uVar3 < uVar12 || uVar12 - uVar3 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar2,piVar13,uVar5);
  goto LAB_0c280b5a;
}


