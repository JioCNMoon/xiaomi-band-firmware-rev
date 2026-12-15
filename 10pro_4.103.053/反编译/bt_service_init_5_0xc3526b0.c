// bt_service_init_5 @ 0xc3526b0  (thumb)

int bt_service_init_5(ushort *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_3c = (uint)*param_1;
  uStack_38 = (uint)param_1[4];
  uStack_34 = (uint)param_1[8];
  uStack_30 = (uint)param_1[0xc];
  uStack_2c = (uint)param_1[0x10];
  uVar2 = *(undefined4 *)(param_1 + 2);
  iVar4 = *(int *)(param_1 + 6);
  uVar7 = *(undefined4 *)(param_1 + 10);
  uVar6 = *(undefined4 *)(param_1 + 0xe);
  iVar1 = FUN_0c1cbb60(2,&uStack_3c);
  if (iVar1 != 0) {
    func_0x0c595e30(*(undefined4 *)(iVar1 + 4),uVar2,0x54);
    iVar3 = *(int *)(iVar1 + 0xc);
    if (0 < (int)uStack_38) {
      iVar5 = 0;
      do {
        func_0x0c595e30(iVar3,iVar4,0xa4);
        func_0x0c596e18(iVar3 + 0xa2,0,0x50);
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + 0xf4;
        iVar4 = iVar4 + 0xa4;
      } while (iVar5 < (int)uStack_38);
    }
    if (0 < (int)uStack_34) {
      func_0x0c595e30(*(undefined4 *)(iVar1 + 0x14),uVar7,param_1[9]);
    }
    if (0 < (int)uStack_30) {
      func_0x0c595e30(*(undefined4 *)(iVar1 + 0x1c),uVar6,param_1[0xd]);
    }
  }
  return iVar1;
}


