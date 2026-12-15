// FUN_0c714470 @ 0xc714470  (thumb)

void FUN_0c714470(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    piVar2 = (int *)(param_1 + 0x44);
    piVar1 = (int *)*piVar2;
    piVar3 = (int *)*piVar1;
    if (piVar1 == piVar2) {
      return;
    }
    do {
      if (param_2 == piVar1) {
        piVar2 = (int *)piVar1[1];
        piVar3[1] = (int)piVar2;
        *piVar2 = *piVar1;
        FUN_0ca57f88();
        FUN_0ca4ef40(6,0,0x2cc7bfa8,0x2cc452d0,0x2cdd6860);
        return;
      }
      bVar4 = piVar2 != piVar3;
      piVar1 = piVar3;
      piVar3 = (int *)*piVar3;
    } while (bVar4);
    return;
  }
  return;
}


