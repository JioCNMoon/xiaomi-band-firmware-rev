//  @ 0xc0e256c  (thumb)

void FUN_0c0e256c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  uint uVar8;
  undefined1 *unaff_r5;
  undefined1 *puVar9;
  int *unaff_r7;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  *(uint *)(unaff_r4 + 0x95) = (uint)*(byte *)(param_1 + 0x44);
  *(undefined2 *)(unaff_r4 + 0x99) = *(undefined2 *)(param_1 + 0x4f);
  *(uint *)(unaff_r4 + 0x9f) = (uint)*(byte *)(param_1 + 0x52);
  *(undefined1 *)(unaff_r4 + 0xa3) = *(undefined1 *)(param_1 + 0x53);
  func_0x0c476a88();
  if (unaff_r5 != (undefined1 *)0x0) {
    iVar7 = 0;
    unaff_r7[0xc] = 0;
    iVar2 = func_0x0c456478(unaff_r7 + 0xe,unaff_r7 + 0xc);
    if (-1 < iVar2) {
      iVar12 = unaff_r7[0xc];
      unaff_r7[8] = iVar12 + 3;
      iVar3 = 0;
      piVar4 = (int *)unaff_r7[8];
      unaff_r7[7] = iVar2 + -3;
      while (iVar7 < unaff_r7[7]) {
        iVar3 = iVar3 + *piVar4;
        iVar7 = *piVar4 * 3 + 9 + iVar7;
        if ((iVar7 < 0) || (unaff_r7[7] < iVar7)) {
          func_0x0c06b0e8(3,0x2c63f44c,0x2c6bb27d,0x2c6410d8);
          return;
        }
        piVar4 = (int *)(unaff_r7[8] + iVar7);
      }
      *(undefined1 *)((int)unaff_r7 + 0x2f) = 0;
      unaff_r7[0xd] = 0;
      func_0x0c453bdc(iVar3,(int)unaff_r7 + 0x2f,unaff_r7 + 0xd);
      uVar13 = 0xff;
      unaff_r7[6] = unaff_r7[0xd];
      iVar2 = 0;
      iVar7 = 0;
      uVar8 = 0;
      uVar10 = (uint)*(byte *)((int)unaff_r7 + 0x2f);
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      unaff_r7[1] = uVar10 - 1;
      uVar11 = 0;
      while ((iVar7 < unaff_r7[7] && (uVar8 < uVar10))) {
        *unaff_r7 = iVar2;
        unaff_r7[3] = unaff_r7[8] + iVar7;
        unaff_r7[9] = iVar7;
        unaff_r7[2] = iVar7 + 9;
        func_0x0c45c9c4();
        iVar2 = *unaff_r7;
        iVar7 = iVar12 + unaff_r7[9];
        unaff_r7[9] = 0;
        while( true ) {
          uVar5 = unaff_r7[9] + uVar11;
          if ((*(uint *)unaff_r7[3] <= (uint)unaff_r7[9]) || (uVar10 <= uVar8)) break;
          *(ushort *)(unaff_r5 + uVar8 * 2 + 0x72) = (ushort)*(byte *)(iVar7 + 0xe);
          bVar1 = *(byte *)(iVar7 + 0xd);
          uVar6 = (uint)bVar1;
          if ((uint)unaff_r7[5] < uVar6) {
            unaff_r7[4] = uVar5;
            unaff_r7[5] = uVar6;
          }
          unaff_r5[uVar8 + 1] = bVar1;
          if ((uVar6 != 0) && (uVar6 < uVar13)) {
            uVar13 = uVar6;
          }
          if (((iVar2 != 0) || (uVar5 == unaff_r7[6] * (uVar5 / (uint)unaff_r7[6]))) &&
             (uVar8 = uVar8 + 1 & 0xff, uVar10 <= uVar8)) {
            iVar2 = 1;
            uVar8 = (uint)*(byte *)(unaff_r7 + 1);
          }
          iVar7 = iVar7 + 3;
          unaff_r7[9] = unaff_r7[9] + 1;
        }
        iVar7 = *(uint *)unaff_r7[3] * 3 + unaff_r7[2];
        uVar11 = uVar5;
      }
      if (iVar2 != 0) {
        uVar8 = uVar10;
      }
      *(uint *)(unaff_r5 + 0x68) = uVar11;
      unaff_r5[0x70] = (char)uVar8;
      *unaff_r5 = (char)uVar8;
      *(uint *)(unaff_r5 + 0x13c) = uVar11;
      unaff_r5[0x6c] = (char)uVar13;
      func_0x0c06b0e8(6,0x2c63f46c,0x2c63f466,0x2c640f42);
      uVar8 = (uint)unaff_r7[4] / (uint)unaff_r7[6] & 0xff;
      if (uVar8 < 100) {
        puVar9 = unaff_r5 + uVar8;
      }
      else {
        puVar9 = unaff_r5 + 99;
      }
      puVar9[1] = (char)unaff_r7[5];
      func_0x0c476a88(iVar12);
    }
  }
  return;
}


