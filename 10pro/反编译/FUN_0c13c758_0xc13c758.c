// FUN_0c13c758 @ 0xc13c758  (FUN_0c3a2658)

int FUN_0c13c758(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0xffffffff) {
    if (param_1 != 0) {
      func_0x0c141b40();
      for (piVar2 = (int *)iRam200f4dcc;
          (piVar2 != (int *)0x0 &&
          (((-1 < piVar2[5] << 0x1d || (piVar2[8] == 0)) ||
           (((param_1 ^ piVar2[8]) & piVar2[10]) != 0)))); piVar2 = (int *)*piVar2) {
      }
LAB_0c13c788:
      func_0x0c141b50();
      return (int)piVar2;
    }
  }
  else {
    func_0x0c141b40();
    for (piVar2 = (int *)iRam200f4dcc; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (((piVar2[5] << 0x1d < 0) && (piVar2[8] != 0)) &&
         (((param_2 ^ piVar2[8]) & piVar2[10]) == 0)) goto LAB_0c13c788;
    }
    func_0x0c141b50();
  }
  iVar1 = func_0x0c13c984();
  return iVar1;
}


