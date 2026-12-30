// FUN_0c79b8d8 @ 0xc79b8d8  (thumb)

void FUN_0c79b8d8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x3c);
  piVar3 = (int *)*piVar1;
  piVar2 = piVar1;
  if (piVar3 != (int *)0x0) {
    do {
      if (piVar3[4] < param_2) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
        piVar2 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if ((piVar1 != piVar2) && (piVar2[4] <= param_2)) {
      (**(code **)(*(int *)piVar2[5] + 0x60))((int *)piVar2[5],5);
      return;
    }
  }
  FUN_0c130d20(4,0x2cc876c8,0x2cc876b8,0x2cc876b4,param_2);
  return;
}


