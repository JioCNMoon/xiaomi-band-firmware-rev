// FUN_0c13c868 @ 0xc13c868  (FUN_0c3a2658)

int FUN_0c13c868(void)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c141b40();
  if (piRam200f4dcc != (int *)0x0) {
    iVar2 = 0;
    piVar1 = piRam200f4dcc;
    do {
      piVar1 = (int *)*piVar1;
      iVar2 = iVar2 + 1;
    } while (piVar1 != (int *)0x0);
    func_0x0c141b50();
    return iVar2;
  }
  func_0x0c141b50();
  return 0;
}


