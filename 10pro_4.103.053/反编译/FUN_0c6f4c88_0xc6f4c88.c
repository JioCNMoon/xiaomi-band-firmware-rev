// FUN_0c6f4c88 @ 0xc6f4c88  (thumb)

undefined4 FUN_0c6f4c88(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77160,0x2cc0608c,0x2cdd4e98);
  }
  else if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc77180,0x2cc0608c,0x2cdd4e98);
  }
  else {
    iVar1 = **(int **)(param_1 + 0xc);
    if ((iVar1 == 0x2000004) || (iVar1 == 0x1000004)) {
      FUN_0c8abc38();
      return 1;
    }
  }
  return 0;
}


