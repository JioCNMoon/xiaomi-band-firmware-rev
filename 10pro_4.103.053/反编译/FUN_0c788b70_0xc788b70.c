// FUN_0c788b70 @ 0xc788b70  (thumb)

void FUN_0c788b70(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  
  if (param_4 == 0) {
    return;
  }
  if (*(int *)(param_4 + 0x214) == 0) {
    pcVar1 = (code *)0x0;
  }
  else {
    pcVar1 = *(code **)(*(int *)(param_4 + 0x214) + 0xd4);
    if (pcVar1 != (code *)0x0) {
      pcVar1 = (code *)(*pcVar1)();
    }
  }
  (*(code *)0x1c065829)(param_4 + 0x8bc,pcVar1,param_3,param_4);
  return;
}


