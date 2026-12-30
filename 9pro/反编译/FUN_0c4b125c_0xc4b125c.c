// FUN_0c4b125c @ 0xc4b125c  (thumb)

uint FUN_0c4b125c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  uVar3 = (uint)bRam200eaf70;
  uVar1 = uVar3;
  if (uVar3 < 0x52) goto LAB_0c4ab99c;
  func_0x0c434630(0x12,0x2c7aba9a,uVar3,0x52);
  uVar4 = 0x245;
  uVar5 = 0x2c7abab8;
  while( true ) {
    uVar1 = FUN_0c064b8a(0x2c7abb65,uVar4,uVar5);
LAB_0c4ab99c:
    if (uVar1 - 0x50 < 2) {
      uVar1 = func_0x0c434bb8();
      return uVar1;
    }
    iVar2 = FUN_0c4ab5fc();
    uVar1 = FUN_0c4ab670(uVar3);
    uVar7 = (uint)bRam2c7ad460;
    if ((bRam2c7ad460 & 1) == 0) {
      FUN_0c4ab5f4(uVar3);
      iVar2 = *(int *)(iVar2 * 4 + 0x2c7abc34);
      iVar6 = 1 << (uVar1 & 0xff);
      *(int *)(iVar2 + 0x34) = iVar6;
      *(int *)(iVar2 + 0x18) = iVar6;
      *(uint *)(uVar3 * 4 + 0x200e9e64) = uVar7 & 1;
      return uVar7 & 1;
    }
    if (bRam2c7ad462 != 2) break;
    func_0x0c434630(0x12,0x2c7abac6,0x2c7abc21,uVar3);
    uVar4 = 0x25e;
    uVar5 = 0x2c7abae8;
  }
  iVar6 = *(int *)(iVar2 * 4 + 0x2c7abc34);
  iVar8 = 1 << (uVar1 & 0xff);
  *(int *)(iVar6 + 0x34) = iVar8;
  bVar9 = cRam2c7ad461 == '\x01';
  if (bVar9) {
    *(int *)(iVar6 + 0x38) = iVar8;
  }
  if (!bVar9) {
    *(int *)(iVar6 + 0x20) = iVar8;
  }
  uVar1 = (uint)bRam2c7ad462;
  if (uVar1 - 1 < 2) {
    *(int *)(iVar6 + 0x3c) = iVar8;
  }
  if (1 < uVar1 - 1) {
    *(int *)(iVar6 + 0x24) = iVar8;
  }
  bVar9 = (int)((uint)bRam2c7ad460 << 0x1e) < 0;
  if (bVar9) {
    *(int *)(iVar6 + 0x48) = iVar8;
  }
  if (!bVar9) {
    *(int *)(iVar6 + 0x28) = iVar8;
  }
  *(undefined4 *)(uVar3 * 4 + 0x200e9e64) = uRam2c7ad464;
  iVar6 = func_0x0c434708();
  if (iVar6 == 1) {
    *(undefined **)(iRame000ed08 + 0xf0) = &UNK_0c52b6b1;
    DataSynchronizationBarrier(0xf);
  }
  else {
    FUN_0c498a40(0x2c,&UNK_0c518a25,&UNK_0c52b6b1);
  }
  uRame000e42c = 0xa0;
  uRame000e104 = 0x1000;
  FUN_0c4ab5f0(uVar3);
  iVar2 = *(int *)(iVar2 * 4 + 0x2c7abc34);
  *(int *)(iVar2 + 0x4c) = iVar8;
  *(int *)(iVar2 + 0x1c) = iVar8;
  *(int *)(iVar2 + 0x30) = iVar8;
  return 0;
}


