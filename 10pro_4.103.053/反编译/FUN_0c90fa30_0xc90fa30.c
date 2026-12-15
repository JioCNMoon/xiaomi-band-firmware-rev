// FUN_0c90fa30 @ 0xc90fa30  (thumb)

int * FUN_0c90fa30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  
  iVar14 = *param_1;
  if (iVar14 == 0) {
    return param_1;
  }
  pcVar12 = *(code **)(iVar14 + 0x68);
  if (pcVar12 != (code *)0x0) {
    (*pcVar12)(iVar14,1,param_3,pcVar12,param_4);
  }
  piVar3 = (int *)func_0x0c597748(iVar14);
  iVar1 = iRam2011a95c;
  if (iVar14 != iRam2011a9bc) {
    return piVar3;
  }
  iRam2011a9bc = 0;
  if (-1 < (int)(uRam2011a988 << 0x1d)) {
    return (int *)0x0;
  }
  uVar13 = *(uint *)(iRam2011a95c + 0x14c);
  if (uVar13 != 0) {
    puVar15 = (undefined4 *)(iRam2011a95c + 0x148);
    puVar5 = puVar15;
    if (uVar13 != 1) {
      iVar14 = 0;
      uVar6 = 0;
      uVar4 = uVar13;
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar6 = uVar2 | uVar6 << 1;
        iVar14 = iVar14 + 1;
      } while (uVar4 != 1);
      for (; iVar14 != 0; iVar14 = iVar14 + -1) {
        puVar5 = (undefined4 *)*puVar5;
        if ((int)(uVar6 << 0x1f) < 0) {
          puVar5 = puVar5 + 1;
        }
        uVar6 = uVar6 >> 1;
      }
    }
    *(uint *)(iRam2011a95c + 0x14c) = uVar13 - 1;
    piVar3 = (int *)*puVar5;
    *puVar5 = 0;
    iVar14 = iRam2011a990;
    if (piVar3 != (int *)0x2011a990) {
      *piVar3 = iRam2011a990;
      iVar8 = iRam2011a994;
      piVar3[1] = iRam2011a994;
      piVar3[2] = (int)piRam2011a998;
      if (iVar14 != 0) {
        *(int **)(iVar14 + 8) = piVar3;
        iVar8 = piVar3[1];
      }
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar3;
      }
      piVar16 = piRam2011a998;
      if (piRam2011a998 == (int *)0x0) {
        *(int **)(iVar1 + 0x148) = piVar3;
      }
      else {
        iVar14 = *piRam2011a998;
        if (iVar14 == 0x2011a990) {
          *piRam2011a998 = (int)piVar3;
        }
        if (iVar14 != 0x2011a990) {
          piVar16[1] = (int)piVar3;
        }
      }
      piVar16 = (int *)*piVar3;
      piVar7 = (int *)piVar3[1];
      if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar16[4];
      uVar13 = piVar3[4];
      uVar2 = piVar16[5];
      uVar6 = piVar3[5];
      uVar9 = (uVar2 - uVar6) - (uint)(uVar13 > uVar4);
      if (uVar6 < uVar2 || uVar2 - uVar6 < (uint)(uVar13 <= uVar4)) {
        if (uVar2 < uVar6 || uVar6 - uVar2 < (uint)(uVar4 <= uVar13)) {
          uVar10 = piVar3[9];
          uVar11 = piVar16[9];
          uVar9 = (uVar11 - uVar10) - (uint)((uint)piVar3[8] > (uint)piVar16[8]);
          if (uVar11 <= uVar10 && (uint)((uint)piVar3[8] <= (uint)piVar16[8]) <= uVar11 - uVar10)
          goto LAB_0c280b9e;
        }
        piVar16 = piVar3;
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
        uVar9 = piVar7[5];
        if (uVar6 < uVar9 || uVar9 - uVar6 < (uint)(uVar13 <= uVar4)) {
          uVar2 = uVar6 - uVar9;
          bVar17 = uVar9 < uVar6;
          uVar9 = (uVar6 - uVar9) - (uint)(uVar4 > uVar13);
          if (bVar17 || uVar2 < (uVar4 <= uVar13)) {
            uVar13 = piVar7[9];
            uVar6 = piVar16[9];
            uVar9 = (uVar13 - uVar6) - (uint)((uint)piVar16[8] > (uint)piVar7[8]);
            if (uVar13 <= uVar6 && (uint)((uint)piVar16[8] <= (uint)piVar7[8]) <= uVar13 - uVar6)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar7 = piVar16;
        }
LAB_0c280b22:
        if (piVar3 == piVar7) goto LAB_0c280b5a;
        FUN_0c280968(puVar15,piVar3,piVar7,uVar9);
        piVar16 = (int *)*piVar3;
        piVar7 = (int *)piVar3[1];
        if (piVar16 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
        uVar13 = piVar3[4];
        piVar16 = piVar3;
        uVar6 = piVar3[5];
      } while( true );
    }
    if (*(int *)(iVar1 + 0x148) == 0x2011a990) {
      *(undefined4 *)(iVar1 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam2011a988 << 0x1d)) {
      return (int *)0x0;
    }
  }
  uVar13 = uRam2011a988 & 0xfffffffb;
  iVar14 = uRam2011a988 << 0x1c;
  uRam2011a988 = uVar13;
  if (iVar14 < 0) {
    *(int *)(iRam2011a95c + 4) = *(int *)(iRam2011a95c + 4) + -1;
  }
  return (int *)0x0;
LAB_0c280b5a:
  iVar14 = piVar3[2];
  if (iVar14 == 0) goto LAB_0c280b76;
  uVar13 = piVar3[5];
  uVar6 = *(uint *)(iVar14 + 0x14);
  if (uVar6 < uVar13 || uVar13 - uVar6 < (uint)(*(uint *)(iVar14 + 0x10) <= (uint)piVar3[4])) {
    if (uVar6 <= uVar13 && (uint)((uint)piVar3[4] <= *(uint *)(iVar14 + 0x10)) <= uVar6 - uVar13)
    goto LAB_0c280b76;
    uVar13 = piVar3[9];
    uVar4 = *(uint *)(iVar14 + 0x24);
    bVar17 = *(uint *)(iVar14 + 0x20) <= (uint)piVar3[8];
    uVar6 = (uVar13 - uVar4) - (uint)!bVar17;
    if (uVar4 < uVar13 || uVar13 - uVar4 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar14,piVar3,uVar6);
  goto LAB_0c280b5a;
}


