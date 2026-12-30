// FUN_0c433c80 @ 0xc433c80  (thumb)

void FUN_0c433c80(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + -4);
    while( true ) {
      piVar1 = piVar1 + 1;
      if ((*piVar1 == 0) || (piVar1 == (int *)(param_1 + 0x10))) break;
      FUN_0c1bbaba(*piVar1,0x10);
    }
  }
  return;
}


