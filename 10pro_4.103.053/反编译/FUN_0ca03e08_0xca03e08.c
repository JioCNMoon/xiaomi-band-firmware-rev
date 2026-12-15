// FUN_0ca03e08 @ 0xca03e08  (thumb)

int FUN_0ca03e08(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int in_stack_00000000;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) &&
      (iVar1 = *(int *)(*param_1 + 0x14), iVar1 != 0)) &&
     (pcVar2 = *(code **)(iVar1 + 0xc), pcVar2 != (code *)0x0)) {
    iVar1 = (*pcVar2)();
    if (iVar1 == in_stack_00000000) {
      return 0;
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return -0x13;
}


