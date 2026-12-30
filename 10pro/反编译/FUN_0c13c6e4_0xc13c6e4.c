// FUN_0c13c6e4 @ 0xc13c6e4  (thumb)

int FUN_0c13c6e4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    FUN_0c141b40();
    for (piVar2 = (int *)iRam200f4dcc; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = func_0x0c4c9518(param_1,piVar2 + 1);
      if (iVar1 == 0) {
        truncated();
        return (int)piVar2;
      }
    }
    truncated();
  }
  return 0;
}


