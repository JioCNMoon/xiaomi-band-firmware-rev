// FUN_0c5803a0 @ 0xc5803a0  (thumb)

int FUN_0c5803a0(int param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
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
  uint *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  int iVar19;
  bool bVar20;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 uStack_60;
  uint uStack_5c;
  uint uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  if (*(char *)(param_2 + 0x72) == '\0') {
    return param_1;
  }
  cVar1 = *(char *)(param_2 + 0x71);
  if (cVar1 == '\0') {
    func_0x0c596e18(&iStack_68,0,0x50);
    uStack_78 = 0;
    iStack_74 = 0;
    iStack_70 = 0;
    uStack_6c = 0;
    uStack_60 = 1;
    FUN_0ca61a5c(1,&uStack_78);
    iVar5 = iStack_74 +
            ((((iStack_74 << 5 | uStack_78 >> 0x1b) - iStack_74) -
             (uint)(uStack_78 * 0x20 < uStack_78)) * 0x200 | uStack_78 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_78 * 0x3e00,uStack_78);
    uVar9 = iStack_70 / 1000;
    iStack_68 = uStack_78 * 1000000 + uVar9;
    iStack_64 = iStack_74 +
                (((iVar5 * 0x40 | uStack_78 * 0x3e01 >> 0x1a) - iVar5) -
                (uint)(uStack_78 * 0xf8040 < uStack_78 * 0x3e01)) +
                (uint)CARRY4(uStack_78 * 999999,uStack_78) +
                ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_78 * 1000000,uVar9);
    switch(*(undefined1 *)(param_1 + 0x5d)) {
    case 1:
      uStack_5c = CONCAT22(uStack_5c._2_2_,2);
      break;
    case 2:
      uStack_5c = 0x30001;
      break;
    case 3:
      uStack_5c = CONCAT22(uStack_5c._2_2_,0xd);
      break;
    case 4:
      uStack_5c = CONCAT22(uStack_5c._2_2_,0xb);
      break;
    case 5:
      uStack_5c = CONCAT22(uStack_5c._2_2_,6);
      break;
    case 6:
      uStack_5c = CONCAT22(uStack_5c._2_2_,0xe);
      break;
    case 7:
      uStack_5c = 0xa0009;
    }
    FUN_0c287554(*(undefined4 *)(param_1 + 0x20),&iStack_68,uRam2ce0a824);
    *(undefined1 *)(param_1 + 0x59) = 1;
    FUN_0c5613e4(*(undefined4 *)(param_1 + 0x10));
    iVar5 = FUN_0ca4ef40(6,0,0x2cc34f08,0x2cc30ae0,0x2cbcaff0,uStack_5c & 0xffff,uStack_5c >> 0x10);
    return iVar5;
  }
  if (cVar1 == '\x01') {
    func_0x0c596e18(&iStack_68,0,0x50);
    uStack_78 = 0;
    iStack_74 = 0;
    iStack_70 = 0;
    uStack_6c = 0;
    uStack_60 = 5;
    FUN_0ca61a5c(1,&uStack_78);
    iVar5 = iStack_74 +
            ((((iStack_74 << 5 | uStack_78 >> 0x1b) - iStack_74) -
             (uint)(uStack_78 * 0x20 < uStack_78)) * 0x200 | uStack_78 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_78 * 0x3e00,uStack_78);
    uVar9 = iStack_70 / 1000;
    iStack_68 = uStack_78 * 1000000 + uVar9;
    iStack_64 = iStack_74 +
                (((iVar5 * 0x40 | uStack_78 * 0x3e01 >> 0x1a) - iVar5) -
                (uint)(uStack_78 * 0xf8040 < uStack_78 * 0x3e01)) +
                (uint)CARRY4(uStack_78 * 999999,uStack_78) +
                ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_78 * 1000000,uVar9);
    FUN_0c287554(*(undefined4 *)(param_1 + 0x20),&iStack_68,uRam2ce0a824);
    iVar5 = FUN_0ca4ef40(6,0,0x2cc34f24,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
    return iVar5;
  }
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      uStack_20 = 0x2cbcaff0;
      uStack_1c = *(undefined4 *)(param_1 + 0x4e0);
      FUN_0ca4ef40(3,0,0x2cc34930,0x2cc30ae0);
      if (*(int *)(param_1 + 0x1c) == 0) {
        uStack_20 = 0x2cbcaff0;
        FUN_0ca4ef40(3,0,0x2cc34958,0x2cc30ae0);
        uVar9 = *(uint *)(param_1 + 0x4e0);
      }
      else {
        uVar9 = (uint)*(byte *)(param_1 + 0x32a);
        if (uVar9 == 7) {
          uVar9 = *(uint *)(param_1 + 0x4e0);
          if ((int)(uVar9 << 0x1f) < 0) {
            FUN_0c57e75c(param_1,param_1 + 800);
            uVar9 = *(uint *)(param_1 + 0x4e0);
          }
          if ((uVar9 & 6) != 0) {
            *(uint *)(param_1 + 0x4e0) = uVar9 & 0xfffffff8;
            FUN_0c57e70c(param_1,param_1 + 1000);
            uVar9 = *(uint *)(param_1 + 0x4e0);
          }
        }
        else if (uVar9 == 2) {
          uVar9 = *(uint *)(param_1 + 0x4e0);
          if ((int)(uVar9 << 0x1f) < 0) {
            FUN_0c57e7fc(param_1,param_1 + 800);
            uVar9 = *(uint *)(param_1 + 0x4e0);
          }
          if ((uVar9 & 6) != 0) {
            FUN_0c57e420(param_1);
            uVar9 = *(uint *)(param_1 + 0x4e0);
          }
        }
        else {
          uStack_20 = 0x2cbcaff0;
          uStack_1c = uVar9;
          FUN_0ca4ef40(3,0,0x2cc34974,0x2cc30ae0);
          uVar9 = *(uint *)(param_1 + 0x4e0);
        }
      }
      uStack_20 = 0x2cbcaff0;
      uStack_1c = uVar9;
      FUN_0ca4ef40(6,0,0x2cc34698,0x2cc30ae0);
      iVar5 = *(int *)(param_1 + 0x4e4);
      if (iVar5 != 0) {
        FUN_0c5613e4();
        iVar5 = FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
        *(undefined4 *)(param_1 + 0x4e4) = 0;
      }
      *(uint *)(param_1 + 0x4e0) = *(uint *)(param_1 + 0x4e0) & 0xfffffff8;
      return iVar5;
    }
    return param_1;
  }
  iVar5 = FUN_0c54c764(0x2cbcd710,0);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x250) == *(int *)(param_1 + 0x254))) {
    FUN_0ca4ef40(4,0,0x2cc34f44,0x2cc30ae0,0x2cbcaff0);
  }
  else {
    FUN_0c56697c(param_1,param_1 + 0x250);
    puVar18 = *(uint **)(param_1 + 0x250);
    puVar2 = *(uint **)(param_1 + 0x254);
    while (puVar16 = puVar2, puVar18 != puVar16) {
      puVar2 = puVar16 + -3;
      if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar16[-1],*puVar2 & 0xfffffffe);
      }
    }
    *(uint **)(param_1 + 0x254) = puVar18;
  }
  iVar5 = *(int *)(param_1 + 0x25c);
  uVar9 = *(uint *)(iVar5 + 0x30);
  if (-1 < (int)(uVar9 << 0x1d)) {
    return 0;
  }
  iVar19 = *(int *)(iVar5 + 4);
  uVar14 = *(uint *)(iVar19 + 0x14c);
  if (uVar14 != 0) {
    puVar17 = (undefined4 *)(iVar19 + 0x148);
    puVar7 = puVar17;
    if (uVar14 != 1) {
      iVar10 = 0;
      uVar9 = 0;
      uVar6 = uVar14;
      do {
        uVar3 = uVar6 & 1;
        uVar6 = uVar6 >> 1;
        uVar9 = uVar3 | uVar9 << 1;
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
    *(uint *)(iVar19 + 0x14c) = uVar14 - 1;
    piVar15 = (int *)*puVar7;
    piVar4 = (int *)(iVar5 + 0x38);
    *puVar7 = 0;
    if (piVar4 != piVar15) {
      iVar10 = *(int *)(iVar5 + 0x38);
      *piVar15 = iVar10;
      iVar11 = *(int *)(iVar5 + 0x3c);
      piVar15[1] = iVar11;
      piVar15[2] = *(int *)(iVar5 + 0x40);
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar15;
        iVar11 = piVar15[1];
      }
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar15;
      }
      puVar7 = *(undefined4 **)(iVar5 + 0x40);
      if (puVar7 == (undefined4 *)0x0) {
        *(int **)(iVar19 + 0x148) = piVar15;
      }
      else {
        piVar8 = (int *)*puVar7;
        if (piVar4 == piVar8) {
          *puVar7 = piVar15;
        }
        if (piVar4 != piVar8) {
          puVar7[1] = piVar15;
        }
      }
      piVar4 = (int *)*piVar15;
      piVar8 = (int *)piVar15[1];
      if (piVar4 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar6 = piVar4[4];
      uVar9 = piVar15[4];
      uVar3 = piVar4[5];
      uVar14 = piVar15[5];
      uVar12 = (uVar3 - uVar14) - (uint)(uVar9 > uVar6);
      if (uVar14 < uVar3 || uVar3 - uVar14 < (uint)(uVar9 <= uVar6)) {
        if (uVar3 < uVar14 || uVar14 - uVar3 < (uint)(uVar6 <= uVar9)) {
          uStack_24 = piVar15[9];
          uVar13 = piVar4[9];
          uVar12 = (uVar13 - uStack_24) - (uint)((uint)piVar15[8] > (uint)piVar4[8]);
          if (uVar13 <= uStack_24 &&
              (uint)((uint)piVar15[8] <= (uint)piVar4[8]) <= uVar13 - uStack_24) goto LAB_0c280b9e;
        }
        piVar4 = piVar15;
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar9 = uVar6;
        uVar14 = uVar3;
        if (piVar8 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar6 = piVar8[4];
        uVar12 = piVar8[5];
        if (uVar14 < uVar12 || uVar12 - uVar14 < (uint)(uVar9 <= uVar6)) {
          uVar3 = uVar14 - uVar12;
          bVar20 = uVar12 < uVar14;
          uVar12 = (uVar14 - uVar12) - (uint)(uVar6 > uVar9);
          if (bVar20 || uVar3 < (uVar6 <= uVar9)) {
            uVar9 = piVar8[9];
            uVar14 = piVar4[9];
            uVar12 = (uVar9 - uVar14) - (uint)((uint)piVar4[8] > (uint)piVar8[8]);
            if (uVar9 <= uVar14 && (uint)((uint)piVar4[8] <= (uint)piVar8[8]) <= uVar9 - uVar14)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar8 = piVar4;
        }
LAB_0c280b22:
        if (piVar15 == piVar8) goto LAB_0c280b5a;
        FUN_0c280968(puVar17,piVar15,piVar8,uVar12);
        piVar4 = (int *)*piVar15;
        piVar8 = (int *)piVar15[1];
        if (piVar4 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar8 == (int *)0x0) goto LAB_0c280b5a;
        uVar9 = piVar15[4];
        piVar4 = piVar15;
        uVar14 = piVar15[5];
      } while( true );
    }
    if (piVar4 == *(int **)(iVar19 + 0x148)) {
      *(undefined4 *)(iVar19 + 0x148) = 0;
    }
LAB_0c280b76:
    uVar9 = *(uint *)(iVar5 + 0x30);
    if (-1 < (int)(uVar9 << 0x1d)) {
      return 0;
    }
  }
  *(uint *)(iVar5 + 0x30) = uVar9 & 0xfffffffb;
  if ((int)(uVar9 << 0x1c) < 0) {
    *(int *)(*(int *)(iVar5 + 4) + 4) = *(int *)(*(int *)(iVar5 + 4) + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar19 = piVar15[2];
  if (iVar19 == 0) goto LAB_0c280b76;
  uVar9 = piVar15[5];
  uVar14 = *(uint *)(iVar19 + 0x14);
  if (uVar14 < uVar9 || uVar9 - uVar14 < (uint)(*(uint *)(iVar19 + 0x10) <= (uint)piVar15[4])) {
    if (uVar14 <= uVar9 && (uint)((uint)piVar15[4] <= *(uint *)(iVar19 + 0x10)) <= uVar14 - uVar9)
    goto LAB_0c280b76;
    uVar9 = piVar15[9];
    uVar6 = *(uint *)(iVar19 + 0x24);
    bVar20 = *(uint *)(iVar19 + 0x20) <= (uint)piVar15[8];
    uVar14 = (uVar9 - uVar6) - (uint)!bVar20;
    if (uVar6 < uVar9 || uVar9 - uVar6 < (uint)bVar20) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar17,iVar19,piVar15,uVar14);
  goto LAB_0c280b5a;
}


