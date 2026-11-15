// new_list @ 0xc3004e0  (FUN_0c3a2658)

void new_list(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c2ff294(5,0);
  *(undefined4 *)(iVar2 + 4) = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined4 *)(iVar2 + 0xc) = param_2;
  *(undefined2 *)(iVar2 + 8) = uVar1;
  func_0x0c2f2a00(&UNK_0c3bfee5);
  return;
}


