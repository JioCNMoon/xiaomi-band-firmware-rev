// FUN_0c6f0440 @ 0xc6f0440  (thumb)

undefined4 FUN_0c6f0440(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc0608c,0x2cdd4800);
  }
  else if (*(int **)(param_2 + 0xc) == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7656c,0x2cc0608c,0x2cdd4800);
  }
  else {
    iVar1 = **(int **)(param_2 + 0xc);
    if ((iVar1 == 0x1000004) || (iVar1 == 0x2000004)) {
      FUN_0c8a991c(0x140004);
      return 1;
    }
  }
  return 0;
}


