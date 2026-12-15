// FUN_0c4a1184 @ 0xc4a1184  (thumb)

uint FUN_0c4a1184(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 unaff_r4;
  int iVar14;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  iVar14 = param_1 + 0x80;
  FUN_0c4313d0();
  iVar2 = FUN_0c454008(iVar14);
  iVar3 = FUN_0c454070(iVar14);
  iVar4 = FUN_0c45403c(iVar14);
  iVar5 = FUN_0c4540a4(iVar14);
  iVar6 = FUN_0c4540d8(iVar14);
  iVar7 = FUN_0c454128(iVar14);
  iVar8 = FUN_0c454100(iVar14);
  iVar9 = FUN_0c454150(iVar14);
  iVar10 = FUN_0c453f18(iVar14);
  iVar14 = FUN_0c453f3c(iVar14);
  if (iVar10 < 0x51) {
    FUN_0c43d6dc(param_1,0x6c,iVar2 + iVar3 + 0x50 + iVar6 + iVar7,0);
  }
  if (iVar14 < 0x31) {
    FUN_0c43d6dc(param_1,0x4a,iVar8 + iVar9 + iVar4 + iVar5 + 0x30,0);
  }
  uVar12 = *(uint *)(param_1 + 0x70);
  if (uVar12 != 0) {
    uVar1 = uVar12 - 1;
    if ((uVar1 & uVar12) == 0) {
      uVar11 = uVar1 & 0xb5;
      iVar4 = uVar11 << 2;
    }
    else if (uVar12 < 0xb6) {
      uVar11 = 0xb5 - uVar12 * (0xb5 / uVar12);
      iVar4 = uVar11 * 4;
    }
    else {
      iVar4 = 0x2d4;
      uVar11 = 0xb5;
    }
    piVar13 = *(int **)(*(int *)(param_1 + 0x6c) + iVar4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      if ((uVar1 & uVar12) == 0) {
        do {
          if (piVar13[1] == 0xb5) {
            if (piVar13[2] == 0xb5) {
              return uVar11;
            }
          }
          else if (uVar11 != (uVar1 & piVar13[1])) break;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
      else {
        uVar1 = piVar13[1];
        if (uVar1 == 0xb5) goto LAB_0c4a1252;
        while( true ) {
          if (uVar12 <= uVar1) {
            uVar1 = uVar1 - uVar12 * (uVar1 / uVar12);
          }
          if (uVar11 != uVar1) break;
          while( true ) {
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c4a11f6;
            uVar1 = piVar13[1];
            if (uVar1 != 0xb5) break;
LAB_0c4a1252:
            if (piVar13[2] == 0xb5) {
              return uVar11;
            }
          }
        }
      }
    }
  }
LAB_0c4a11f6:
  if (uRam201038e4 != 0) {
    uVar12 = uRam201038e4 - 1;
    if ((uRam201038e4 & uVar12) == 0) {
      uVar1 = uVar12 & 0xb5;
    }
    else if (uRam201038e4 < 0xb6) {
      uVar1 = 0xb5 - uRam201038e4 * (0xb5 / uRam201038e4);
    }
    else {
      uVar1 = 0xb5;
    }
    piVar13 = *(int **)(iRam201038e0 + uVar1 * 4);
    if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
      if ((uRam201038e4 & uVar12) == 0) {
        do {
          if (piVar13[1] == 0xb5) {
            if (piVar13[2] == 0xb5) {
LAB_0c453022:
              (*(code *)piVar13[3])
                        (param_1 + 0x80,iVar2 + iVar3 + 0x50 + iVar6 + iVar7,0,(code *)piVar13[3],
                         unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
              FUN_0c452dd8(*(undefined4 *)(param_1 + 0x84));
              return 0;
            }
          }
          else if (uVar1 != (uVar12 & piVar13[1])) {
            return 1;
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
      else {
        uVar12 = piVar13[1];
        if (uVar12 == 0xb5) goto LAB_0c453018;
        while( true ) {
          if (uRam201038e4 <= uVar12) {
            uVar12 = uVar12 - uRam201038e4 * (uVar12 / uRam201038e4);
          }
          if (uVar1 != uVar12) break;
          while( true ) {
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) {
              return 1;
            }
            uVar12 = piVar13[1];
            if (uVar12 != 0xb5) break;
LAB_0c453018:
            if (piVar13[2] == 0xb5) goto LAB_0c453022;
          }
        }
      }
    }
  }
  return 1;
}


