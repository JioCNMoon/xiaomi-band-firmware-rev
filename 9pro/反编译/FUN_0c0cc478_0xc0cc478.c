// FUN_0c0cc478 @ 0xc0cc478  (thumb)

int FUN_0c0cc478(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piStack_14;
  
  *param_3 = param_4;
  if (param_1 == 0) {
    iVar1 = 0x27;
  }
  else {
    piVar2 = *(int **)(param_1 + 100);
    piVar3 = piVar2;
    if (piVar2 != (int *)0x0) {
      do {
        if (param_2 == piVar3[2]) {
          piStack_14 = piVar3;
          if (piVar3 != piVar2) {
            FUN_0c0cc28e(param_1 + 100,piVar3);
          }
          goto LAB_0c0cc496;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar2 != piVar3);
    }
    iVar1 = FUN_0c0cc3e2(param_1 + 0x5c,param_2,&piStack_14);
    if (iVar1 == 0) {
LAB_0c0cc496:
      iVar1 = 0;
      *param_3 = piStack_14[3];
    }
  }
  return iVar1;
}


