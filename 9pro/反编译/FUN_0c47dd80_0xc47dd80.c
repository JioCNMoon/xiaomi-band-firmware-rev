// FUN_0c47dd80 @ 0xc47dd80  (thumb)

void FUN_0c47dd80(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0c070790();
  }
  *param_1 = 0;
  return;
}


