// FUN_0c30048c @ 0xc30048c  (thumb)

void FUN_0c30048c(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c2ff294(4,param_6);
  *(undefined4 *)(iVar2 + 4) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined2 *)(iVar2 + 10) = param_3;
  *(undefined2 *)(iVar2 + 8) = uVar1;
  *(undefined4 *)(iVar2 + 0xc) = param_2;
  *(undefined2 *)(iVar2 + 0x10) = param_5;
  *(undefined2 *)(iVar2 + 0x12) = param_6;
  func_0x0c4c8db0(iVar2 + 0x14,param_4,param_6);
  FUN_0c2f2a00(&UNK_0c3bfee5,iVar2);
  return;
}


