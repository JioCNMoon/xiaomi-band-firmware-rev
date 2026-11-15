// font_list @ 0xc300460  (FUN_0c3a2658)

void font_list(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c2ff294(3,0,param_3,param_4,param_4);
  *(short *)(iVar1 + 10) = (short)param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(undefined4 *)(iVar1 + 4) = *param_1;
  *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(param_1 + 1);
  func_0x0c2f2a00(&UNK_0c3bfee5);
  return;
}


