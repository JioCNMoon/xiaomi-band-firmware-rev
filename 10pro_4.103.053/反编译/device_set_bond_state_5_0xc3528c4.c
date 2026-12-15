// device_set_bond_state_5 @ 0xc3528c4  (thumb)

int device_set_bond_state_5(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_34 = (uint)*param_1;
  uStack_30 = (uint)param_1[4];
  uStack_2c = (uint)param_1[8];
  uStack_28 = (uint)param_1[0xc];
  uStack_24 = (uint)param_1[0x10];
  uVar6 = *(undefined4 *)(param_1 + 2);
  uVar7 = *(undefined4 *)(param_1 + 6);
  iVar4 = *(int *)(param_1 + 10);
  iVar3 = *(int *)(param_1 + 0xe);
  iVar1 = FUN_0c1cbb60(4,&uStack_34);
  if (iVar1 != 0) {
    func_0x0c595e30(*(undefined4 *)(iVar1 + 4),uVar6,0x54);
    if (0 < (int)uStack_30) {
      func_0x0c595e30(*(undefined4 *)(iVar1 + 0xc),uVar7,param_1[5]);
    }
    iVar2 = *(int *)(iVar1 + 0x14);
    if (0 < (int)uStack_2c) {
      iVar5 = 0;
      do {
        iVar2 = func_0x0c595e30(iVar2,iVar4,0x58);
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + 0x68;
        iVar4 = iVar4 + 0x58;
      } while (iVar5 < (int)uStack_2c);
    }
    iVar4 = *(int *)(iVar1 + 0x1c);
    if (0 < (int)uStack_28) {
      iVar2 = 0;
      do {
        iVar4 = func_0x0c595e30(iVar4,iVar3,0x58);
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x68;
        iVar3 = iVar3 + 0x58;
      } while (iVar2 < (int)uStack_28);
    }
  }
  return iVar1;
}


