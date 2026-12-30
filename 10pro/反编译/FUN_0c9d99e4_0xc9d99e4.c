// FUN_0c9d99e4 @ 0xc9d99e4  (thumb)

void FUN_0c9d99e4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0ca00c98(0x200eb8dc);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8dc);
  }
  FUN_0c9d78f0(piVar1);
  return;
}


