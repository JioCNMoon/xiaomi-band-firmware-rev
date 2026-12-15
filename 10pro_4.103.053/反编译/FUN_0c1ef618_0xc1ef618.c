// FUN_0c1ef618 @ 0xc1ef618  (thumb)

undefined4 FUN_0c1ef618(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined4 uStack_24;
  
  iVar3 = iRam200fe70c;
  if (iRam200fe714 < iRam200fe710) {
    func_0x0c595e30(&uStack_24,iRam200fe70c * iRam200fe714 + iRam200fe708,iRam200fe70c);
    uVar9 = uStack_24;
    if (cRam200fe719 != '\0') {
      if (iRam200fe714 == 0) {
        sRam200fe6f0 = sRam200fe6f0 + 10;
      }
      else if (iRam200fe714 == 1) {
        sRam200fe6f0 = sRam200fe6f0 + 0x3c;
      }
      else if (iRam200fe710 + -2 == iRam200fe714) {
        sRam200fe6f0 = sRam200fe6f0 + 100;
      }
      else {
        sRam200fe6f0 = sRam200fe6f0 + 0x1e;
      }
      uStack_24._3_1_ = SUB41(uVar9,3);
      uStack_24._0_3_ =
           CONCAT12((char)((ushort)sRam200fe6f0 >> 8),
                    CONCAT11((char)sRam200fe6f0,(undefined1)uStack_24));
    }
    uVar1 = FUN_0c1daf54();
    uVar2 = FUN_0c1d9c60();
    iVar3 = FUN_0c34dfdc(uVar2,uVar1,uRam200fe718,&uStack_24,iVar3);
    if (iVar3 == 0) {
      iRam200fe714 = iRam200fe714 + 1;
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbd24c0,0x2cbcb8a4,0x2cbd2354,0x2cd7b3f8,iRam200fe714);
    uVar1 = FUN_0c280a18(param_1);
    return uVar1;
  }
  uVar9 = *(uint *)(param_1 + 0x30);
  if (-1 < (int)(uVar9 << 0x1d)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 4);
  uVar14 = *(uint *)(iVar3 + 0x14c);
  if (uVar14 != 0) {
    puVar16 = (undefined4 *)(iVar3 + 0x148);
    puVar7 = puVar16;
    if (uVar14 != 1) {
      iVar10 = 0;
      uVar9 = 0;
      uVar6 = uVar14;
      do {
        uVar4 = uVar6 & 1;
        uVar6 = uVar6 >> 1;
        uVar9 = uVar4 | uVar9 << 1;
        iVar10 = iVar10 + 1;
      } while (uVar6 != 1);
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar7 = (undefined4 *)*puVar7;
        if ((int)(uVar9 << 0x1f) < 0) {
          puVar7 = puVar7 + 1;
        }
        uVar9 = uVar9 >> 1;
      }
    }
    *(uint *)(iVar3 + 0x14c) = uVar14 - 1;
    piVar15 = (int *)*puVar7;
    piVar5 = (int *)(param_1 + 0x38);
    *puVar7 = 0;
    if (piVar5 != piVar15) {
      iVar10 = *(int *)(param_1 + 0x38);
      *piVar15 = iVar10;
      iVar11 = *(int *)(param_1 + 0x3c);
      piVar15[1] = iVar11;
      piVar15[2] = *(int *)(param_1 + 0x40);
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar15;
        iVar11 = piVar15[1];
      }
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar15;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x40);
      if (puVar7 == (undefined4 *)0x0) {
        *(int **)(iVar3 + 0x148) = piVar15;
      }
      else {
        piVar8 = (int *)*puVar7;
        if (piVar5 == piVar8) {
          *puVar7 = piVar15;
        }
        if (piVar5 != piVar8) {
          puVar7[1] = piVar15;
        }
      }
      piVar5 = (int *)*piVar15;
      piVar8 = (int *)piVar15[1];
      if (piVar5 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar6 = piVar5[4];
      uVar9 = piVar15[4];
      uVar4 = piVar5[5];
      uVar14 = piVar15[5];
      uVar12 = (uVar4 - uVar14) - (uint)(uVar9 > uVar6);
      if (uVar14 < uVar4 || uVar4 - uVar14 < (uint)(uVar9 <= uVar6)) {
        if (uVar4 < uVar14 || uVar14 - uVar4 < (uint)(uVar6 <= uVar9)) {
          uStack_24 = piVar15[9];
          uVar13 = piVar5[9];
          uVar12 = (uVar13 - uStack_24) - (uint)((uint)piVar15[8] > (uint)piVar5[8]);
          if (uVar13 <= uStack_24 &&
              (uint)((uint)piVar15[8] <= (uint)piVar5[8]) <= uVar13 - uStack_24) goto LAB_0c280b9e;
        }
        piVar5 = piVar15;
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar9 = uVar6;
        uVar14 = uVar4;
        if (piVar8 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar6 = piVar8[4];
        uVar12 = piVar8[5];
        if (uVar14 < uVar12 || uVar12 - uVar14 < (uint)(uVar9 <= uVar6)) {
          uVar4 = uVar14 - uVar12;
          bVar17 = uVar12 < uVar14;
          uVar12 = (uVar14 - uVar12) - (uint)(uVar6 > uVar9);
          if (bVar17 || uVar4 < (uVar6 <= uVar9)) {
            uVar9 = piVar8[9];
            uVar14 = piVar5[9];
            uVar12 = (uVar9 - uVar14) - (uint)((uint)piVar5[8] > (uint)piVar8[8]);
            if (uVar9 <= uVar14 && (uint)((uint)piVar5[8] <= (uint)piVar8[8]) <= uVar9 - uVar14)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar8 = piVar5;
        }
LAB_0c280b22:
        if (piVar15 == piVar8) goto LAB_0c280b5a;
        FUN_0c280968(puVar16,piVar15,piVar8,uVar12);
        piVar5 = (int *)*piVar15;
        piVar8 = (int *)piVar15[1];
        if (piVar5 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        uVar9 = piVar15[4];
        piVar5 = piVar15;
        uVar14 = piVar15[5];
      } while( true );
    }
    if (piVar5 == *(int **)(iVar3 + 0x148)) {
      *(undefined4 *)(iVar3 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar9 = *(uint *)(param_1 + 0x30);
    if (-1 < (int)(uVar9 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(param_1 + 0x30) = uVar9 & 0xfffffffb;
  if ((int)(uVar9 << 0x1c) < 0) {
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar3 = piVar15[2];
  if (iVar3 == 0) goto LAB_0c280b76;
  uVar9 = piVar15[5];
  uVar14 = *(uint *)(iVar3 + 0x14);
  if (uVar14 < uVar9 || uVar9 - uVar14 < (uint)(*(uint *)(iVar3 + 0x10) <= (uint)piVar15[4])) {
    if (uVar14 <= uVar9 && (uint)((uint)piVar15[4] <= *(uint *)(iVar3 + 0x10)) <= uVar14 - uVar9)
    goto LAB_0c280b76;
    uVar9 = piVar15[9];
    uVar6 = *(uint *)(iVar3 + 0x24);
    bVar17 = *(uint *)(iVar3 + 0x20) <= (uint)piVar15[8];
    uVar14 = (uVar9 - uVar6) - (uint)!bVar17;
    if (uVar6 < uVar9 || uVar9 - uVar6 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar16,iVar3,piVar15,uVar14);
  goto LAB_0c280b5a;
}


