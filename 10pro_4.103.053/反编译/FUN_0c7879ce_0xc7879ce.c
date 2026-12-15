// FUN_0c7879ce @ 0xc7879ce  (thumb)

void FUN_0c7879ce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((*(int *)(param_1 + 0x214) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x214) + 0x98), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)();
    (*(code *)0x1c065829)(param_1 + 0x87c,uVar1,param_3,param_4);
    return;
  }
  return;
}


