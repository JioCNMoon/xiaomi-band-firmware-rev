// FUN_0c79c414 @ 0xc79c414  (thumb)

int FUN_0c79c414(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 0x3c);
  piVar3 = (int *)*piVar1;
  piVar5 = piVar1;
  if (piVar3 != (int *)0x0) {
    do {
      if (piVar3[4] < param_2) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
        piVar5 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if ((piVar1 != piVar5) && (piVar5[4] <= param_2)) {
      return piVar5[5];
    }
  }
  iVar2 = FUN_0c79c21c();
  return iVar2;
}


