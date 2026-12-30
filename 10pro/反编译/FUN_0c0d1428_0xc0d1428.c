// FUN_0c0d1428 @ 0xc0d1428  (thumb)

void FUN_0c0d1428(float param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  undefined8 uVar13;
  uint uVar14;
  
  func_0x0c4c8980(0x200eb9c4,0,0x780);
  uVar14 = param_2;
  uVar13 = FUN_0c67ddfc();
  FUN_0c36f218(2,0x2ccd366e,0x2ccd370f,0x2cb229fc,uVar13,uVar14);
  if ((int)((uint)(param_1 < 20.0) << 0x1f) < 0) {
    param_1 = 25.0;
  }
  bVar1 = false;
  bRam200eb9c0 = 0;
  while (1 << (uint)bRam200eb9c0 < 0x50 / (int)(1000.0 / param_1 + 0.5)) {
    bVar1 = true;
    bRam200eb9c0 = bRam200eb9c0 + 1;
  }
  if (!bVar1) {
    bRam200eb9c0 = 0;
  }
  if (param_2 == 0) {
    fVar12 = 3.0;
  }
  else {
    fVar12 = (float)((uint)(param_2 == 3) * 0x40400000 + (uint)(param_2 != 3) * 0x40600000);
  }
  uRam200eb9ac = 0x678;
  uRam200ebfb4 = 0;
  iVar8 = 0;
  uRam200eb9c6 = 0x300;
  uRam200eb9d8 = 0;
  uRam200eb9dc = 0;
  iRam200ec1f4 = 0x200eb9c4;
  uRam200ec018 = 0;
  uRam200eb9d4 = 0;
  uRam200eb9cf = 0;
  uRam200ebf88 = 0;
  uRam200ebf84 = 0;
  uRam200eb9c8 = 3;
  uRam200eb9c4 = (undefined1)param_2;
  uRam200eb9d0 = 0;
  uRam200eb9c5 = uRam200eb9c4;
  do {
    iVar2 = iRam200ec1f4;
    iVar9 = iVar8 * 0x14 + iRam200ec1f4;
    iVar5 = iRam200ec1f4 + iVar8 * 4;
    *(undefined4 *)(iVar5 + 300) = 0x42c80000;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined2 *)(iVar2 + (iVar8 + 0xc) * 2 + 4) = 0;
    *(undefined1 *)(iVar2 + iVar8 + 6) = 0;
    *(undefined4 *)(iVar9 + 0x180) = 0;
    *(undefined4 *)(iVar9 + 0x184) = 0;
    *(undefined4 *)(iVar9 + 0x188) = 0;
    *(undefined4 *)(iVar9 + 0x18c) = 0;
    *(undefined2 *)(iVar9 + 400) = 0;
    *(undefined1 *)(iVar9 + 0x192) = 0;
    *(undefined4 *)(iVar9 + 0x1bc) = *(undefined4 *)(iVar9 + 0x180);
    *(undefined4 *)(iVar9 + 0x1c0) = *(undefined4 *)(iVar9 + 0x184);
    *(undefined4 *)(iVar9 + 0x1c4) = *(undefined4 *)(iVar9 + 0x188);
    *(undefined4 *)(iVar9 + 0x1c8) = *(undefined4 *)(iVar9 + 0x18c);
    iVar11 = iVar8 * 0x18;
    *(undefined4 *)(iVar9 + 0x1cc) = *(undefined4 *)(iVar9 + 400);
    iVar5 = iVar2 + iVar11;
    *(undefined4 *)(iVar5 + 0x364) = 0;
    *(undefined4 *)(iVar5 + 0x368) = 0;
    *(undefined4 *)(iVar5 + 0x35c) = 0;
    *(undefined4 *)(iVar5 + 0x360) = 0;
    *(undefined4 *)(iVar5 + 0x36c) = 0xc7c35000;
    *(undefined4 *)(iVar5 + 0x370) = 0x47c35000;
    *(undefined4 *)(iVar5 + 0x3a4) = *(undefined4 *)(iVar5 + 0x35c);
    *(undefined4 *)(iVar5 + 0x3a8) = *(undefined4 *)(iVar5 + 0x360);
    *(undefined4 *)(iVar5 + 0x3ac) = *(undefined4 *)(iVar5 + 0x364);
    *(undefined4 *)(iVar5 + 0x3b0) = *(undefined4 *)(iVar5 + 0x368);
    *(undefined4 *)(iVar5 + 0x3b4) = *(undefined4 *)(iVar5 + 0x36c);
    *(undefined4 *)(iVar5 + 0x3b8) = *(undefined4 *)(iVar5 + 0x370);
    iVar10 = iVar8 * 0x88 + iVar2;
    *(undefined4 *)(iVar10 + 0x428) = 0;
    *(undefined4 *)(iVar10 + 0x3ec) = 0;
    *(undefined4 *)(iVar10 + 0x458) = 0;
    *(undefined1 *)(iVar10 + 0x3fa) = 0;
    uVar3 = *(undefined4 *)(iVar5 + 0x360);
    uVar4 = *(undefined4 *)(iVar5 + 0x364);
    uVar6 = *(undefined4 *)(iVar5 + 0x368);
    *(undefined4 *)(iVar10 + 0x45c) = *(undefined4 *)(iVar5 + 0x35c);
    *(undefined4 *)(iVar10 + 0x460) = uVar3;
    *(undefined4 *)(iVar10 + 0x464) = uVar4;
    *(undefined4 *)(iVar10 + 0x468) = uVar6;
    uVar3 = *(undefined4 *)(iVar5 + 0x370);
    *(undefined4 *)(iVar10 + 0x46c) = *(undefined4 *)(iVar5 + 0x36c);
    *(undefined4 *)(iVar10 + 0x470) = uVar3;
    *(undefined4 *)(iVar9 + 0x584) = 0;
    *(undefined4 *)(iVar9 + 0x590) = 0x4b189680;
    *(undefined4 *)(iVar9 + 0x594) = 0;
    *(undefined4 *)(iVar9 + 0x588) = 0;
    *(undefined4 *)(iVar9 + 0x58c) = 0;
    iVar8 = iVar8 + 1;
    FUN_0c0d9784(fVar12 * 6.2831855,iVar11 + 0x138 + iVar2);
  } while (iVar8 != 3);
  if (iRam200ec1f4 == 0) {
    connected(1,0xffffffff,0x608);
    goto LAB_0c0d1630;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
LAB_0c0d1718:
      uVar3 = 0x4be60364;
    }
    else {
      uVar3 = 0x3ce60396;
    }
  }
  else {
    if (param_2 != 3) goto LAB_0c0d1718;
    uVar3 = 0x55eb0364;
  }
  *(undefined4 *)(iRam200ec1f4 + 0x5f4) = uVar3;
LAB_0c0d1630:
  iVar8 = iRam200ec1f4;
  puVar7 = (undefined4 *)(iRam200ec1f4 + 0x614);
  *(undefined4 *)(iRam200ec1f4 + 0x628) = 0;
  *(undefined1 *)(iVar8 + 0x644) = 0;
  *(undefined4 *)(iVar8 + 0x62c) = 0;
  *puVar7 = 0;
  *(undefined4 *)(iVar8 + 0x618) = 0;
  *(undefined4 *)(iVar8 + 0x61c) = 0;
  *(undefined4 *)(iVar8 + 0x620) = 0;
  *(undefined2 *)(iVar8 + 0x624) = 0;
  *(undefined1 *)(iVar8 + 0x626) = 0;
  FUN_0c0d9784(0x41c90fdb);
  func_0x0c4c8980(iRam200ec1f4 + 0x630,0,0x14);
  if (uRam200eb9ac < 0x781) {
    uRam200eb9ac = 0;
  }
  else {
    connected(1,0xfffffffb,0x68b);
  }
  iVar8 = 1;
  if (1 < bRam200eb9c0) {
    iVar8 = 1 << (uint)(byte)(bRam200eb9c0 - 1);
  }
  fRam200c7a78 = param_1 / (float)(longlong)iVar8;
  uRam200ec1f0 = 0xbf800000;
  fRam200c7a74 = 1.0 / (param_1 / (float)(longlong)iVar8);
  uRam200c7a70 = 0x3f800000;
  uRam200ec184 = 0;
  uRam200ec188 = 0;
  uRam200ec1ee = 0;
  uRam200eb9b8 = 0;
  uRam200eb9bc = 0;
  uRam200eb9b2 = 0;
  uRam200eb9b0 = 0;
  uRam200ec144 = 0;
  uRam200ec148 = 0;
  return;
}


