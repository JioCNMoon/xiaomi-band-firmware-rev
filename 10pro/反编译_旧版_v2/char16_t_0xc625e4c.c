// char16_t @ 0xc625e4c  (FUN_0c3a2658)

undefined4 char16_t(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  
  iVar1 = func_0x0c60c160(param_1,1,0x2cc05b94,param_4,param_4);
  if (*(int *)(iVar1 + 4) == 0) {
    func_0x0c60b864(param_1,0x2cc05c24);
  }
  iVar1 = func_0x0c6090a4(param_1);
  iVar2 = iVar1 + -1;
  if (0xfa < iVar2) {
    func_0x0c60b8d8(param_1,0xfc,0x2cb3b1d0);
  }
  func_0x0c609338(param_1,1);
  func_0x0c609dbc(param_1,extraout_r1,iVar2,iVar2 >> 0x1f);
  func_0x0c609f3c(param_1,0);
  func_0x0c609128(param_1,2,3);
  set_wm_def_settings(param_1,&UNK_0c6e66e5,iVar1 + 2);
  return 1;
}


