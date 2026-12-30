// FUN_0c72cf06 @ 0xc72cf06  (thumb)

void FUN_0c72cf06(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(*piRam2013bdb4 + 0x18);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == param_3) break;
    piVar1 = (int *)piVar1[-2];
  }
  FUN_0c72ad28(*piRam2013bdb4 + 0x18,piVar1,param_3,*piVar1,param_4);
  FUN_0c72efbc(0x2cc2b7e8,*piVar1,piVar1[1]);
  status_init(piVar1 + -2);
  return;
}


