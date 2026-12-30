// exec_pop_lifecycle_without_cachepolicy @ 0xc5ee140  (thumb)

undefined4 exec_pop_lifecycle_without_cachepolicy(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0c5ed29c(0x2cbfb080);
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = xcE(param_1,0x2cb6254c,&uStack_18,&uStack_14);
    if (iVar1 == 2) {
      iVar1 = FUN_0c47e4e8(uStack_18,uStack_14);
      if (iVar1 == 0) {
        FUN_0c5ed29c(0x2cbfb0a4);
      }
      else {
        FUN_0c5ed29c(0x2cbfb094);
      }
      return 1;
    }
    FUN_0c130d20(3,0x2cbfaf90,0x2cbfc1cc,param_1);
  }
  return 0;
}


