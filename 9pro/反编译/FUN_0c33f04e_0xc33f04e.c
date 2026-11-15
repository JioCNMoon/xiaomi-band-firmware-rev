//  @ 0xc33f04e  (thumb)

undefined4 FUN_0c33f04e(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte extraout_r1;
  byte *pbVar7;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int iVar8;
  int unaff_r7;
  uint unaff_r8;
  byte *pbVar9;
  byte *pbVar10;
  undefined8 uVar11;
  
  while( true ) {
    uVar3 = func_0x0c338c80(unaff_r7 + 0x158,4);
    uVar4 = func_0x0c33982c(unaff_r7 + 0x48,uVar3 ^ *(uint *)(unaff_r5 + 0xc),1);
    uVar5 = func_0x0c3391ec(unaff_r6,uVar3 ^ uVar4);
    iVar8 = 4;
    *(undefined4 *)(unaff_r4 + unaff_r8 * 4) = uVar5;
    pbVar7 = (byte *)(unaff_r7 + 0x2c);
    pbVar9 = (byte *)(unaff_r7 + 0x38);
    pbVar10 = (byte *)(unaff_r7 + 0x30);
    do {
      bVar1 = *pbVar7;
      *(byte **)(unaff_r7 + 0xc) = pbVar7 + 1;
      *(uint *)(unaff_r7 + 0x10) = (uint)bVar1;
      bVar1 = func_0x0c443440(unaff_r7 + 0x48);
      *pbVar9 = bVar1 ^ (byte)*(undefined4 *)(unaff_r7 + 0x10);
      bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar2 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
      iVar8 = iVar8 + -1;
      pbVar7 = *(byte **)(unaff_r7 + 0xc);
      *pbVar10 = bVar2 ^ bVar1;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (iVar8 != 0);
    uVar3 = func_0x0c338c5c(uVar3 ^ uVar4,0x20);
    iVar8 = 4;
    do {
      uVar3 = func_0x0c338c5c(uVar3,8);
      bVar1 = func_0x0c443440(unaff_r7 + 0x48,0);
      *(byte *)(iVar8 + unaff_r7 + 0x38) = bVar1 ^ (byte)uVar3;
      uVar5 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar1 = func_0x0c338bda(uVar3 & 0xff,uVar5);
      *(byte *)(iVar8 + unaff_r7 + 0x30) = bVar1 ^ extraout_r1;
      iVar8 = iVar8 + 1;
    } while (iVar8 != 8);
    puVar6 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x38,0x40);
    if (puVar6 == (undefined4 *)0x0) break;
    func_0x0c4349f0(unaff_r7 + 0x158,*puVar6,4);
    func_0x0c339aa8(puVar6);
    unaff_r6 = func_0x0c338c5c(uVar3,0x20);
    uVar3 = func_0x0c33982c(unaff_r7 + 0x48,0);
    uVar4 = func_0x0c338c80(unaff_r7 + 0x158,4);
    if (unaff_r6 != (uVar3 ^ uVar4)) {
      func_0x0c06b0e8(6,0x2c6fb9cd,0x2c6fc67d);
      goto LAB_0c33ea2c;
    }
    unaff_r8 = unaff_r8 + 1;
    if (*(uint *)(unaff_r4 + 0x18) <= unaff_r8) {
      uVar5 = (*pcRam200bd450)(0);
      func_0x0c06b0e8(6,0x2c6fba09,0x2c6fc67d,uVar5);
      uVar3 = *(uint *)(unaff_r4 + 0x18) >> 1;
      func_0x0c065434();
      if (-1 < *(int *)(unaff_r4 + 0x18) << 0x1f) {
        uVar3 = uVar3 - 1;
      }
      *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r4 + uVar3 * 4);
      for (uVar3 = 0; uVar3 < *(uint *)(unaff_r4 + 0x18); uVar3 = uVar3 + 1) {
        func_0x0c06b0e8(6,0x2c6fba36,0x2c6fc67d,uVar3);
      }
      func_0x0c06b0e8(6,0x2c6fba61,0x2c6fc67d,*(undefined4 *)(unaff_r4 + 0x14));
      func_0x0c06b0e8(6,0x2c6fba86,0x2c6fc67d,*(undefined4 *)(unaff_r4 + 0x18));
      func_0x0c06b0e8(6,0x2c6fbab8,0x2c6fc67d,*(undefined4 *)(unaff_r4 + 0x1c));
      goto LAB_0c33ef6a;
    }
    iVar8 = 4;
    pbVar7 = (byte *)(unaff_r7 + 0x40);
    pbVar9 = (byte *)(unaff_r7 + 0x20);
    pbVar10 = (byte *)(unaff_r7 + 0x24);
    do {
      *(byte **)(unaff_r7 + 0xc) = pbVar7;
      bVar2 = func_0x0c443440(unaff_r7 + 0x48,0);
      bVar1 = *pbVar10;
      *pbVar9 = bVar2 ^ bVar1;
      *(uint *)(unaff_r7 + 0x10) = (uint)bVar1;
      bVar1 = func_0x0c338ca4(*(undefined4 *)(unaff_r7 + 0x48));
      bVar2 = func_0x0c338bda(*(undefined4 *)(unaff_r7 + 0x10));
      iVar8 = iVar8 + -1;
      pbVar7 = *(byte **)(unaff_r7 + 0xc) + 1;
      **(byte **)(unaff_r7 + 0xc) = bVar2 ^ bVar1;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (iVar8 != 0);
    puVar6 = (undefined4 *)func_0x0c452c10(unaff_r7 + 0x20,0x20,unaff_r7 + 0x40);
    if (puVar6 == (undefined4 *)0x0) break;
    func_0x0c4349f0(unaff_r7 + 0x158,*puVar6,4);
    func_0x0c339aa8(puVar6);
    uVar11 = func_0x0c338c80();
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    func_0x0c338bf4(unaff_r7 + 0x48,uVar5,(int)uVar11,uVar5);
  }
  func_0x0c06b0e8(6,0x2c6fb9b6,0x2c6fc67d,0x2c6fb6b3);
LAB_0c33ea2c:
  *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
LAB_0c33ef6a:
  return *(undefined4 *)(unaff_r7 + 0x14);
}


