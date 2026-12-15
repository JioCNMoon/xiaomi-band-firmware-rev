// FUN_0ca64f3c @ 0xca64f3c  (thumb)

int FUN_0ca64f3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr15;
  undefined4 *puVar7;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 4) = param_2;
    *(undefined4 *)(iVar6 + 8) = param_3;
    *(undefined4 *)(iVar6 + 0xc) = param_3;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar6 + 0x1c) = uVar4;
    iVar1 = FUN_0ca3f568(0xca64eb1,iVar6);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = *(uint *)(iVar6 + 0x10);
    uVar5 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar5 + uVar3;
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,uVar3);
    return *(int *)(iVar6 + 0x10);
  }
  uVar4 = 0xca64f85;
  iVar1 = FUN_0ca3dfe4(0x2ccfee70,0xdc,0);
  coprocessor_function(0xc,7,6,in_cr2,in_cr0,in_cr15);
  puVar7 = &uStack_20;
  uVar3 = *(uint *)(iVar1 + 0x14);
  uStack_20 = param_4;
  iStack_1c = iVar6;
  puStack_18 = &stack0xfffffff0;
  uStack_14 = uVar4;
  if (uVar3 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  uVar4 = 0xca64fab;
  iVar6 = FUN_0ca3dfe4(0x2ccfee70,0xc4);
  coprocessor_function(0xc,7,6,in_cr2,in_cr0,in_cr15);
  if ((uVar3 & 3) == 1) {
    iVar2 = FUN_0ca58054(0x60);
    if (iVar2 != 0) {
      *(int *)(iVar6 + 0x14) = iVar2;
      return 0;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce28428,param_4,iVar1,puVar7,uVar4);
    return -0xc;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce28428,param_4,iVar1,puVar7,uVar4);
  return -0xd;
}


