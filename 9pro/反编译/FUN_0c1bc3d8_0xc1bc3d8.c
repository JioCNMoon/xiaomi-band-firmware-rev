// FUN_0c1bc3d8 @ 0xc1bc3d8  (thumb)

void FUN_0c1bc3d8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_2 + 4);
  if (iVar9 == 0) {
    uVar7 = 0x1002;
  }
  else {
    sVar2 = interconnect_state_set(iVar9);
    sVar3 = FUN_0c1bbd02(iVar9);
    sVar1 = *(short *)(iVar9 + 0x16);
    sVar4 = FUN_0c1ba18c(iVar9,0);
    uVar5 = (sVar1 + sVar4) - sVar3;
    *(ushort *)(param_2 + 0x16) = uVar5;
    iVar6 = uVar5 - 1;
    *(short *)(param_2 + 0x1a) = (short)iVar6;
    sVar1 = *(short *)(iVar9 + 0x14);
    sVar3 = FUN_0c1ba2b8(iVar9,0,param_3,iVar6,param_4);
    uVar7 = 0x3302;
    sVar2 = (sVar1 + sVar3) - sVar2;
    *(short *)(param_2 + 0x14) = sVar2;
    *(short *)(param_2 + 0x18) = sVar2 + -1;
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar7;
  if (iVar9 == 0) {
    uVar8 = *(uint *)(param_2 + 0x1c) | 0x874;
  }
  else {
    uVar8 = *(uint *)(param_2 + 0x1c) | 0x8874;
  }
  *(uint *)(param_2 + 0x1c) = uVar8;
  return;
}


