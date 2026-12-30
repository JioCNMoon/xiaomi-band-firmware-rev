// common_stack_push @ 0xc5ee08c  (thumb)

undefined4 common_stack_push(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c542a64();
    if (iVar1 == 1) {
      FUN_0c5ed29c(0x2cbfb06c,param_1);
    }
    else {
      FUN_0c5ed29c(0x2cbfb078);
    }
    return 1;
  }
  FUN_0c5ed29c(0x2cbfb014);
  return 0;
}


