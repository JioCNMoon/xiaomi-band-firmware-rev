// FUN_0ca64eb0 @ 0xca64eb0  (thumb)

uint FUN_0ca64eb0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr15;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 uStack_58;
  int iStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  
  if ((param_1 != 0) && (unaff_r4 = param_2, param_2 != 0)) {
    uVar1 = FUN_0ca46938(param_2 + 0x20,0x40,0x2ccfee98,param_1 + 4);
    iVar2 = FUN_0ca1f7a0(param_2 + 0x20,uVar1,*(undefined4 *)(param_2 + 4),
                         *(undefined4 *)(param_2 + 0xc));
    uVar4 = *(int *)(param_2 + 0x10) + iVar2;
    *(uint *)(param_2 + 0x10) = uVar4;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + iVar2;
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) - iVar2;
    return (uint)(*(uint *)(param_2 + 8) <= uVar4);
  }
  uVar1 = 0;
  uVar7 = FUN_0ca3dfe4(0x2ccfee70,0x7b);
  iVar2 = (int)uVar7;
  coprocessor_function(0xc,9,6,in_cr2,in_cr8,in_cr15);
  coprocessor_function(0xc,7,6,in_cr2,in_cr0,in_cr15);
  iVar6 = *(int *)(iVar2 + 0x14);
  iStack_48 = unaff_r4;
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = (int)((ulonglong)uVar7 >> 0x20);
    *(undefined4 *)(iVar6 + 8) = uVar1;
    *(undefined4 *)(iVar6 + 0xc) = uVar1;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(iVar6 + 0x1c) = uVar1;
    uVar4 = FUN_0ca3f568(0xca64eb1,iVar6);
    if (-1 < (int)uVar4) {
      uVar4 = *(uint *)(iVar6 + 0x10);
      uVar5 = *(uint *)(iVar2 + 8);
      *(uint *)(iVar2 + 8) = uVar5 + uVar4;
      *(uint *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + (uint)CARRY4(uVar5,uVar4);
      return *(uint *)(iVar6 + 0x10);
    }
    return uVar4;
  }
  uVar1 = 0xca64f85;
  iVar2 = FUN_0ca3dfe4(0x2ccfee70,0xdc,0);
  coprocessor_function(0xc,7,6,in_cr2,in_cr0,in_cr15);
  puVar8 = &uStack_58;
  uVar4 = *(uint *)(iVar2 + 0x14);
  uStack_58 = param_4;
  iStack_54 = iVar6;
  piStack_50 = &iStack_48;
  uStack_4c = uVar1;
  if (uVar4 == 0) {
    uVar1 = 0xca64fab;
    iVar6 = FUN_0ca3dfe4(0x2ccfee70,0xc4);
    coprocessor_function(0xc,7,6,in_cr2,in_cr0,in_cr15);
    if ((uVar4 & 3) != 1) {
      FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce28428,param_4,iVar2,puVar8,uVar1);
      return 0xfffffff3;
    }
    iVar3 = FUN_0ca58054(0x60);
    if (iVar3 == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce28428,param_4,iVar2,puVar8,uVar1);
      return 0xfffffff4;
    }
    *(int *)(iVar6 + 0x14) = iVar3;
    return 0;
  }
  FUN_0ca57f88();
  *(undefined4 *)(iVar2 + 0x14) = 0;
  return 0;
}


