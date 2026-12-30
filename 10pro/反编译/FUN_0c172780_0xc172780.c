// FUN_0c172780 @ 0xc172780  (thumb)

undefined4 FUN_0c172780(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  uVar3 = (uint)bRam200ff4d8;
  uVar1 = uVar3;
  if (uVar3 < 0x54) goto LAB_0c16f5a4;
  func_0x0c4c83c0(0x12,0x2cccf1c7,uVar3,0x54);
  uVar4 = 0x245;
  uVar5 = 0x2cccf1e5;
  while( true ) {
    uVar1 = FUN_0c124180(0x2ccdaa37,uVar4,uVar5);
LAB_0c16f5a4:
    if (uVar1 - 0x50 < 4) {
      uVar4 = func_0x0c4c8288();
      return uVar4;
    }
    iVar2 = FUN_0c16f1c0();
    uVar1 = FUN_0c16f234(uVar3);
    uVar6 = (uint)bRam2ccdae5c;
    if ((bRam2ccdae5c & 1) == 0) {
      FUN_0c16c5ac(uVar3);
      iVar2 = *(int *)(iVar2 * 4 + 0x2ccdab08);
      iVar7 = 1 << (uVar1 & 0xff);
      *(int *)(iVar2 + 0x34) = iVar7;
      *(uint *)(uVar3 * 4 + 0x200fe544) = uVar6 & 1;
      *(int *)(iVar2 + 0x18) = iVar7;
      return 0;
    }
    if (bRam2ccdae5e != 2) break;
    func_0x0c4c83c0(0x12,0x2cccf1f3,0x2ccdaa24,uVar3);
    uVar4 = 0x25e;
    uVar5 = 0x2cccf215;
  }
  iVar7 = *(int *)(iVar2 * 4 + 0x2ccdab08);
  iVar8 = 1 << (uVar1 & 0xff);
  *(int *)(iVar7 + 0x34) = iVar8;
  bVar9 = cRam2ccdae5d == '\x01';
  if (bVar9) {
    *(int *)(iVar7 + 0x38) = iVar8;
  }
  if (!bVar9) {
    *(int *)(iVar7 + 0x20) = iVar8;
  }
  uVar1 = (uint)bRam2ccdae5e;
  if (uVar1 - 1 < 2) {
    *(int *)(iVar7 + 0x3c) = iVar8;
  }
  if (1 < uVar1 - 1) {
    *(int *)(iVar7 + 0x24) = iVar8;
  }
  bVar9 = (int)((uint)bRam2ccdae5c << 0x1e) < 0;
  if (bVar9) {
    *(int *)(iVar7 + 0x48) = iVar8;
  }
  if (!bVar9) {
    *(int *)(iVar7 + 0x28) = iVar8;
  }
  *(undefined4 *)(uVar3 * 4 + 0x200fe544) = uRam2ccdae60;
  iVar7 = func_0x0c4c8080();
  if (iVar7 == 1) {
    *(undefined **)(iRame000ed08 + 0xf0) = &UNK_0c22f275;
    DataSynchronizationBarrier(0xf);
  }
  else {
    u0F(0x2c,&UNK_0c220325,&UNK_0c22f275);
  }
  uRame000e42c = 0xa0;
  uRame000e104 = 0x1000;
  FUN_0c16c5a8(uVar3);
  iVar2 = *(int *)(iVar2 * 4 + 0x2ccdab08);
  *(int *)(iVar2 + 0x4c) = iVar8;
  *(int *)(iVar2 + 0x1c) = iVar8;
  *(int *)(iVar2 + 0x30) = iVar8;
  return 0;
}


