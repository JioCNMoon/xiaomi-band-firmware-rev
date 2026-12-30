// miwear_system_lowpower_ctrl @ 0xc5ee50c  (thumb)

bool miwear_system_lowpower_ctrl(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_11 [5];
  
  iVar1 = xcE(param_1,0x2cb2e5bc,auStack_11);
  if (iVar1 != 1) {
    FUN_0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  FUN_0c5f2fc0(0x80000000,auStack_11,0);
  return iVar1 == 1;
}


