// FUN_0c433a0c @ 0xc433a0c  (thumb)

void FUN_0c433a0c(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + -4);
    while( true ) {
      piVar1 = piVar1 + 1;
      if ((*piVar1 == 0) || (piVar1 == (int *)(param_1 + 0x10))) break;
      FUN_0c1bba44(*piVar1,0x10);
    }
  }
  return;
}


