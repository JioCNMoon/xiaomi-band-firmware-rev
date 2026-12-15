// FUN_0c5b9268 @ 0xc5b9268  (thumb)

int FUN_0c5b9268(int param_1)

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
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  bool bVar15;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(6,0,0x2cc38a34,0x2cc3898c);
  FUN_0ca4ef40(6,0,0x2cc38a44,0x2cc3898c);
  *(char *)(param_1 + 4) = *(char *)(param_1 + 4) + '\x01';
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0c5b4824(*(undefined4 *)(param_1 + 0x18),0x2ce0a750);
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    uStack_4 = 0x2cc3898c;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      apuStack_24[0] = &uStack_4;
      iVar3 = FUN_0c9fbb04(3,0,0x2cc38a58,apuStack_24);
    }
    return iVar3;
  }
  uVar7 = *(uint *)(iVar3 + 0x30);
  if (-1 < (int)(uVar7 << 0x1d)) {
    return 0;
  }
  iVar14 = *(int *)(iVar3 + 4);
  uVar11 = *(uint *)(iVar14 + 0x14c);
  if (uVar11 != 0) {
    puVar13 = (undefined4 *)(iVar14 + 0x148);
    puVar5 = puVar13;
    if (uVar11 != 1) {
      iVar8 = 0;
      uVar7 = 0;
      uVar4 = uVar11;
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
    *(uint *)(iVar14 + 0x14c) = uVar11 - 1;
    piVar12 = (int *)*puVar5;
    piVar2 = (int *)(iVar3 + 0x38);
    *puVar5 = 0;
    if (piVar2 != piVar12) {
      iVar8 = *(int *)(iVar3 + 0x38);
      *piVar12 = iVar8;
      iVar9 = *(int *)(iVar3 + 0x3c);
      piVar12[1] = iVar9;
      piVar12[2] = *(int *)(iVar3 + 0x40);
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar12;
        iVar9 = piVar12[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar12;
      }
      puVar5 = *(undefined4 **)(iVar3 + 0x40);
      if (puVar5 == (undefined4 *)0x0) {
        *(int **)(iVar14 + 0x148) = piVar12;
      }
      else {
        piVar6 = (int *)*puVar5;
        if (piVar2 == piVar6) {
          *puVar5 = piVar12;
        }
        if (piVar2 != piVar6) {
          puVar5[1] = piVar12;
        }
      }
      piVar2 = (int *)*piVar12;
      piVar6 = (int *)piVar12[1];
      if (piVar2 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar2[4];
      uVar7 = piVar12[4];
      uVar1 = piVar2[5];
      uVar11 = piVar12[5];
      uVar10 = (uVar1 - uVar11) - (uint)(uVar7 > uVar4);
      if (uVar11 < uVar1 || uVar1 - uVar11 < (uint)(uVar7 <= uVar4)) {
        if (uVar1 < uVar11 || uVar11 - uVar1 < (uint)(uVar4 <= uVar7)) {
          apuStack_24[0] = (undefined4 *)piVar12[9];
          puVar5 = (undefined4 *)piVar2[9];
          uVar10 = (int)puVar5 + (-(uint)((uint)piVar12[8] > (uint)piVar2[8]) - (int)apuStack_24[0])
          ;
          if (puVar5 <= apuStack_24[0] &&
              (uint)((uint)piVar12[8] <= (uint)piVar2[8]) <=
              (uint)((int)puVar5 - (int)apuStack_24[0])) goto LAB_0c280b9e;
        }
        piVar2 = piVar12;
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar7 = uVar4;
        uVar11 = uVar1;
        if (piVar6 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar6[4];
        uVar10 = piVar6[5];
        if (uVar11 < uVar10 || uVar10 - uVar11 < (uint)(uVar7 <= uVar4)) {
          uVar1 = uVar11 - uVar10;
          bVar15 = uVar10 < uVar11;
          uVar10 = (uVar11 - uVar10) - (uint)(uVar4 > uVar7);
          if (bVar15 || uVar1 < (uVar4 <= uVar7)) {
            uVar7 = piVar6[9];
            uVar11 = piVar2[9];
            uVar10 = (uVar7 - uVar11) - (uint)((uint)piVar2[8] > (uint)piVar6[8]);
            if (uVar7 <= uVar11 && (uint)((uint)piVar2[8] <= (uint)piVar6[8]) <= uVar7 - uVar11)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar6 = piVar2;
        }
LAB_0c280b22:
        if (piVar12 == piVar6) goto LAB_0c280b5a;
        FUN_0c280968(puVar13,piVar12,piVar6,uVar10);
        piVar2 = (int *)*piVar12;
        piVar6 = (int *)piVar12[1];
        if (piVar2 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar6 == (int *)0x0) goto LAB_0c280b5a;
        uVar7 = piVar12[4];
        piVar2 = piVar12;
        uVar11 = piVar12[5];
      } while( true );
    }
    if (piVar2 == *(int **)(iVar14 + 0x148)) {
      *(undefined4 *)(iVar14 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar7 = *(uint *)(iVar3 + 0x30);
    if (-1 < (int)(uVar7 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(iVar3 + 0x30) = uVar7 & 0xfffffffb;
  if ((int)(uVar7 << 0x1c) < 0) {
    *(int *)(*(int *)(iVar3 + 4) + 4) = *(int *)(*(int *)(iVar3 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar14 = piVar12[2];
  if (iVar14 == 0) goto LAB_0c280b76;
  uVar7 = piVar12[5];
  uVar11 = *(uint *)(iVar14 + 0x14);
  if (uVar11 < uVar7 || uVar7 - uVar11 < (uint)(*(uint *)(iVar14 + 0x10) <= (uint)piVar12[4])) {
    if (uVar11 <= uVar7 && (uint)((uint)piVar12[4] <= *(uint *)(iVar14 + 0x10)) <= uVar11 - uVar7)
    goto LAB_0c280b76;
    uVar7 = piVar12[9];
    uVar4 = *(uint *)(iVar14 + 0x24);
    bVar15 = *(uint *)(iVar14 + 0x20) <= (uint)piVar12[8];
    uVar11 = (uVar7 - uVar4) - (uint)!bVar15;
    if (uVar4 < uVar7 || uVar7 - uVar4 < (uint)bVar15) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar13,iVar14,piVar12,uVar11);
  goto LAB_0c280b5a;
}


