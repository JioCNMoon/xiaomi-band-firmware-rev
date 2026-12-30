// FUN_0c2ff15c @ 0xc2ff15c  (thumb)

void FUN_0c2ff15c(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = bool_val(6,param_1,param_4);
  *(undefined1 *)(iVar1 + 8) = 1;
  *(undefined2 *)(iVar1 + 10) = param_2;
  *(short *)(iVar1 + 0xc) = (short)param_4;
  func_0x0c4c8db0(iVar1 + 0xe,param_3,param_4);
  FUN_0c2f2a00(&UNK_0c3bebe9,iVar1);
  return;
}


