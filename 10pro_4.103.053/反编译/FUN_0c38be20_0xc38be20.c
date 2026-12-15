// FUN_0c38be20 @ 0xc38be20  (thumb)

void FUN_0c38be20(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)(param_1 + 0x3c);
  piVar2 = (int *)*piVar1;
  piVar4 = piVar1;
  if (piVar2 != (int *)0x0) {
    do {
      if (piVar2[4] < param_2) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
    if ((piVar1 != piVar4) && (piVar4[4] <= param_2)) {
                    /* WARNING: Could not recover jumptable at 0x0c38be5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)piVar4[5] + 0x60))((int *)piVar4[5],5);
      return;
    }
  }
  return;
}


