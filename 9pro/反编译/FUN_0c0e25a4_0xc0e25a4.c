//  @ 0xc0e25a4  (thumb)

void FUN_0c0e25a4(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  undefined1 *unaff_r5;
  undefined1 *puVar8;
  int *unaff_r7;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  if (-1 < param_1) {
    iVar11 = unaff_r7[0xc];
    unaff_r7[8] = iVar11 + 3;
    piVar3 = (int *)unaff_r7[8];
    unaff_r7[7] = param_1 + -3;
    while (unaff_r4 < unaff_r7[7]) {
      unaff_r4 = *piVar3 * 3 + 9 + unaff_r4;
      if ((unaff_r4 < 0) || (unaff_r7[7] < unaff_r4)) {
        func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c6410d8);
        return;
      }
      piVar3 = (int *)(unaff_r7[8] + unaff_r4);
    }
    *(undefined1 *)((int)unaff_r7 + 0x2f) = 0;
    unaff_r7[0xd] = 0;
    func_0x0c453bdc();
    uVar12 = 0xff;
    unaff_r7[6] = unaff_r7[0xd];
    iVar2 = 0;
    iVar5 = 0;
    uVar7 = 0;
    uVar9 = (uint)*(byte *)((int)unaff_r7 + 0x2f);
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    unaff_r7[1] = uVar9 - 1;
    uVar10 = 0;
    while ((iVar5 < unaff_r7[7] && (uVar7 < uVar9))) {
      *unaff_r7 = iVar2;
      unaff_r7[3] = unaff_r7[8] + iVar5;
      unaff_r7[9] = iVar5;
      unaff_r7[2] = iVar5 + 9;
      func_0x0c45c9c4();
      iVar2 = *unaff_r7;
      iVar5 = iVar11 + unaff_r7[9];
      unaff_r7[9] = 0;
      while( true ) {
        uVar4 = unaff_r7[9] + uVar10;
        if ((*(uint *)unaff_r7[3] <= (uint)unaff_r7[9]) || (uVar9 <= uVar7)) break;
        *(ushort *)(unaff_r5 + uVar7 * 2 + 0x72) = (ushort)*(byte *)(iVar5 + 0xe);
        bVar1 = *(byte *)(iVar5 + 0xd);
        uVar6 = (uint)bVar1;
        if ((uint)unaff_r7[5] < uVar6) {
          unaff_r7[4] = uVar4;
          unaff_r7[5] = uVar6;
        }
        unaff_r5[uVar7 + 1] = bVar1;
        if ((uVar6 != 0) && (uVar6 < uVar12)) {
          uVar12 = uVar6;
        }
        if (((iVar2 != 0) || (uVar4 == unaff_r7[6] * (uVar4 / (uint)unaff_r7[6]))) &&
           (uVar7 = uVar7 + 1 & 0xff, uVar9 <= uVar7)) {
          iVar2 = 1;
          uVar7 = (uint)*(byte *)(unaff_r7 + 1);
        }
        iVar5 = iVar5 + 3;
        unaff_r7[9] = unaff_r7[9] + 1;
      }
      iVar5 = *(uint *)unaff_r7[3] * 3 + unaff_r7[2];
      uVar10 = uVar4;
    }
    if (iVar2 != 0) {
      uVar7 = uVar9;
    }
    *(uint *)(unaff_r5 + 0x68) = uVar10;
    unaff_r5[0x70] = (char)uVar7;
    *unaff_r5 = (char)uVar7;
    *(uint *)(unaff_r5 + 0x13c) = uVar10;
    unaff_r5[0x6c] = (char)uVar12;
    func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f42);
    uVar7 = (uint)unaff_r7[4] / (uint)unaff_r7[6] & 0xff;
    if (uVar7 < 100) {
      puVar8 = unaff_r5 + uVar7;
    }
    else {
      puVar8 = unaff_r5 + 99;
    }
    puVar8[1] = (char)unaff_r7[5];
    func_0x0c476a88(iVar11);
  }
  return;
}


