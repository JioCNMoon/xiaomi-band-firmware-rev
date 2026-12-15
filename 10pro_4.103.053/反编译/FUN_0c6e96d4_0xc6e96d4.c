// FUN_0c6e96d4 @ 0xc6e96d4  (thumb)

undefined4 FUN_0c6e96d4(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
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
  
  FUN_0c280d54(0x201099a8);
  iVar4 = func_0x0c597308(0x200ddd54);
  uStack_18 = 0x2cdd3edc;
  FUN_0ca4ef40(3,0,0x2cc74974,0x2cc74620);
  if (iVar4 != 0) {
    func_0x0c597188(0x200ddd54,iVar4);
    func_0x0c596b38(iVar4);
  }
  iVar4 = func_0x0c597308(0x200ddd54);
  if (iVar4 != 0) {
    uStack_18 = 0x2cdd3edc;
    FUN_0ca4ef40(3,0,0x2cc74990,0x2cc74620);
    if (iVar4 == 0) {
      uStack_20 = 0x2cdd4154;
      iStack_1c = 0x2cd15bb4;
      uVar3 = FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
      return uVar3;
    }
    uStack_20 = 0x2cdd4154;
    iStack_1c = iVar4;
    FUN_0ca4ef40(6,0,0x2cc7467c,0x2cc0608c);
    FUN_0c9005fc(&uStack_18,1);
    if ((char)uStack_18 == '\x02') {
      FUN_0ca4ef40(6,0,0x2cc74634,0x2cc74620,0x2cdd4154,iVar4);
      func_0x0c596e18(auStack_170,0,0x160);
      auStack_170[0] = 0x91007;
      uStack_168 = 0x10;
      iStack_164 = iVar4;
      iVar2 = FUN_0c8ee6ac(auStack_170,0);
      if (iVar2 != 0) {
        uVar3 = FUN_0ca4ef40(3,0,0x2cc74658,0x2cc74620,0x2cdd4154,iVar4);
        return uVar3;
      }
      return 0;
    }
    uStack_20 = 0x2cdd4154;
    iStack_1c = iVar4;
    uVar3 = FUN_0ca4ef40(6,0,0x2cc746a0,0x2cc74620);
    return uVar3;
  }
  uStack_18 = 0x2cdd3edc;
  FUN_0ca4ef40(3,0,0x2cc749b4,0x2cc74620);
  iVar4 = iRam201099ac;
  if (-1 < (int)(uRam201099d8 << 0x1d)) {
    return 0;
  }
  uVar12 = *(uint *)(iRam201099ac + 0x14c);
  if (uVar12 != 0) {
    puVar14 = (undefined4 *)(iRam201099ac + 0x148);
    puVar6 = puVar14;
    if (uVar12 != 1) {
      iVar2 = 0;
      uVar7 = 0;
      uVar5 = uVar12;
      do {
        uVar1 = uVar5 & 1;
        uVar5 = uVar5 >> 1;
        uVar7 = uVar1 | uVar7 << 1;
        iVar2 = iVar2 + 1;
      } while (uVar5 != 1);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar6 = (undefined4 *)*puVar6;
        if ((int)(uVar7 << 0x1f) < 0) {
          puVar6 = puVar6 + 1;
        }
        uVar7 = uVar7 >> 1;
      }
    }
    *(uint *)(iRam201099ac + 0x14c) = uVar12 - 1;
    piVar13 = (int *)*puVar6;
    *puVar6 = 0;
    iVar2 = iRam201099e0;
    if (piVar13 != (int *)0x201099e0) {
      *piVar13 = iRam201099e0;
      iVar9 = iRam201099e4;
      piVar13[1] = iRam201099e4;
      piVar13[2] = (int)piRam201099e8;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = piVar13;
        iVar9 = piVar13[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar13;
      }
      piVar15 = piRam201099e8;
      if (piRam201099e8 == (int *)0x0) {
        *(int **)(iVar4 + 0x148) = piVar13;
      }
      else {
        iVar4 = *piRam201099e8;
        if (iVar4 == 0x201099e0) {
          *piRam201099e8 = (int)piVar13;
        }
        if (iVar4 != 0x201099e0) {
          piVar15[1] = (int)piVar13;
        }
      }
      piVar15 = (int *)*piVar13;
      piVar8 = (int *)piVar13[1];
      if (piVar15 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar5 = piVar15[4];
      uVar12 = piVar13[4];
      uVar1 = piVar15[5];
      uVar7 = piVar13[5];
      uVar10 = (uVar1 - uVar7) - (uint)(uVar12 > uVar5);
      if (uVar7 < uVar1 || uVar1 - uVar7 < (uint)(uVar12 <= uVar5)) {
        if (uVar1 < uVar7 || uVar7 - uVar1 < (uint)(uVar5 <= uVar12)) {
          uStack_24 = piVar13[9];
          uVar11 = piVar15[9];
          uVar10 = (uVar11 - uStack_24) - (uint)((uint)piVar13[8] > (uint)piVar15[8]);
          if (uVar11 <= uStack_24 &&
              (uint)((uint)piVar13[8] <= (uint)piVar15[8]) <= uVar11 - uStack_24) goto LAB_0c280b9e;
        }
        piVar15 = piVar13;
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar12 = uVar5;
        uVar7 = uVar1;
        if (piVar8 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar5 = piVar8[4];
        uVar10 = piVar8[5];
        if (uVar7 < uVar10 || uVar10 - uVar7 < (uint)(uVar12 <= uVar5)) {
          uVar1 = uVar7 - uVar10;
          bVar16 = uVar10 < uVar7;
          uVar10 = (uVar7 - uVar10) - (uint)(uVar5 > uVar12);
          if (bVar16 || uVar1 < (uVar5 <= uVar12)) {
            uVar12 = piVar8[9];
            uVar7 = piVar15[9];
            uVar10 = (uVar12 - uVar7) - (uint)((uint)piVar15[8] > (uint)piVar8[8]);
            if (uVar12 <= uVar7 && (uint)((uint)piVar15[8] <= (uint)piVar8[8]) <= uVar12 - uVar7)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar8 = piVar15;
        }
LAB_0c280b22:
        if (piVar13 == piVar8) goto LAB_0c280b5a;
        FUN_0c280968(puVar14,piVar13,piVar8,uVar10);
        piVar15 = (int *)*piVar13;
        piVar8 = (int *)piVar13[1];
        if (piVar15 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        uVar12 = piVar13[4];
        piVar15 = piVar13;
        uVar7 = piVar13[5];
      } while( true );
    }
    if (*(int *)(iVar4 + 0x148) == 0x201099e0) {
      *(undefined4 *)(iVar4 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam201099d8 << 0x1d)) {
      return 0;
    }
  }
  uVar12 = uRam201099d8 & 0xfffffffb;
  iVar4 = uRam201099d8 << 0x1c;
  uRam201099d8 = uVar12;
  if (iVar4 < 0) {
    *(int *)(iRam201099ac + 4) = *(int *)(iRam201099ac + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar4 = piVar13[2];
  if (iVar4 == 0) goto LAB_0c280b76;
  uVar12 = piVar13[5];
  uVar7 = *(uint *)(iVar4 + 0x14);
  if (uVar7 < uVar12 || uVar12 - uVar7 < (uint)(*(uint *)(iVar4 + 0x10) <= (uint)piVar13[4])) {
    if (uVar7 <= uVar12 && (uint)((uint)piVar13[4] <= *(uint *)(iVar4 + 0x10)) <= uVar7 - uVar12)
    goto LAB_0c280b76;
    uVar12 = piVar13[9];
    uVar5 = *(uint *)(iVar4 + 0x24);
    bVar16 = *(uint *)(iVar4 + 0x20) <= (uint)piVar13[8];
    uVar7 = (uVar12 - uVar5) - (uint)!bVar16;
    if (uVar5 < uVar12 || uVar12 - uVar5 < (uint)bVar16) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar4,piVar13,uVar7);
  goto LAB_0c280b5a;
}


