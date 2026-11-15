// miwear_rcvr_auth_data @ 0xc4ab97a  (thumb)

uint miwear_rcvr_auth_data(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool in_ZR;
  bool in_CY;
  bool bVar9;
  
  iVar2 = param_1;
  if (!in_CY || in_ZR) goto LAB_0c4ab99c;
  func_0x0c434630(0x12,0x2c7aba9a,param_1,0x52);
  uVar4 = 0x245;
  uVar5 = 0x2c7abab8;
  while( true ) {
    iVar2 = func_0x0c064b8a(0x2c7abb65,uVar4,uVar5);
LAB_0c4ab99c:
    if (iVar2 - 0x50U < 2) {
      uVar3 = func_0x0c434bb8();
      return uVar3;
    }
    iVar2 = FUN_0c4ab5fc();
    uVar3 = FUN_0c4ab670(param_1);
    uVar7 = *param_2 & 1;
    if ((*param_2 & 1) == 0) {
      thunk_FUN_0c4ab560(param_1);
      iVar2 = *(int *)(iVar2 * 4 + 0x2c7abc34);
      iVar6 = 1 << (uVar3 & 0xff);
      *(int *)(iVar2 + 0x34) = iVar6;
      *(int *)(iVar2 + 0x18) = iVar6;
      *(uint *)(param_1 * 4 + 0x200e9e64) = uVar7;
      return uVar7;
    }
    if (param_2[2] != 2) break;
    func_0x0c434630(0x12,0x2c7abac6,0x2c7abc21,param_1);
    uVar4 = 0x25e;
    uVar5 = 0x2c7abae8;
  }
  iVar6 = *(int *)(iVar2 * 4 + 0x2c7abc34);
  iVar8 = 1 << (uVar3 & 0xff);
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
    *(undefined4 *)(iRame000ed08 + 0xf0) = 0xc52b6b1;
    DataSynchronizationBarrier(0xf);
  }
  else {
    func_0x0c498a40(0x2c,0xc518a25,0xc52b6b1);
  }
  uRame000e42c = 0xa0;
  uRame000e104 = 0x1000;
  thunk_FUN_0c4ab514(param_1);
  iVar2 = *(int *)(iVar2 * 4 + 0x2c7abc34);
  *(int *)(iVar2 + 0x4c) = iVar8;
  *(int *)(iVar2 + 0x1c) = iVar8;
  *(int *)(iVar2 + 0x30) = iVar8;
  return 0;
}


