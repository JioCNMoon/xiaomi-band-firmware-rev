// FUN_0c714850 @ 0xc714850  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c714740) */

int FUN_0c714850(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  bool bVar18;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0x2cdd67b8;
  FUN_0ca4ef40(6,0,0x2cc49338);
  iVar16 = *(int *)(param_1 + 4);
  uVar7 = (uint)*(byte *)(iVar16 + 0x3b);
  *(undefined1 *)(iVar16 + 0x3c) = 2;
  if ((6 < uVar7) || (-1 < (int)((0x52U >> uVar7) << 0x1f))) {
    uStack_1c = *(undefined4 *)(iVar16 + 4);
    uStack_20 = 0x2cdd6808;
    iVar16 = FUN_0ca4ef40(3,0,0x2cc7bfc0,0x2cc452d0);
    return iVar16;
  }
  uStack_20 = *(undefined4 *)(uVar7 * 4 + 0x2cdd6840);
  *(undefined1 *)(iVar16 + 0x3b) = 2;
  uStack_1c = 0x2cc7c0ec;
  uStack_24 = *(uint *)(iVar16 + 4);
  uStack_28 = 0x2cdd6828;
  FUN_0ca4ef40(6,0,0x2cc7c0c8,0x2cc452d0);
  FUN_0c8f7474(0x26,&stack0xffffffe8,1);
  uVar1 = uRam2cdd684c;
  if (*(char *)(iVar16 + 0x39) != '\0') {
    if (iVar16 == 0) {
      return -1;
    }
    uVar7 = (uint)*(byte *)(iVar16 + 0x3b);
    if (uVar7 - 1 < 2) {
      uVar13 = *(undefined4 *)(uVar7 * 4 + 0x2cdd6840);
      *(undefined1 *)(iVar16 + 0x3b) = 3;
      FUN_0ca4ef40(6,0,0x2cc7c0c8,0x2cc452d0,0x2cdd6828,*(undefined4 *)(iVar16 + 4),uVar13,uVar1);
      uStack_48 = *(undefined4 *)(iVar16 + 4);
      uStack_4c = 3;
      FUN_0c8f7474(0x26,&uStack_4c,1);
      iVar16 = 0;
    }
    else {
      FUN_0c714388(*(undefined4 *)(iVar16 + 4),uVar7,3);
      iVar16 = -1;
    }
    return iVar16;
  }
  *(undefined1 *)(iVar16 + 0x39) = 1;
  if (*(int *)(iVar16 + 0x30) != 0) {
    FUN_0c718ab0();
  }
  iVar4 = FUN_0c7144c8(iVar16,3);
  if ((*(char *)(iVar16 + 0x1e) == '\0') || (iVar4 = *(int *)(iVar16 + 0x40), iVar4 == 0)) {
    return iVar4;
  }
  uVar7 = *(uint *)(iVar4 + 0x30);
  if (-1 < (int)(uVar7 << 0x1d)) {
    return 0;
  }
  iVar16 = *(int *)(iVar4 + 4);
  uVar14 = *(uint *)(iVar16 + 0x14c);
  if (uVar14 != 0) {
    puVar17 = (undefined4 *)(iVar16 + 0x148);
    puVar6 = puVar17;
    if (uVar14 != 1) {
      iVar9 = 0;
      uVar7 = 0;
      uVar5 = uVar14;
      do {
        uVar2 = uVar5 & 1;
        uVar5 = uVar5 >> 1;
        uVar7 = uVar2 | uVar7 << 1;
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
    *(uint *)(iVar16 + 0x14c) = uVar14 - 1;
    piVar15 = (int *)*puVar6;
    piVar3 = (int *)(iVar4 + 0x38);
    *puVar6 = 0;
    if (piVar3 != piVar15) {
      iVar9 = *(int *)(iVar4 + 0x38);
      *piVar15 = iVar9;
      iVar10 = *(int *)(iVar4 + 0x3c);
      piVar15[1] = iVar10;
      piVar15[2] = *(int *)(iVar4 + 0x40);
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar15;
        iVar10 = piVar15[1];
      }
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar15;
      }
      puVar6 = *(undefined4 **)(iVar4 + 0x40);
      if (puVar6 == (undefined4 *)0x0) {
        *(int **)(iVar16 + 0x148) = piVar15;
      }
      else {
        piVar8 = (int *)*puVar6;
        if (piVar3 == piVar8) {
          *puVar6 = piVar15;
        }
        if (piVar3 != piVar8) {
          puVar6[1] = piVar15;
        }
      }
      piVar3 = (int *)*piVar15;
      piVar8 = (int *)piVar15[1];
      if (piVar3 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar5 = piVar3[4];
      uVar7 = piVar15[4];
      uVar2 = piVar3[5];
      uVar14 = piVar15[5];
      uVar11 = (uVar2 - uVar14) - (uint)(uVar7 > uVar5);
      if (uVar14 < uVar2 || uVar2 - uVar14 < (uint)(uVar7 <= uVar5)) {
        if (uVar2 < uVar14 || uVar14 - uVar2 < (uint)(uVar5 <= uVar7)) {
          uStack_24 = piVar15[9];
          uVar12 = piVar3[9];
          uVar11 = (uVar12 - uStack_24) - (uint)((uint)piVar15[8] > (uint)piVar3[8]);
          if (uVar12 <= uStack_24 &&
              (uint)((uint)piVar15[8] <= (uint)piVar3[8]) <= uVar12 - uStack_24) goto LAB_0c280b9e;
        }
        piVar3 = piVar15;
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar7 = uVar5;
        uVar14 = uVar2;
        if (piVar8 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar5 = piVar8[4];
        uVar11 = piVar8[5];
        if (uVar14 < uVar11 || uVar11 - uVar14 < (uint)(uVar7 <= uVar5)) {
          uVar2 = uVar14 - uVar11;
          bVar18 = uVar11 < uVar14;
          uVar11 = (uVar14 - uVar11) - (uint)(uVar5 > uVar7);
          if (bVar18 || uVar2 < (uVar5 <= uVar7)) {
            uVar7 = piVar8[9];
            uVar14 = piVar3[9];
            uVar11 = (uVar7 - uVar14) - (uint)((uint)piVar3[8] > (uint)piVar8[8]);
            if (uVar7 <= uVar14 && (uint)((uint)piVar3[8] <= (uint)piVar8[8]) <= uVar7 - uVar14)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar8 = piVar3;
        }
LAB_0c280b22:
        if (piVar15 == piVar8) goto LAB_0c280b5a;
        FUN_0c280968(puVar17,piVar15,piVar8,uVar11);
        piVar3 = (int *)*piVar15;
        piVar8 = (int *)piVar15[1];
        if (piVar3 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        uVar7 = piVar15[4];
        piVar3 = piVar15;
        uVar14 = piVar15[5];
      } while( true );
    }
    if (piVar3 == *(int **)(iVar16 + 0x148)) {
      *(undefined4 *)(iVar16 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar7 = *(uint *)(iVar4 + 0x30);
    if (-1 < (int)(uVar7 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(iVar4 + 0x30) = uVar7 & 0xfffffffb;
  if ((int)(uVar7 << 0x1c) < 0) {
    *(int *)(*(int *)(iVar4 + 4) + 4) = *(int *)(*(int *)(iVar4 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar16 = piVar15[2];
  if (iVar16 == 0) goto LAB_0c280b76;
  uVar7 = piVar15[5];
  uVar14 = *(uint *)(iVar16 + 0x14);
  if (uVar14 < uVar7 || uVar7 - uVar14 < (uint)(*(uint *)(iVar16 + 0x10) <= (uint)piVar15[4])) {
    if (uVar14 <= uVar7 && (uint)((uint)piVar15[4] <= *(uint *)(iVar16 + 0x10)) <= uVar14 - uVar7)
    goto LAB_0c280b76;
    uVar7 = piVar15[9];
    uVar5 = *(uint *)(iVar16 + 0x24);
    bVar18 = *(uint *)(iVar16 + 0x20) <= (uint)piVar15[8];
    uVar14 = (uVar7 - uVar5) - (uint)!bVar18;
    if (uVar5 < uVar7 || uVar7 - uVar5 < (uint)bVar18) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar17,iVar16,piVar15,uVar14);
  goto LAB_0c280b5a;
}


