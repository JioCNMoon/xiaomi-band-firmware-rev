// FUN_0c5ca884 @ 0xc5ca884  (thumb)

void FUN_0c5ca884(int param_1)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  undefined4 uVar8;
  int unaff_r5;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  undefined4 uVar12;
  undefined4 uVar13;
  
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x44) != '\x02')) {
    FUN_0ca4ef40(4,0,0x2cc3b254,0x2cc3b160);
    FUN_0c5c9dc4();
  }
  uVar2 = *(undefined2 *)(unaff_r4 + 8);
  func_0x0c596e18(unaff_r5 + 0x40,0,0x48);
  *(undefined4 *)(unaff_r5 + 0x42) = 0;
  func_0x0c596e18(unaff_r5 + 0x50,0,0x38);
  *(undefined2 *)(unaff_r5 + 0x42) = uVar2;
  *(undefined1 *)(unaff_r5 + 0x40) = 1;
  FUN_0ca4ef40(6,0,0x2cc37258,0x2cc3b160);
  uVar8 = unaff_r7[1];
  uVar9 = unaff_r7[2];
  uVar11 = unaff_r7[3];
  uVar12 = unaff_r7[4];
  uVar13 = unaff_r7[5];
  if (*(int *)(unaff_r5 + 0x2c) == 0) {
    uVar4 = 4;
    uVar5 = 0x2cc3b1a4;
  }
  else {
    unaff_r7[5] = uVar13;
    unaff_r7[4] = uVar12;
    unaff_r7[3] = uVar11;
    unaff_r7[2] = uVar9;
    unaff_r7[1] = uVar8;
    puVar1 = unaff_r7 + -4;
    if (*(char *)(unaff_r5 + 0x40) != '\0') {
      unaff_r7[-6] = 3;
      FUN_0c54f0a8();
      unaff_r7[-6] = 0;
      FUN_0c54f0a8();
      uVar10 = (uint)*(ushort *)(unaff_r5 + 0x42);
      if (uVar10 - 9 < 2) {
        unaff_r7[-6] = 0;
        FUN_0c54f0a8();
        uVar10 = (uint)*(ushort *)(unaff_r5 + 0x42);
      }
      if (uVar10 == 0) {
        FUN_0ca4ef40(3,0,0x2cc3b1fc,0x2cc3b160);
        uVar10 = 1;
      }
      func_0x0c5963a0(*(undefined4 *)(unaff_r5 + 0x2c));
      func_0x0c596588(*(undefined4 *)(unaff_r5 + 0x2c),uVar10);
      func_0x0c595e48(*(undefined4 *)(unaff_r5 + 0x2c),0);
      uVar8 = *(undefined4 *)(unaff_r5 + 0x2c);
      *puVar1 = 0;
      unaff_r7[-3] = 0;
      unaff_r7[-2] = 0;
      unaff_r7[-1] = 0;
      FUN_0ca61a5c(2,puVar1);
      uVar6 = *puVar1;
      iVar7 = unaff_r7[-3];
      uVar3 = (int)unaff_r7[-2] / 1000000;
      func_0x0c596850(uVar8,uVar6 * 0x7d,uVar6 * 1000 + uVar3,
                      ((iVar7 + ((((iVar7 << 5 | uVar6 >> 0x1b) - iVar7) -
                                 (uint)(uVar6 * 0x20 < uVar6)) * 4 | uVar6 * 0x1f >> 0x1e) +
                                (uint)CARRY4(uVar6 * 0x7c,uVar6)) * 8 | uVar6 * 0x7d >> 0x1d) +
                      ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6 * 1000,uVar3));
      unaff_r7[-6] = uVar10;
      FUN_0ca4ef40(6,0,0x2cc3b220,0x2cc3b160);
      return;
    }
    uVar4 = 3;
    uVar5 = 0x2cc3b1e0;
    uVar8 = unaff_r7[1];
    uVar9 = unaff_r7[2];
    uVar11 = unaff_r7[3];
    uVar12 = unaff_r7[4];
    uVar13 = unaff_r7[5];
  }
  unaff_r7[5] = 0x2cc3b160;
  unaff_r7[4] = uVar5;
  unaff_r7[3] = uVar13;
  unaff_r7[2] = uVar12;
  unaff_r7[1] = uVar11;
  *unaff_r7 = uVar9;
  unaff_r7[-1] = uVar8;
  iVar7 = FUN_0ca4efc4();
  if (iVar7 != 0) {
    unaff_r7[-3] = unaff_r7 + 5;
    FUN_0c9fbb04(uVar4,0,unaff_r7[4],unaff_r7 + -3);
  }
  return;
}


