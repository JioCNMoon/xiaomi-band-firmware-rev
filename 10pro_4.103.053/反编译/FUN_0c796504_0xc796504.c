// FUN_0c796504 @ 0xc796504  (thumb)

int FUN_0c796504(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  
  FUN_0ca4ef40(6,0,0x2cc95c7c,0x2cca1904,0x2cde16d8);
  FUN_0c77d744(6);
  iVar3 = norflash_calib_seq_pattern_valid_4();
  if (iVar3 != 2) {
    iVar3 = FUN_0c8da45c(0x2cca1904,0x10);
  }
  bRam201113c9 = bRam201113c9 + 1;
  if (bRam201113c9 < 3) {
    return iVar3;
  }
  uVar7 = *(uint *)(param_1 + 0x30);
  if (-1 < (int)(uVar7 << 0x1d)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 4);
  uVar13 = *(uint *)(iVar3 + 0x14c);
  if (uVar13 != 0) {
    puVar15 = (undefined4 *)(iVar3 + 0x148);
    puVar5 = puVar15;
    if (uVar13 != 1) {
      iVar8 = 0;
      uVar7 = 0;
      uVar4 = uVar13;
      do {
        uVar1 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar7 = uVar1 | uVar7 << 1;
        iVar8 = iVar8 + 1;
      } while (uVar4 != 1);
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar5 = (undefined4 *)*puVar5;
        if ((int)(uVar7 << 0x1f) < 0) {
          puVar5 = puVar5 + 1;
        }
        uVar7 = uVar7 >> 1;
      }
    }
    *(uint *)(iVar3 + 0x14c) = uVar13 - 1;
    piVar14 = (int *)*puVar5;
    piVar2 = (int *)(param_1 + 0x38);
    *puVar5 = 0;
    if (piVar2 != piVar14) {
      iVar8 = *(int *)(param_1 + 0x38);
      *piVar14 = iVar8;
      iVar9 = *(int *)(param_1 + 0x3c);
      piVar14[1] = iVar9;
      piVar14[2] = *(int *)(param_1 + 0x40);
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar14;
        iVar9 = piVar14[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar14;
      }
      puVar5 = *(undefined4 **)(param_1 + 0x40);
      if (puVar5 == (undefined4 *)0x0) {
        *(int **)(iVar3 + 0x148) = piVar14;
      }
      else {
        piVar6 = (int *)*puVar5;
        if (piVar2 == piVar6) {
          *puVar5 = piVar14;
        }
        if (piVar2 != piVar6) {
          puVar5[1] = piVar14;
        }
      }
      piVar2 = (int *)*piVar14;
      piVar6 = (int *)piVar14[1];
      if (piVar2 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar2[4];
      uVar7 = piVar14[4];
      uVar1 = piVar2[5];
      uVar13 = piVar14[5];
      uVar10 = (uVar1 - uVar13) - (uint)(uVar7 > uVar4);
      if (uVar13 < uVar1 || uVar1 - uVar13 < (uint)(uVar7 <= uVar4)) {
        if (uVar1 < uVar13 || uVar13 - uVar1 < (uint)(uVar4 <= uVar7)) {
          uVar11 = piVar14[9];
          uVar12 = piVar2[9];
          uVar10 = (uVar12 - uVar11) - (uint)((uint)piVar14[8] > (uint)piVar2[8]);
          if (uVar12 <= uVar11 && (uint)((uint)piVar14[8] <= (uint)piVar2[8]) <= uVar12 - uVar11)
          goto LAB_0c280b9e;
        }
        piVar2 = piVar14;
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar7 = uVar4;
        uVar13 = uVar1;
        if (piVar6 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar6[4];
        uVar10 = piVar6[5];
        if (uVar13 < uVar10 || uVar10 - uVar13 < (uint)(uVar7 <= uVar4)) {
          uVar1 = uVar13 - uVar10;
          bVar16 = uVar10 < uVar13;
          uVar10 = (uVar13 - uVar10) - (uint)(uVar4 > uVar7);
          if (bVar16 || uVar1 < (uVar4 <= uVar7)) {
            uVar7 = piVar6[9];
            uVar13 = piVar2[9];
            uVar10 = (uVar7 - uVar13) - (uint)((uint)piVar2[8] > (uint)piVar6[8]);
            if (uVar7 <= uVar13 && (uint)((uint)piVar2[8] <= (uint)piVar6[8]) <= uVar7 - uVar13)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar6 = piVar2;
        }
LAB_0c280b22:
        if (piVar14 == piVar6) goto LAB_0c280b5a;
        FUN_0c280968(puVar15,piVar14,piVar6,uVar10);
        piVar2 = (int *)*piVar14;
        piVar6 = (int *)piVar14[1];
        if (piVar2 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar7 = piVar14[4];
        piVar2 = piVar14;
        uVar13 = piVar14[5];
      } while( true );
    }
    if (piVar2 == *(int **)(iVar3 + 0x148)) {
      *(undefined4 *)(iVar3 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar7 = *(uint *)(param_1 + 0x30);
    if (-1 < (int)(uVar7 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(param_1 + 0x30) = uVar7 & 0xfffffffb;
  if ((int)(uVar7 << 0x1c) < 0) {
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar3 = piVar14[2];
  if (iVar3 == 0) goto LAB_0c280b76;
  uVar7 = piVar14[5];
  uVar13 = *(uint *)(iVar3 + 0x14);
  if (uVar13 < uVar7 || uVar7 - uVar13 < (uint)(*(uint *)(iVar3 + 0x10) <= (uint)piVar14[4])) {
    if (uVar13 <= uVar7 && (uint)((uint)piVar14[4] <= *(uint *)(iVar3 + 0x10)) <= uVar13 - uVar7)
    goto LAB_0c280b76;
    uVar7 = piVar14[9];
    uVar4 = *(uint *)(iVar3 + 0x24);
    bVar16 = *(uint *)(iVar3 + 0x20) <= (uint)piVar14[8];
    uVar13 = (uVar7 - uVar4) - (uint)!bVar16;
    if (uVar4 < uVar7 || uVar7 - uVar4 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar3,piVar14,uVar13);
  goto LAB_0c280b5a;
}


