// FUN_0c97b498 @ 0xc97b498  (thumb)

int FUN_0c97b498(int param_1)

{
  char *pcVar1;
  int iVar2;
  int in_stack_00000000;
  undefined1 in_stack_00000004;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 8) < 1)) || (*(int *)(param_1 + 0xc) == 0)) ||
     (in_stack_00000000 == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb9208);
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
    FUN_0c130d20(3,0x2cca8e30,0x2cdb9208);
  }
  return iVar2;
}


