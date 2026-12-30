// FUN_0c13c720 @ 0xc13c720  (thumb)

int FUN_0c13c720(uint param_1)

{
  int *piVar1;
  
  FUN_0c141b40();
  for (piVar1 = (int *)iRam200f4dcc;
      (piVar1 != (int *)0x0 &&
      (((-1 < piVar1[5] << 0x1d || (piVar1[8] == 0)) || (((param_1 ^ piVar1[8]) & piVar1[10]) != 0))
      )); piVar1 = (int *)*piVar1) {
  }
  truncated();
  return (int)piVar1;
}


