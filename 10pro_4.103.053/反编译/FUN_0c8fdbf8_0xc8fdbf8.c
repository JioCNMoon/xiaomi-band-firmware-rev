// FUN_0c8fdbf8 @ 0xc8fdbf8  (thumb)

undefined4 FUN_0c8fdbf8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  
  if (param_1 != 0) {
    uRam20119180 = 20000;
    iVar2 = FUN_0c278a10(0x201191e8);
    if (iVar2 == 0) {
      FUN_0c2789f0(uRam200fdf10);
      FUN_0c280bc0(0x201191e8,0xc8fda11,0,0,0,0);
    }
    if (param_2 != 0) {
      uRam20119180 = 20000;
      FUN_0c9f3454(0x200eb4a0);
      uVar4 = func_0x0c595ca0();
      if (9999 < uVar4) {
        uVar4 = 10000;
      }
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      FUN_0c280bc0(0x201191e8,0xc8fda11,uVar4,0,0,0);
      FUN_0c9f2ce4(0x200eb4a0);
    }
    uVar3 = FUN_0ca6c144(0,0x20119188,0xc8fda99,0,100000,0);
    return uVar3;
  }
  uRam20119180 = 0xffffffff;
  iVar2 = FUN_0c278a10(0x201191e8);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    uRam20119180 = 20000;
    FUN_0c9f3454(0x200eb4a0);
    uVar4 = func_0x0c595ca0();
    if (9999 < uVar4) {
      uVar4 = 10000;
    }
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    FUN_0c280bc0(0x201191e8,0xc8fda11,uVar4,0,0,0);
    FUN_0c9f2ce4(0x200eb4a0);
  }
  iVar2 = iRam201191ec;
  if (-1 < (int)(uRam20119218 << 0x1d)) {
    return 0;
  }
  uVar4 = *(uint *)(iRam201191ec + 0x14c);
  if (uVar4 != 0) {
    puVar15 = (undefined4 *)(iRam201191ec + 0x148);
    puVar6 = puVar15;
    if (uVar4 != 1) {
      iVar9 = 0;
      uVar7 = 0;
      uVar5 = uVar4;
      do {
        uVar1 = uVar5 & 1;
        uVar5 = uVar5 >> 1;
        uVar7 = uVar1 | uVar7 << 1;
        iVar9 = iVar9 + 1;
      } while (uVar5 != 1);
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar6 = (undefined4 *)*puVar6;
        if ((int)(uVar7 << 0x1f) < 0) {
          puVar6 = puVar6 + 1;
        }
        uVar7 = uVar7 >> 1;
      }
    }
    *(uint *)(iRam201191ec + 0x14c) = uVar4 - 1;
    piVar14 = (int *)*puVar6;
    *puVar6 = 0;
    iVar9 = iRam20119220;
    if (piVar14 != (int *)0x20119220) {
      *piVar14 = iRam20119220;
      iVar10 = iRam20119224;
      piVar14[1] = iRam20119224;
      piVar14[2] = (int)piRam20119228;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar14;
        iVar10 = piVar14[1];
      }
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar14;
      }
      piVar16 = piRam20119228;
      if (piRam20119228 == (int *)0x0) {
        *(int **)(iVar2 + 0x148) = piVar14;
      }
      else {
        iVar2 = *piRam20119228;
        if (iVar2 == 0x20119220) {
          *piRam20119228 = (int)piVar14;
        }
        if (iVar2 != 0x20119220) {
          piVar16[1] = (int)piVar14;
        }
      }
      piVar16 = (int *)*piVar14;
      piVar8 = (int *)piVar14[1];
      if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar5 = piVar16[4];
      uVar4 = piVar14[4];
      uVar1 = piVar16[5];
      uVar7 = piVar14[5];
      uVar11 = (uVar1 - uVar7) - (uint)(uVar4 > uVar5);
      if (uVar7 < uVar1 || uVar1 - uVar7 < (uint)(uVar4 <= uVar5)) {
        if (uVar1 < uVar7 || uVar7 - uVar1 < (uint)(uVar5 <= uVar4)) {
          uVar12 = piVar14[9];
          uVar13 = piVar16[9];
          uVar11 = (uVar13 - uVar12) - (uint)((uint)piVar14[8] > (uint)piVar16[8]);
          if (uVar13 <= uVar12 && (uint)((uint)piVar14[8] <= (uint)piVar16[8]) <= uVar13 - uVar12)
          goto LAB_0c280b9e;
        }
        piVar16 = piVar14;
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar4 = uVar5;
        uVar7 = uVar1;
        if (piVar8 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar5 = piVar8[4];
        uVar11 = piVar8[5];
        if (uVar7 < uVar11 || uVar11 - uVar7 < (uint)(uVar4 <= uVar5)) {
          uVar1 = uVar7 - uVar11;
          bVar17 = uVar11 < uVar7;
          uVar11 = (uVar7 - uVar11) - (uint)(uVar5 > uVar4);
          if (bVar17 || uVar1 < (uVar5 <= uVar4)) {
            uVar4 = piVar8[9];
            uVar7 = piVar16[9];
            uVar11 = (uVar4 - uVar7) - (uint)((uint)piVar16[8] > (uint)piVar8[8]);
            if (uVar4 <= uVar7 && (uint)((uint)piVar16[8] <= (uint)piVar8[8]) <= uVar4 - uVar7)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar8 = piVar16;
        }
LAB_0c280b22:
        if (piVar14 == piVar8) goto LAB_0c280b5a;
        FUN_0c280968(puVar15,piVar14,piVar8,uVar11);
        piVar16 = (int *)*piVar14;
        piVar8 = (int *)piVar14[1];
        if (piVar16 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        uVar4 = piVar14[4];
        piVar16 = piVar14;
        uVar7 = piVar14[5];
      } while( true );
    }
    if (*(int *)(iVar2 + 0x148) == 0x20119220) {
      *(undefined4 *)(iVar2 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam20119218 << 0x1d)) {
      return 0;
    }
  }
  uVar4 = uRam20119218 & 0xfffffffb;
  iVar2 = uRam20119218 << 0x1c;
  uRam20119218 = uVar4;
  if (iVar2 < 0) {
    *(int *)(iRam201191ec + 4) = *(int *)(iRam201191ec + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar2 = piVar14[2];
  if (iVar2 == 0) goto LAB_0c280b76;
  uVar4 = piVar14[5];
  uVar7 = *(uint *)(iVar2 + 0x14);
  if (uVar7 < uVar4 || uVar4 - uVar7 < (uint)(*(uint *)(iVar2 + 0x10) <= (uint)piVar14[4])) {
    if (uVar7 <= uVar4 && (uint)((uint)piVar14[4] <= *(uint *)(iVar2 + 0x10)) <= uVar7 - uVar4)
    goto LAB_0c280b76;
    uVar4 = piVar14[9];
    uVar5 = *(uint *)(iVar2 + 0x24);
    bVar17 = *(uint *)(iVar2 + 0x20) <= (uint)piVar14[8];
    uVar7 = (uVar4 - uVar5) - (uint)!bVar17;
    if (uVar5 < uVar4 || uVar4 - uVar5 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar2,piVar14,uVar7);
  goto LAB_0c280b5a;
}


