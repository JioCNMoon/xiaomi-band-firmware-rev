// FUN_0c13c984 @ 0xc13c984  (thumb)

int * FUN_0c13c984(void)

{
  int *piVar1;
  
  FUN_0c141b40();
  piVar1 = piRam200f4dcc;
  if (piRam200f4dcc != (int *)0x0) {
    while ((-1 < piVar1[5] << 0x1d || ((*(byte *)(piVar1 + 6) & 0xf7) == 1))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        truncated();
        return (int *)0x0;
      }
    }
  }
  truncated();
  return piVar1;
}


