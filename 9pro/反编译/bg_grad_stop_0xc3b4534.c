// bg_grad_stop @ 0xc3b4534  (thumb)

int * bg_grad_stop(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)func_0x0c44f550();
  piVar2 = piVar1;
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)func_0x0c071170(0x30);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    func_0x0c4349c0(piVar2,0,0x30);
    *piVar2 = (int)piRam200adadc;
    piVar2[1] = 0x200adadc;
    piRam200adadc[1] = (int)piVar2;
    piRam200adadc = piVar2;
    piVar2[5] = (int)(piVar2 + 5);
    piVar2[6] = (int)(piVar2 + 5);
    piVar2[2] = param_1;
    *(undefined1 *)(piVar2 + 3) = 0;
  }
  piVar3 = (int *)func_0x0c071170(0x1c);
  if (piVar3 == (int *)0x0) {
    if (piVar1 != (int *)0x0) {
      return (int *)0x0;
    }
    iVar4 = *piVar2;
    *(int *)piVar2[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    func_0x0c070790(piVar2);
    return (int *)0x0;
  }
  *piVar3 = piVar2[5];
  piVar3[1] = (int)(piVar2 + 5);
  *(int **)(piVar2[5] + 4) = piVar3;
  piVar2[5] = (int)piVar3;
  piVar3[4] = param_2;
  piVar3[5] = param_4;
  piVar3[6] = param_3;
  piVar3[2] = (int)piVar2;
  *(undefined1 *)(piVar3 + 3) = 0;
  piVar2[4] = piVar2[4] + 1;
  iRam200adad8 = iRam200adad8 + 1;
  return piVar3;
}


