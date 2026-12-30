// FUN_0c4ab978 @ 0xc4ab978  (thumb)

uint FUN_0c4ab978(uint param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  uVar2 = param_1;
  if (param_1 < 0x52) goto LAB_0c4ab99c;
  func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52);
  uVar4 = 0x245;
  uVar5 = 0x2c7abab8;
  while( true ) {
    uVar2 = FUN_0c064b8a(0x2c7abb65,uVar4,uVar5);
LAB_0c4ab99c:
    if (uVar2 - 0x50 < 2) {
      uVar2 = func_0x0c434bb8();
      return uVar2;
    }
    iVar3 = FUN_0c4ab5fc();
    uVar2 = FUN_0c4ab670(param_1);
    uVar7 = *param_2 & 1;
    if ((*param_2 & 1) == 0) {
      FUN_0c4ab5f4(param_1);
      iVar3 = *(int *)(iVar3 * 4 + 0x2c7abc34);
      iVar6 = 1 << (uVar2 & 0xff);
      *(int *)(iVar3 + 0x34) = iVar6;
      *(int *)(iVar3 + 0x18) = iVar6;
      *(uint *)(param_1 * 4 + 0x200e9e64) = uVar7;
      return uVar7;
    }
    if (param_2[2] != 2) break;
    func_0x0c434630(0x12,0x2c7abac6,0x2c7abc21,param_1);
    uVar4 = 0x25e;
    uVar5 = 0x2c7abae8;
  }
  iVar6 = *(int *)(iVar3 * 4 + 0x2c7abc34);
  iVar8 = 1 << (uVar2 & 0xff);
  *(int *)(iVar6 + 0x34) = iVar8;
  bVar1 = param_2[1];
  if (bVar1 == 1) {
    *(int *)(iVar6 + 0x38) = iVar8;
  }
  if (bVar1 != 1) {
    *(int *)(iVar6 + 0x20) = iVar8;
  }
  bVar1 = param_2[2];
  if (bVar1 - 1 < 2) {
    *(int *)(iVar6 + 0x3c) = iVar8;
  }
  if (1 < bVar1 - 1) {
    *(int *)(iVar6 + 0x24) = iVar8;
  }
  bVar9 = (int)((uint)*param_2 << 0x1e) < 0;
  if (bVar9) {
    *(int *)(iVar6 + 0x48) = iVar8;
  }
  if (!bVar9) {
    *(int *)(iVar6 + 0x28) = iVar8;
  }
  *(undefined4 *)(param_1 * 4 + 0x200e9e64) = *(undefined4 *)(param_2 + 4);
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
  FUN_0c4ab5f0(param_1);
  iVar3 = *(int *)(iVar3 * 4 + 0x2c7abc34);
  *(int *)(iVar3 + 0x4c) = iVar8;
  *(int *)(iVar3 + 0x1c) = iVar8;
  *(int *)(iVar3 + 0x30) = iVar8;
  return 0;
}


