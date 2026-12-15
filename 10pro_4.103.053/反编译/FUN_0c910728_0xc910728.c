// FUN_0c910728 @ 0xc910728  (thumb)

undefined4 FUN_0c910728(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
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
  
  iVar8 = iRam2011a9bc;
  if (iRam2011a9bc == 0) {
    return param_1;
  }
  if (*(code **)(iRam2011a9bc + 0x68) != (code *)0x0) {
    (**(code **)(iRam2011a9bc + 0x68))(iRam2011a9bc,1);
  }
  uVar3 = func_0x0c597748(iVar8);
  iVar1 = iRam2011a95c;
  if (iVar8 != iRam2011a9bc) {
    return uVar3;
  }
  iRam2011a9bc = 0;
  if (-1 < (int)(uRam2011a988 << 0x1d)) {
    return 0;
  }
  uVar13 = *(uint *)(iRam2011a95c + 0x14c);
  if (uVar13 != 0) {
    puVar15 = (undefined4 *)(iRam2011a95c + 0x148);
    puVar5 = puVar15;
    if (uVar13 != 1) {
      iVar8 = 0;
      uVar6 = 0;
      uVar4 = uVar13;
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar6 = uVar2 | uVar6 << 1;
        iVar8 = iVar8 + 1;
      } while (uVar4 != 1);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar5 = (undefined4 *)*puVar5;
        if ((int)(uVar6 << 0x1f) < 0) {
          puVar5 = puVar5 + 1;
        }
        uVar6 = uVar6 >> 1;
      }
    }
    *(uint *)(iRam2011a95c + 0x14c) = uVar13 - 1;
    piVar14 = (int *)*puVar5;
    *puVar5 = 0;
    iVar8 = iRam2011a990;
    if (piVar14 != (int *)0x2011a990) {
      *piVar14 = iRam2011a990;
      iVar9 = iRam2011a994;
      piVar14[1] = iRam2011a994;
      piVar14[2] = (int)piRam2011a998;
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar14;
        iVar9 = piVar14[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar14;
      }
      piVar16 = piRam2011a998;
      if (piRam2011a998 == (int *)0x0) {
        *(int **)(iVar1 + 0x148) = piVar14;
      }
      else {
        iVar8 = *piRam2011a998;
        if (iVar8 == 0x2011a990) {
          *piRam2011a998 = (int)piVar14;
        }
        if (iVar8 != 0x2011a990) {
          piVar16[1] = (int)piVar14;
        }
      }
      piVar16 = (int *)*piVar14;
      piVar7 = (int *)piVar14[1];
      if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar16[4];
      uVar13 = piVar14[4];
      uVar2 = piVar16[5];
      uVar6 = piVar14[5];
      uVar10 = (uVar2 - uVar6) - (uint)(uVar13 > uVar4);
      if (uVar6 < uVar2 || uVar2 - uVar6 < (uint)(uVar13 <= uVar4)) {
        if (uVar2 < uVar6 || uVar6 - uVar2 < (uint)(uVar4 <= uVar13)) {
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
        uVar13 = uVar4;
        uVar6 = uVar2;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar7[4];
        uVar10 = piVar7[5];
        if (uVar6 < uVar10 || uVar10 - uVar6 < (uint)(uVar13 <= uVar4)) {
          uVar2 = uVar6 - uVar10;
          bVar17 = uVar10 < uVar6;
          uVar10 = (uVar6 - uVar10) - (uint)(uVar4 > uVar13);
          if (bVar17 || uVar2 < (uVar4 <= uVar13)) {
            uVar13 = piVar7[9];
            uVar6 = piVar16[9];
            uVar10 = (uVar13 - uVar6) - (uint)((uint)piVar16[8] > (uint)piVar7[8]);
            if (uVar13 <= uVar6 && (uint)((uint)piVar16[8] <= (uint)piVar7[8]) <= uVar13 - uVar6)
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
        uVar6 = piVar14[5];
      } while( true );
    }
    if (*(int *)(iVar1 + 0x148) == 0x2011a990) {
      *(undefined4 *)(iVar1 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam2011a988 << 0x1d)) {
      return 0;
    }
  }
  uVar13 = uRam2011a988 & 0xfffffffb;
  iVar8 = uRam2011a988 << 0x1c;
  uRam2011a988 = uVar13;
  if (iVar8 < 0) {
    *(int *)(iRam2011a95c + 4) = *(int *)(iRam2011a95c + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar8 = piVar14[2];
  if (iVar8 == 0) goto LAB_0c280b76;
  uVar13 = piVar14[5];
  uVar6 = *(uint *)(iVar8 + 0x14);
  if (uVar6 < uVar13 || uVar13 - uVar6 < (uint)(*(uint *)(iVar8 + 0x10) <= (uint)piVar14[4])) {
    if (uVar6 <= uVar13 && (uint)((uint)piVar14[4] <= *(uint *)(iVar8 + 0x10)) <= uVar6 - uVar13)
    goto LAB_0c280b76;
    uVar13 = piVar14[9];
    uVar4 = *(uint *)(iVar8 + 0x24);
    bVar17 = *(uint *)(iVar8 + 0x20) <= (uint)piVar14[8];
    uVar6 = (uVar13 - uVar4) - (uint)!bVar17;
    if (uVar4 < uVar13 || uVar13 - uVar4 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar8,piVar14,uVar6);
  goto LAB_0c280b5a;
}


