// FUN_0c1ee66c @ 0xc1ee66c  (thumb)

int FUN_0c1ee66c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  
  FUN_0ca4ef40(6,0,0x2cbd203c,0x2cbcb8a4,0x2cbc4b70,0x2cd7b2bc,param_1,param_2,param_3);
  FUN_0c1ee18c(param_3);
  iVar1 = func_0x0c597140(param_2,0x2cbcc268);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = iRam200fe60c;
  if (cRam200cf528 != '\0') {
    uVar2 = FUN_0c1d9534();
    FUN_0c2809d0(uVar2,0x200fe608);
    cRam200cf528 = '\0';
    iVar1 = iRam200fe60c;
  }
  iRam200fe60c = iVar1;
  if (param_3 != 0) {
    uRam200fe608 = param_1;
    iVar1 = FUN_0c280bc0(0x200fe608,0xc1ee16d,15000,0,0,0);
    return iVar1;
  }
  if (-1 < (int)(uRam200fe638 << 0x1d)) {
    return 0;
  }
  uVar13 = *(uint *)(iVar1 + 0x14c);
  if (uVar13 != 0) {
    puVar15 = (undefined4 *)(iVar1 + 0x148);
    puVar5 = puVar15;
    if (uVar13 != 1) {
      iVar8 = 0;
      uVar6 = 0;
      uVar4 = uVar13;
      do {
        uVar3 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        uVar6 = uVar3 | uVar6 << 1;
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
    *(uint *)(iVar1 + 0x14c) = uVar13 - 1;
    piVar14 = (int *)*puVar5;
    *puVar5 = 0;
    iVar8 = iRam200fe640;
    if (piVar14 != (int *)0x200fe640) {
      *piVar14 = iRam200fe640;
      iVar9 = iRam200fe644;
      piVar14[1] = iRam200fe644;
      piVar14[2] = (int)piRam200fe648;
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar14;
        iVar9 = piVar14[1];
      }
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar14;
      }
      piVar16 = piRam200fe648;
      if (piRam200fe648 == (int *)0x0) {
        *(int **)(iVar1 + 0x148) = piVar14;
      }
      else {
        iVar1 = *piRam200fe648;
        if (iVar1 == 0x200fe640) {
          *piRam200fe648 = (int)piVar14;
        }
        if (iVar1 != 0x200fe640) {
          piVar16[1] = (int)piVar14;
        }
      }
      piVar16 = (int *)*piVar14;
      piVar7 = (int *)piVar14[1];
      if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar4 = piVar16[4];
      uVar13 = piVar14[4];
      uVar3 = piVar16[5];
      uVar6 = piVar14[5];
      uVar10 = (uVar3 - uVar6) - (uint)(uVar13 > uVar4);
      if (uVar6 < uVar3 || uVar3 - uVar6 < (uint)(uVar13 <= uVar4)) {
        if (uVar3 < uVar6 || uVar6 - uVar3 < (uint)(uVar4 <= uVar13)) {
          uVar11 = piVar14[9];
          uVar12 = piVar16[9];
          uVar10 = (uVar12 - uVar11) - (uint)((uint)piVar14[8] > (uint)piVar16[8]);
          if (uVar12 <= uVar11 && (uint)((uint)piVar14[8] <= (uint)piVar16[8]) <= uVar12 - uVar11)
          goto LAB_0c280b9e;
        }
        piVar16 = piVar14;
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar13 = uVar4;
        uVar6 = uVar3;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar4 = piVar7[4];
        uVar10 = piVar7[5];
        if (uVar6 < uVar10 || uVar10 - uVar6 < (uint)(uVar13 <= uVar4)) {
          uVar3 = uVar6 - uVar10;
          bVar17 = uVar10 < uVar6;
          uVar10 = (uVar6 - uVar10) - (uint)(uVar4 > uVar13);
          if (bVar17 || uVar3 < (uVar4 <= uVar13)) {
            uVar13 = piVar7[9];
            uVar6 = piVar16[9];
            uVar10 = (uVar13 - uVar6) - (uint)((uint)piVar16[8] > (uint)piVar7[8]);
            if (uVar13 <= uVar6 && (uint)((uint)piVar16[8] <= (uint)piVar7[8]) <= uVar13 - uVar6)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar7 = piVar16;
        }
LAB_0c280b22:
        if (piVar14 == piVar7) goto LAB_0c280b5a;
        FUN_0c280968(puVar15,piVar14,piVar7,uVar10);
        piVar16 = (int *)*piVar14;
        piVar7 = (int *)piVar14[1];
        if (piVar16 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
        uVar13 = piVar14[4];
        piVar16 = piVar14;
        uVar6 = piVar14[5];
      } while( true );
    }
    if (*(int *)(iVar1 + 0x148) == 0x200fe640) {
      *(undefined4 *)(iVar1 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam200fe638 << 0x1d)) {
      return 0;
    }
  }
  uVar13 = uRam200fe638 & 0xfffffffb;
  iVar1 = uRam200fe638 << 0x1c;
  uRam200fe638 = uVar13;
  if (iVar1 < 0) {
    *(int *)(iRam200fe60c + 4) = *(int *)(iRam200fe60c + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar1 = piVar14[2];
  if (iVar1 == 0) goto LAB_0c280b76;
  uVar13 = piVar14[5];
  uVar6 = *(uint *)(iVar1 + 0x14);
  if (uVar6 < uVar13 || uVar13 - uVar6 < (uint)(*(uint *)(iVar1 + 0x10) <= (uint)piVar14[4])) {
    if (uVar6 <= uVar13 && (uint)((uint)piVar14[4] <= *(uint *)(iVar1 + 0x10)) <= uVar6 - uVar13)
    goto LAB_0c280b76;
    uVar13 = piVar14[9];
    uVar4 = *(uint *)(iVar1 + 0x24);
    bVar17 = *(uint *)(iVar1 + 0x20) <= (uint)piVar14[8];
    uVar6 = (uVar13 - uVar4) - (uint)!bVar17;
    if (uVar4 < uVar13 || uVar13 - uVar4 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar15,iVar1,piVar14,uVar6);
  goto LAB_0c280b5a;
}


