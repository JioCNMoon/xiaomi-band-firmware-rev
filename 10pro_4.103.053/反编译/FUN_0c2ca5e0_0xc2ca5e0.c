// FUN_0c2ca5e0 @ 0xc2ca5e0  (thumb)

int * FUN_0c2ca5e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c2bcf8c(0);
  if (iVar1 != 0) {
    if (param_1 != (int *)0x0) {
      *(int *)(param_1[1] + 4) = iVar1;
      param_1[1] = *(int *)(param_1[1] + 4);
      return param_1;
    }
    piVar2 = (int *)FUN_0ca57fd4(8);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      piVar2[1] = iVar1;
      return piVar2;
    }
    FUN_0c2bcfd8(iVar1);
  }
  return (int *)0x0;
}


