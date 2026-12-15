// FUN_0ca64f8c @ 0xca64f8c  (thumb)

undefined4 FUN_0ca64f8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr15;
  undefined4 *puVar5;
  undefined4 uStack_10;
  
  puVar5 = &uStack_10;
  uVar1 = *(uint *)(param_1 + 0x14);
  uStack_10 = param_4;
  if (uVar1 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar4 = 0xca64fab;
  iVar2 = FUN_0ca3dfe4(0x2ccfee70,0xc4);
  coprocessor_function(0xc,7,6,in_cr2,in_cr0,in_cr15);
  if ((uVar1 & 3) == 1) {
    iVar3 = FUN_0ca58054(0x60);
    if (iVar3 != 0) {
      *(int *)(iVar2 + 0x14) = iVar3;
      return 0;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce28428,param_4,param_1,puVar5,uVar4);
    return 0xfffffff4;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce28428,param_4,param_1,puVar5,uVar4);
  return 0xfffffff3;
}


