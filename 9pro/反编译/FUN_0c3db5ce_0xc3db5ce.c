// FUN_0c3db5ce @ 0xc3db5ce  (thumb)

int * FUN_0c3db5ce(int param_1,int *param_2)

{
  int *piVar1;
  
  for (piVar1 = (int *)param_2[1]; (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = *(int **)((int)piVar1 + *param_2 + 4)) {
  }
  return piVar1;
}


