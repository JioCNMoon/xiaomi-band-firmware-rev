// FUN_0c2cb478 @ 0xc2cb478  (thumb)

void FUN_0c2cb478(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    do {
      piVar2 = (int *)*piVar1;
      FUN_0c2bea8c(param_1,piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}


