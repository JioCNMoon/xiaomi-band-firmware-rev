// FUN_0c0f708c @ 0xc0f708c  (thumb)

int * FUN_0c0f708c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0c083420();
    if (iVar1 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      piVar2 = (int *)*param_1;
      if (param_1 == piVar2) {
        piVar2 = (int *)0x0;
      }
      param_1 = (int *)((int)piVar2 + 0x18);
    }
  }
  return param_1;
}


