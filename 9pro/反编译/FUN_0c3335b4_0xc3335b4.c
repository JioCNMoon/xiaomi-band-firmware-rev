// FUN_0c3335b4 @ 0xc3335b4  (thumb)

void FUN_0c3335b4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[-1];
  }
  FUN_0c30ea04(param_1,piVar1,param_3,*piVar1,param_4);
  FUN_0c070790(piVar1 + -1);
  return;
}


