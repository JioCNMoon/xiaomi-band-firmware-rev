// FUN_0c6be464 @ 0xc6be464  (thumb)

void FUN_0c6be464(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((*(int *)(param_1 + 0x100) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x100) + 0x50), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)(param_2);
    (*(code *)0x1c065829)(param_1 + 1000,uVar1,param_3,param_4);
    return;
  }
  return;
}


