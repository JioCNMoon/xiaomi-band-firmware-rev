// FUN_0c85c3cc @ 0xc85c3cc  (thumb)

int FUN_0c85c3cc(int param_1)

{
  char *pcVar1;
  int iVar2;
  int in_stack_00000000;
  undefined1 in_stack_00000004;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 8) < 1)) || (*(int *)(param_1 + 0xc) == 0)) ||
     (in_stack_00000000 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8640,0x2cdf862c);
    iVar2 = -1;
  }
  else {
    pcVar1 = (char *)(**(code **)(param_1 + 0x58))();
    if (pcVar1 == (char *)0x0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x48))(pcVar1 + 0x20,in_stack_00000000);
      if (iVar2 == 0) {
        if (*pcVar1 == '\0') {
          return 0;
        }
        (**(code **)(param_1 + 0x50))(param_1,pcVar1,in_stack_00000004);
        return 0;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccbec98,0x2ccbe684,0x2cdf8640,0x2cdf862c);
  }
  return iVar2;
}


