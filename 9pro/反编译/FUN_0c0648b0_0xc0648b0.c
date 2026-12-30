// FUN_0c0648b0 @ 0xc0648b0  (thumb)

int * FUN_0c0648b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
    }
    else {
      *param_1 = iVar1;
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  return piVar2;
}


