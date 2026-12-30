// FUN_0c064898 @ 0xc064898  (thumb)

int * FUN_0c064898(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
    }
    *piVar2 = 0;
  }
  return piVar2;
}


