// FUN_0c6f4e2c @ 0xc6f4e2c  (thumb)

int FUN_0c6f4e2c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  
  iVar13 = *(int *)(param_1 + 0xc);
  if (iVar13 == 0) {
    iVar13 = FUN_0ca4ef40(3,0,0x2cc773e8,0x2cc0608c,0x2cdd5064);
    return iVar13;
  }
  iVar2 = FUN_0c6f03d4(0x140001,0,0);
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x34))(iVar2,iVar13);
    iVar2 = FUN_0c6f0428(iVar2);
  }
  iVar13 = iRam2011a9bc;
  if (iRam2011a9bc == 0) {
    return iVar2;
  }
  if (*(code **)(iRam2011a9bc + 0x68) != (code *)0x0) {
    (**(code **)(iRam2011a9bc + 0x68))(iRam2011a9bc,1);
  }
  iVar3 = func_0x0c597748(iVar13);
  iVar2 = iRam2011a95c;
  if (iVar13 != iRam2011a9bc) {
    return iVar3;
  }
  iRam2011a9bc = 0;
  if (-1 < (int)(uRam2011a988 << 0x1d)) {
    return 0;
  }
  uVar11 = *(uint *)(iRam2011a95c + 0x14c);
  if (uVar11 != 0) {
    puVar14 = (undefined4 *)(iRam2011a95c + 0x148);
    puVar5 = puVar14;
    if (uVar11 != 1) {
      iVar13 = 0;
      uVar6 = 0;
      uVar4 = uVar11;
      do {
        uVar1 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar6 = uVar1 | uVar6 << 1;
        iVar13 = iVar13 + 1;
      } while (uVar4 != 1);
      for (; iVar13 != 0; iVar13 = iVar13 + -1) {
        puVar5 = (undefined4 *)*puVar5;
        if ((int)(uVar6 << 0x1f) < 0) {
          puVar5 = puVar5 + 1;
        }
        uVar6 = uVar6 >> 1;
      }
    }
    *(uint *)(iRam2011a95c + 0x14c) = uVar11 - 1;
    piVar12 = (int *)*puVar5;
    *puVar5 = 0;
    iVar13 = iRam2011a990;
    if (piVar12 != (int *)0x2011a990) {
      *piVar12 = iRam2011a990;
      iVar3 = iRam2011a994;
      piVar12[1] = iRam2011a994;
      piVar12[2] = (int)piRam2011a998;
      if (iVar13 != 0) {
        *(int **)(iVar13 + 8) = piVar12;
        iVar3 = piVar12[1];
      }
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar12;
      }
      piVar15 = piRam2011a998;
      if (piRam2011a998 == (int *)0x0) {
        *(int **)(iVar2 + 0x148) = piVar12;
      }
      else {
        iVar13 = *piRam2011a998;
        if (iVar13 == 0x2011a990) {
          *piRam2011a998 = (int)piVar12;
        }
        if (iVar13 != 0x2011a990) {
          piVar15[1] = (int)piVar12;
        }
      }
      piVar15 = (int *)*piVar12;
      piVar7 = (int *)piVar12[1];
      if (piVar15 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar15[4];
      uVar11 = piVar12[4];
      uVar1 = piVar15[5];
      uVar6 = piVar12[5];
      uVar8 = (uVar1 - uVar6) - (uint)(uVar11 > uVar4);
      if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar11 <= uVar4)) {
        if (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(uVar4 <= uVar11)) {
          uVar9 = piVar12[9];
          uVar10 = piVar15[9];
          uVar8 = (uVar10 - uVar9) - (uint)((uint)piVar12[8] > (uint)piVar15[8]);
          if (uVar10 <= uVar9 && (uint)((uint)piVar12[8] <= (uint)piVar15[8]) <= uVar10 - uVar9)
          goto LAB_0c280b9e;
        }
        piVar15 = piVar12;
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar11 = uVar4;
        uVar6 = uVar1;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar7[4];
        uVar8 = piVar7[5];
        if (uVar6 < uVar8 || uVar8 - uVar6 < (uint)(uVar11 <= uVar4)) {
          uVar1 = uVar6 - uVar8;
          bVar16 = uVar8 < uVar6;
          uVar8 = (uVar6 - uVar8) - (uint)(uVar4 > uVar11);
          if (bVar16 || uVar1 < (uVar4 <= uVar11)) {
            uVar11 = piVar7[9];
            uVar6 = piVar15[9];
            uVar8 = (uVar11 - uVar6) - (uint)((uint)piVar15[8] > (uint)piVar7[8]);
            if (uVar11 <= uVar6 && (uint)((uint)piVar15[8] <= (uint)piVar7[8]) <= uVar11 - uVar6)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar7 = piVar15;
        }
LAB_0c280b22:
        if (piVar12 == piVar7) goto LAB_0c280b5a;
        FUN_0c280968(puVar14,piVar12,piVar7,uVar8);
        piVar15 = (int *)*piVar12;
        piVar7 = (int *)piVar12[1];
        if (piVar15 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
        uVar11 = piVar12[4];
        piVar15 = piVar12;
        uVar6 = piVar12[5];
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
  uVar11 = uRam2011a988 & 0xfffffffb;
  iVar13 = uRam2011a988 << 0x1c;
  uRam2011a988 = uVar11;
  if (iVar13 < 0) {
    *(int *)(iRam2011a95c + 4) = *(int *)(iRam2011a95c + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar13 = piVar12[2];
  if (iVar13 == 0) goto LAB_0c280b76;
  uVar11 = piVar12[5];
  uVar6 = *(uint *)(iVar13 + 0x14);
  if (uVar6 < uVar11 || uVar11 - uVar6 < (uint)(*(uint *)(iVar13 + 0x10) <= (uint)piVar12[4])) {
    if (uVar6 <= uVar11 && (uint)((uint)piVar12[4] <= *(uint *)(iVar13 + 0x10)) <= uVar6 - uVar11)
    goto LAB_0c280b76;
    uVar11 = piVar12[9];
    uVar4 = *(uint *)(iVar13 + 0x24);
    bVar16 = *(uint *)(iVar13 + 0x20) <= (uint)piVar12[8];
    uVar6 = (uVar11 - uVar4) - (uint)!bVar16;
    if (uVar4 < uVar11 || uVar11 - uVar4 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar13,piVar12,uVar6);
  goto LAB_0c280b5a;
}


