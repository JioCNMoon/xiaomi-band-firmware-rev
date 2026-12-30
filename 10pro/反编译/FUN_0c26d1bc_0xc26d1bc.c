// FUN_0c26d1bc @ 0xc26d1bc  (thumb)

int * FUN_0c26d1bc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    piVar4 = (int *)piVar2[param_2 + 0x50];
    piVar2 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      do {
        if (*piVar2 == 0x200c9c30) {
          iVar1 = (**(code **)(iRam200c9c74 + 0x20))(piVar2,param_1);
          if (iVar1 == 0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)0x50;
          }
          incomming_call_model(piVar4,piVar2,param_1);
          return piVar3;
        }
        piVar2 = (int *)piVar2[1];
      } while (piVar2 != (int *)0x0);
    }
  }
  return piVar2;
}


