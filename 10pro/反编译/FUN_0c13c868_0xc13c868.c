// FUN_0c13c868 @ 0xc13c868  (thumb)

int FUN_0c13c868(void)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c141b40();
  if (piRam200f4dcc != (int *)0x0) {
    iVar2 = 0;
    piVar1 = piRam200f4dcc;
    do {
      piVar1 = (int *)*piVar1;
      iVar2 = iVar2 + 1;
    } while (piVar1 != (int *)0x0);
    truncated();
    return iVar2;
  }
  truncated();
  return 0;
}


