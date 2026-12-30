// FUN_0c16f582 @ 0xc16f582  (thumb)

undefined4 FUN_0c16f582(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool in_ZR;
  bool in_CY;
  bool bVar8;
  
  iVar2 = param_1;
  if (!in_CY || in_ZR) goto LAB_0c16f5a4;
  func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54);
  uVar4 = 0x245;
  uVar5 = 0x2cccf1e5;
  while( true ) {
    iVar2 = FUN_0c124180(0x2ccdaa37,uVar4,uVar5);
LAB_0c16f5a4:
    if (iVar2 - 0x50U < 4) {
      uVar4 = func_0x0c4c8288();
      return uVar4;
    }
    iVar2 = FUN_0c16f1c0();
    uVar3 = FUN_0c16f234(param_1);
    bVar1 = *param_2;
    if ((bVar1 & 1) == 0) {
      FUN_0c16c5ac(param_1);
      iVar2 = *(int *)(iVar2 * 4 + 0x2ccdab08);
      iVar6 = 1 << (uVar3 & 0xff);
      *(int *)(iVar2 + 0x34) = iVar6;
      *(uint *)(param_1 * 4 + 0x200fe544) = bVar1 & 1;
      *(int *)(iVar2 + 0x18) = iVar6;
      return 0;
    }
    if (param_2[2] != 2) break;
    func_0x0c4c83c0(0x12,0x2cccf1f3,0x2ccdaa24,param_1);
    uVar4 = 0x25e;
    uVar5 = 0x2cccf215;
  }
  iVar6 = *(int *)(iVar2 * 4 + 0x2ccdab08);
  iVar7 = 1 << (uVar3 & 0xff);
  *(int *)(iVar6 + 0x34) = iVar7;
  bVar1 = param_2[1];
  if (bVar1 == 1) {
    *(int *)(iVar6 + 0x38) = iVar7;
  }
  if (bVar1 != 1) {
    *(int *)(iVar6 + 0x20) = iVar7;
  }
  bVar1 = param_2[2];
  if (bVar1 - 1 < 2) {
    *(int *)(iVar6 + 0x3c) = iVar7;
  }
  if (1 < bVar1 - 1) {
    *(int *)(iVar6 + 0x24) = iVar7;
  }
  bVar8 = (int)((uint)*param_2 << 0x1e) < 0;
  if (bVar8) {
    *(int *)(iVar6 + 0x48) = iVar7;
  }
  if (!bVar8) {
    *(int *)(iVar6 + 0x28) = iVar7;
  }
  *(undefined4 *)(param_1 * 4 + 0x200fe544) = *(undefined4 *)(param_2 + 4);
  iVar6 = func_0x0c4c8080();
  if (iVar6 == 1) {
    *(undefined **)(iRame000ed08 + 0xf0) = &UNK_0c22f275;
    DataSynchronizationBarrier(0xf);
  }
  else {
    u0F(0x2c,&UNK_0c220325,&UNK_0c22f275);
  }
  uRame000e42c = 0xa0;
  uRame000e104 = 0x1000;
  FUN_0c16c5a8(param_1);
  iVar2 = *(int *)(iVar2 * 4 + 0x2ccdab08);
  *(int *)(iVar2 + 0x4c) = iVar7;
  *(int *)(iVar2 + 0x1c) = iVar7;
  *(int *)(iVar2 + 0x30) = iVar7;
  return 0;
}


