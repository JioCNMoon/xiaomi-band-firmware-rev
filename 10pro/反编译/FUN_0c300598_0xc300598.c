// FUN_0c300598 @ 0xc300598  (thumb)

void FUN_0c300598(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c2ff294(9,0);
  *(undefined2 *)(iVar1 + 10) = param_2;
  *(undefined2 *)(iVar1 + 0xc) = param_3;
  *(undefined2 *)(iVar1 + 0xe) = param_4;
  *(undefined4 *)(iVar1 + 4) = *param_1;
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_1 + 1);
  FUN_0c2f2a00(&UNK_0c3bfee5);
  return;
}


