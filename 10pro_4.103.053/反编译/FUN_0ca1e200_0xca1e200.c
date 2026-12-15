// FUN_0ca1e200 @ 0xca1e200  (thumb)

uint FUN_0ca1e200(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccf9268,0x1d6);
  }
  else {
    uStack_20 = *(undefined4 *)(param_1 + 8);
    uStack_1c = *(undefined4 *)(param_1 + 0xc);
    unaff_r4 = param_1;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar6 = *(int *)(param_1 + 0x14) + 8;
      uVar1 = FUN_0ca1f7e0(iVar6,0x200,0x2ccf9294);
      puStack_28 = &uStack_20;
      uVar2 = FUN_0ca1f7a0(iVar6,uVar1,param_2,param_3);
      uVar5 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar5 + uVar2;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,uVar2);
      return uVar2;
    }
  }
  uVar1 = 0xca1e269;
  iVar6 = FUN_0ca3dfe4(0x2ccf9268,0x1dc);
  puVar7 = &uStack_38;
  uStack_38 = param_4;
  iStack_34 = unaff_r4;
  puStack_30 = &uStack_20;
  uStack_2c = uVar1;
  if (*(int *)(iVar6 + 0x14) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar6 + 0x14) = 0;
    return 0;
  }
  uVar1 = 0xca1e291;
  iVar3 = FUN_0ca3dfe4(0x2ccf9268,0x124);
  iVar4 = FUN_0ca58054(0x208);
  if (iVar4 != 0) {
    *(int *)(iVar3 + 0x14) = iVar4;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d88,param_4,iVar6,puVar7,uVar1);
  return 0xfffffff4;
}


