// FUN_0c300508 @ 0xc300508  (thumb)

void FUN_0c300508(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c2ff294(6,0,param_3,param_4,param_4);
  *(undefined2 *)(iVar1 + 10) = param_2;
  *(char *)(iVar1 + 0xc) = (char)param_3;
  *(undefined4 *)(iVar1 + 4) = *param_1;
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_1 + 1);
  FUN_0c2f2a00(&UNK_0c3bfee5);
  return;
}


