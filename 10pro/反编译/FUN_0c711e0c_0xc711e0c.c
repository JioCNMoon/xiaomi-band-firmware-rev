// FUN_0c711e0c @ 0xc711e0c  (thumb)

void FUN_0c711e0c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0c642828(iRam20138fec);
  iVar3 = iRam20138fec;
  piVar4 = (int *)piRam200e167c[1];
  piVar2 = piRam200e167c;
  while (piVar1 = piVar4, piVar2 != (int *)0x200e1678) {
    if (piVar2[2] == param_1) {
      iVar5 = *piVar2;
      *piVar1 = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c642850(iVar3);
      aod_alarm_cb(piVar2);
      return;
    }
    piVar4 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  if (iRam20138fec != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return;
}


