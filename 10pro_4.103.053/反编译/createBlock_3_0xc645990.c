// createBlock_3 @ 0xc645990  (thumb)

int createBlock_3(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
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
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return param_1;
  }
  iVar2 = func_0x0c596428(param_2);
  iVar8 = iRam2011a9bc;
  if (iVar2 != 0) {
    return iVar2;
  }
  if (iRam2011a9bc == 0) {
    return 0;
  }
  if (*(code **)(iRam2011a9bc + 0x68) != (code *)0x0) {
    (**(code **)(iRam2011a9bc + 0x68))(iRam2011a9bc,1);
  }
  iVar3 = func_0x0c597748(iVar8);
  iVar2 = iRam2011a95c;
  if (iVar8 != iRam2011a9bc) {
    return iVar3;
  }
  iRam2011a9bc = 0;
  if (-1 < (int)(uRam2011a988 << 0x1d)) {
    return 0;
  }
  uVar12 = *(uint *)(iRam2011a95c + 0x14c);
  if (uVar12 != 0) {
    puVar14 = (undefined4 *)(iRam2011a95c + 0x148);
    puVar5 = puVar14;
    if (uVar12 != 1) {
      iVar8 = 0;
      uVar6 = 0;
      uVar4 = uVar12;
      do {
        uVar1 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar6 = uVar1 | uVar6 << 1;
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
    *(uint *)(iRam2011a95c + 0x14c) = uVar12 - 1;
    piVar13 = (int *)*puVar5;
    *puVar5 = 0;
    iVar8 = iRam2011a990;
    if (piVar13 != (int *)0x2011a990) {
      *piVar13 = iRam2011a990;
      iVar3 = iRam2011a994;
      piVar13[1] = iRam2011a994;
      piVar13[2] = (int)piRam2011a998;
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar13;
        iVar3 = piVar13[1];
      }
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar13;
      }
      piVar15 = piRam2011a998;
      if (piRam2011a998 == (int *)0x0) {
        *(int **)(iVar2 + 0x148) = piVar13;
      }
      else {
        iVar8 = *piRam2011a998;
        if (iVar8 == 0x2011a990) {
          *piRam2011a998 = (int)piVar13;
        }
        if (iVar8 != 0x2011a990) {
          piVar15[1] = (int)piVar13;
        }
      }
      piVar15 = (int *)*piVar13;
      piVar7 = (int *)piVar13[1];
      if (piVar15 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar15[4];
      uVar12 = piVar13[4];
      uVar1 = piVar15[5];
      uVar6 = piVar13[5];
      uVar9 = (uVar1 - uVar6) - (uint)(uVar12 > uVar4);
      if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar12 <= uVar4)) {
        if (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(uVar4 <= uVar12)) {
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
        uVar12 = uVar4;
        uVar6 = uVar1;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar7[4];
        uVar9 = piVar7[5];
        if (uVar6 < uVar9 || uVar9 - uVar6 < (uint)(uVar12 <= uVar4)) {
          uVar1 = uVar6 - uVar9;
          bVar16 = uVar9 < uVar6;
          uVar9 = (uVar6 - uVar9) - (uint)(uVar4 > uVar12);
          if (bVar16 || uVar1 < (uVar4 <= uVar12)) {
            uVar12 = piVar7[9];
            uVar6 = piVar15[9];
            uVar9 = (uVar12 - uVar6) - (uint)((uint)piVar15[8] > (uint)piVar7[8]);
            if (uVar12 <= uVar6 && (uint)((uint)piVar15[8] <= (uint)piVar7[8]) <= uVar12 - uVar6)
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
        uVar6 = piVar13[5];
      } while( true );
    }
    if (*(int *)(iVar2 + 0x148) == 0x2011a990) {
      *(undefined4 *)(iVar2 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam2011a988 << 0x1d)) {
      return 0;
    }
  }
  uVar12 = uRam2011a988 & 0xfffffffb;
  iVar8 = uRam2011a988 << 0x1c;
  uRam2011a988 = uVar12;
  if (iVar8 < 0) {
    *(int *)(iRam2011a95c + 4) = *(int *)(iRam2011a95c + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar8 = piVar13[2];
  if (iVar8 == 0) goto LAB_0c280b76;
  uVar12 = piVar13[5];
  uVar6 = *(uint *)(iVar8 + 0x14);
  if (uVar6 < uVar12 || uVar12 - uVar6 < (uint)(*(uint *)(iVar8 + 0x10) <= (uint)piVar13[4])) {
    if (uVar6 <= uVar12 && (uint)((uint)piVar13[4] <= *(uint *)(iVar8 + 0x10)) <= uVar6 - uVar12)
    goto LAB_0c280b76;
    uVar12 = piVar13[9];
    uVar4 = *(uint *)(iVar8 + 0x24);
    bVar16 = *(uint *)(iVar8 + 0x20) <= (uint)piVar13[8];
    uVar6 = (uVar12 - uVar4) - (uint)!bVar16;
    if (uVar4 < uVar12 || uVar12 - uVar4 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar8,piVar13,uVar6);
  goto LAB_0c280b5a;
}


