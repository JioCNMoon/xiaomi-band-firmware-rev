//  @ 0xc3bbfe0  (thumb)

void FUN_0c3bbfe0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  while (piVar1 != (int *)0x0) {
    piVar2 = *(int **)(*param_1 + (int)piVar1 + 4);
    func_0x0c1d7ece(param_1,piVar1,param_3,*param_1 + (int)piVar1,param_4);
    if ((param_2 != 0) && (*piVar1 != 0)) {
      func_0x0c1c2784();
    }
    if (piVar1[1] != 0) {
      func_0x0c1d8498();
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    func_0x0c1d8498(piVar1);
    piVar1 = piVar2;
  }
  return;
}


