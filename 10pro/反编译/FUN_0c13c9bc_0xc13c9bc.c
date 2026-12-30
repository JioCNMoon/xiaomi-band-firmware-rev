// FUN_0c13c9bc @ 0xc13c9bc  (thumb)

undefined4 FUN_0c13c9bc(int param_1)

{
  int *piVar1;
  
  FUN_0c141b40();
  piVar1 = (int *)iRam200f4dcc;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      truncated();
      return 0;
    }
    if (piVar1 == (int *)param_1) break;
    piVar1 = (int *)*piVar1;
  }
  truncated();
  return 1;
}


