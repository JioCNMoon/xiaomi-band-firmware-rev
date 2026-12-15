// FUN_0c496db6 @ 0xc496db6  (thumb)

void FUN_0c496db6(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *unaff_r7;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  uint uVar12;
  
  FUN_0c496348();
  if ((*(char *)(unaff_r4 + 0x160) == '\0') && (iVar2 = func_0x0c597770(), iVar2 != 0)) {
    func_0x0c5968d0();
    uVar1 = func_0x0c596bc8();
    *(undefined4 *)(unaff_r4 + 0x16c) = uVar1;
    uVar6 = *unaff_r7;
    uVar1 = unaff_r7[1];
    *(undefined1 *)(unaff_r4 + 0x160) = 1;
    *(undefined4 *)(unaff_r4 + 0x164) = uVar6;
    *(undefined4 *)(unaff_r4 + 0x168) = uVar1;
  }
  uVar1 = FUN_0c495cfc();
  uVar6 = unaff_r7[2];
  uVar8 = unaff_r7[3];
  uVar9 = unaff_r7[4];
  uVar10 = unaff_r7[5];
  uVar11 = unaff_r7[6];
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r10;
  unaff_r7[5] = unaff_r9;
  unaff_r7[4] = uVar11;
  unaff_r7[3] = uVar10;
  unaff_r7[2] = uVar9;
  unaff_r7[1] = uVar8;
  *unaff_r7 = uVar6;
  uVar5 = *(uint *)(unaff_r4 + 0x48);
  if (uVar5 != 0) {
    uVar12 = uVar5 - 1;
    uVar7 = 0xba106fcc;
    if ((uVar5 & uVar12) == 0) {
      uVar7 = uVar12 & 0xba106fcc;
      iVar2 = uVar7 << 2;
    }
    else if (uVar5 < 0xba106fcd) {
      uVar7 = 0xba106fcc - uVar5 * (0xba106fcc / uVar5);
      iVar2 = uVar7 * 4;
    }
    else {
      iVar2 = -0x17be40d0;
    }
    piVar3 = *(int **)(*(int *)(unaff_r4 + 0x44) + iVar2);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uVar5 & uVar12) == 0) {
        do {
          if (piVar3[1] == 0xba106fcc) {
            if (piVar3[3] == 1 && piVar3[2] == 0) goto LAB_0c49687a;
          }
          else if (uVar7 != (uVar12 & piVar3[1])) {
            return;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        do {
          uVar12 = piVar3[1];
          if (uVar12 == 0xba106fcc) {
            if (piVar3[3] == 1 && piVar3[2] == 0) {
LAB_0c49687a:
              unaff_r7[-2] = unaff_r7 + -5;
              unaff_r7[-4] = 0;
              unaff_r7[-3] = 1;
              pcVar4 = (code *)piVar3[6];
              unaff_r7[-5] = uVar1;
              unaff_r7[-1] = 0;
              (*pcVar4)();
              return;
            }
          }
          else {
            if (uVar5 <= uVar12) {
              uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
            }
            if (uVar7 != uVar12) {
              return;
            }
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  return;
}


