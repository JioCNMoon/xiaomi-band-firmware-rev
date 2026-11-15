// heartrate_health_reminder @ 0xc19f688  (thumb)

void heartrate_health_reminder(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *piStack_1c;
  
  piVar3 = *(int **)(param_1 + 0x1c);
  piStack_1c = (int *)0x0;
  while ((piVar1 = piStack_1c, piVar3 != (int *)(param_1 + 0x20) &&
         ((piVar1 = (int *)piVar3[4], *piVar1 != param_2 || (piVar1[1] != param_3))))) {
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar5 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar5);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  piStack_1c = piVar1;
  if ((piStack_1c != (int *)0x0) &&
     (cVar2 = (char)piStack_1c[2] + -1, *(char *)(piStack_1c + 2) = cVar2, cVar2 == '\0')) {
    func_0x0c18779a(param_1 + 0x1c,&piStack_1c);
    func_0x0c187988(param_1,param_2,0,param_3);
    func_0x0c17fdac(piStack_1c);
  }
  return;
}


