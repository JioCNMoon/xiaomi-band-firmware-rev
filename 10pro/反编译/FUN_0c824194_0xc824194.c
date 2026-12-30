// FUN_0c824194 @ 0xc824194  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c824194(int param_1)

{
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  FUN_0c85475c(1,0x2cc9ee28,0x2cbfaec0,0x87);
  if (*(int *)(*(int *)(param_1 + 4) + 0x19c) != 0) {
    FUN_0c85475c(1,0x2cc9ef14,0x2cbfaec0,0x8a);
    setSwipeTo(param_1 + 8);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x19c) + 0x14))();
    FUN_0c85475c(1,0x2cc9ef38,0x2cbfaec0,0x93);
    return;
  }
  FUN_0c85475c(3,0x2cc960e0,0x2cbfaec0,0x89,0x2cc9ee98,0x2cc9ee70,0x2cb343d8,0x2cc9ee50);
  FUN_0c124180(0x2cc9eed8,0x89,0);
  coprocessor_function(0xc,2,6,in_cr2,in_cr8,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


