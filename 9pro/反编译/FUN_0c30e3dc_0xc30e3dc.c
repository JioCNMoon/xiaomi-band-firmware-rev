// FUN_0c30e3dc @ 0xc30e3dc  (thumb)

void FUN_0c30e3dc(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  
  if (param_1 != 0) {
    for (piVar1 = *(int **)(*piRam200d4e84 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[-2]
        ) {
      if (*piVar1 == param_3) {
        FUN_0c46a6f2(*piRam200d4e84 + 0x18,piVar1,param_3,*piVar1,param_4);
        FUN_0c070790(piVar1 + -2);
        return;
      }
    }
  }
  return;
}


