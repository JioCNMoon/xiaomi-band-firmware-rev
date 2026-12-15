// FUN_0c6e8c50 @ 0xc6e8c50  (thumb)

undefined4 FUN_0c6e8c50(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  int iStack_164;
  uint uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (iRam201099a4 != 0) {
    func_0x0c596b38(iRam201099a4);
  }
  iRam201099a4 = 0;
  if (param_1 == 0) {
    uStack_18 = 0x2cdd4174;
    uVar2 = FUN_0ca4ef40(3,0,0x2cc746d0,0x2cc74620);
    return uVar2;
  }
  uVar3 = func_0x0c595b18(0x200ddd54);
  if (1 < uVar3) {
    iVar7 = func_0x0c597308(0x200ddd54);
    if (iVar7 != 0) {
      uStack_18 = 0x2cdd4174;
      FUN_0ca4ef40(3,0,0x2cc746f0,0x2cc74620);
      func_0x0c597188(0x200ddd54,iVar7);
      func_0x0c596b38(iVar7);
    }
    iVar7 = func_0x0c597308(0x200ddd54);
    uStack_18 = 0x2cdd4174;
    FUN_0ca4ef40(3,0,0x2cc74714,0x2cc74620);
    if (iVar7 == 0) {
      uStack_20 = 0x2cdd4154;
      iStack_1c = 0x2cd15bb4;
      uVar2 = FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
      return uVar2;
    }
    uStack_20 = 0x2cdd4154;
    iStack_1c = iVar7;
    FUN_0ca4ef40(6,0,0x2cc7467c,0x2cc0608c);
    FUN_0c9005fc(&uStack_18,1);
    if ((char)uStack_18 != '\x02') {
      uStack_20 = 0x2cdd4154;
      iStack_1c = iVar7;
      uVar2 = FUN_0ca4ef40(6,0,0x2cc746a0,0x2cc74620);
      return uVar2;
    }
    FUN_0ca4ef40(6,0,0x2cc74634,0x2cc74620,0x2cdd4154,iVar7);
    func_0x0c596e18(auStack_170,0,0x160);
    auStack_170[0] = 0x91007;
    uStack_168 = 0x10;
    iStack_164 = iVar7;
    iVar9 = FUN_0c8ee6ac(auStack_170,0);
    if (iVar9 != 0) {
      uVar2 = FUN_0ca4ef40(3,0,0x2cc74658,0x2cc74620,0x2cdd4154,iVar7);
      return uVar2;
    }
    return 0;
  }
  if ((uVar3 != 0) && (iVar7 = func_0x0c597308(0x200ddd54), iVar7 != 0)) {
    uStack_18 = 0x2cdd4174;
    FUN_0ca4ef40(3,0,0x2cc746f0,0x2cc74620);
    func_0x0c597188(0x200ddd54,iVar7);
    func_0x0c596b38(iVar7);
  }
  uStack_18 = 0x2cdd4174;
  FUN_0ca4ef40(3,0,0x2cc74740,0x2cc74620);
  iVar7 = iRam201099ac;
  if (-1 < (int)(uRam201099d8 << 0x1d)) {
    return 0;
  }
  uVar3 = *(uint *)(iRam201099ac + 0x14c);
  if (uVar3 != 0) {
    puVar14 = (undefined4 *)(iRam201099ac + 0x148);
    puVar5 = puVar14;
    if (uVar3 != 1) {
      iVar9 = 0;
      uVar6 = 0;
      uVar4 = uVar3;
      do {
        uVar1 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar6 = uVar1 | uVar6 << 1;
        iVar9 = iVar9 + 1;
      } while (uVar4 != 1);
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar5 = (undefined4 *)*puVar5;
        if ((int)(uVar6 << 0x1f) < 0) {
          puVar5 = puVar5 + 1;
        }
        uVar6 = uVar6 >> 1;
      }
    }
    *(uint *)(iRam201099ac + 0x14c) = uVar3 - 1;
    piVar13 = (int *)*puVar5;
    *puVar5 = 0;
    iVar9 = iRam201099e0;
    if (piVar13 != (int *)0x201099e0) {
      *piVar13 = iRam201099e0;
      iVar10 = iRam201099e4;
      piVar13[1] = iRam201099e4;
      piVar13[2] = (int)piRam201099e8;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar13;
        iVar10 = piVar13[1];
      }
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar13;
      }
      piVar15 = piRam201099e8;
      if (piRam201099e8 == (int *)0x0) {
        *(int **)(iVar7 + 0x148) = piVar13;
      }
      else {
        iVar7 = *piRam201099e8;
        if (iVar7 == 0x201099e0) {
          *piRam201099e8 = (int)piVar13;
        }
        if (iVar7 != 0x201099e0) {
          piVar15[1] = (int)piVar13;
        }
      }
      piVar15 = (int *)*piVar13;
      piVar8 = (int *)piVar13[1];
      if (piVar15 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar15[4];
      uVar3 = piVar13[4];
      uVar1 = piVar15[5];
      uVar6 = piVar13[5];
      uVar11 = (uVar1 - uVar6) - (uint)(uVar3 > uVar4);
      if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar3 <= uVar4)) {
        if (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(uVar4 <= uVar3)) {
          uStack_24 = piVar13[9];
          uVar12 = piVar15[9];
          uVar11 = (uVar12 - uStack_24) - (uint)((uint)piVar13[8] > (uint)piVar15[8]);
          if (uVar12 <= uStack_24 &&
              (uint)((uint)piVar13[8] <= (uint)piVar15[8]) <= uVar12 - uStack_24) goto LAB_0c280b9e;
        }
        piVar15 = piVar13;
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar3 = uVar4;
        uVar6 = uVar1;
        if (piVar8 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar8[4];
        uVar11 = piVar8[5];
        if (uVar6 < uVar11 || uVar11 - uVar6 < (uint)(uVar3 <= uVar4)) {
          uVar1 = uVar6 - uVar11;
          bVar16 = uVar11 < uVar6;
          uVar11 = (uVar6 - uVar11) - (uint)(uVar4 > uVar3);
          if (bVar16 || uVar1 < (uVar4 <= uVar3)) {
            uVar3 = piVar8[9];
            uVar6 = piVar15[9];
            uVar11 = (uVar3 - uVar6) - (uint)((uint)piVar15[8] > (uint)piVar8[8]);
            if (uVar3 <= uVar6 && (uint)((uint)piVar15[8] <= (uint)piVar8[8]) <= uVar3 - uVar6)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar8 = piVar15;
        }
LAB_0c280b22:
        if (piVar13 == piVar8) goto LAB_0c280b5a;
        FUN_0c280968(puVar14,piVar13,piVar8,uVar11);
        piVar15 = (int *)*piVar13;
        piVar8 = (int *)piVar13[1];
        if (piVar15 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        uVar3 = piVar13[4];
        piVar15 = piVar13;
        uVar6 = piVar13[5];
      } while( true );
    }
    if (*(int *)(iVar7 + 0x148) == 0x201099e0) {
      *(undefined4 *)(iVar7 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam201099d8 << 0x1d)) {
      return 0;
    }
  }
  uVar3 = uRam201099d8 & 0xfffffffb;
  iVar7 = uRam201099d8 << 0x1c;
  uRam201099d8 = uVar3;
  if (iVar7 < 0) {
    *(int *)(iRam201099ac + 4) = *(int *)(iRam201099ac + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar7 = piVar13[2];
  if (iVar7 == 0) goto LAB_0c280b76;
  uVar3 = piVar13[5];
  uVar6 = *(uint *)(iVar7 + 0x14);
  if (uVar6 < uVar3 || uVar3 - uVar6 < (uint)(*(uint *)(iVar7 + 0x10) <= (uint)piVar13[4])) {
    if (uVar6 <= uVar3 && (uint)((uint)piVar13[4] <= *(uint *)(iVar7 + 0x10)) <= uVar6 - uVar3)
    goto LAB_0c280b76;
    uVar3 = piVar13[9];
    uVar4 = *(uint *)(iVar7 + 0x24);
    bVar16 = *(uint *)(iVar7 + 0x20) <= (uint)piVar13[8];
    uVar6 = (uVar3 - uVar4) - (uint)!bVar16;
    if (uVar4 < uVar3 || uVar3 - uVar4 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar7,piVar13,uVar6);
  goto LAB_0c280b5a;
}


