// FUN_0c787a24 @ 0xc787a24  (thumb)

void FUN_0c787a24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x214) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x214) + 0x8c), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)();
    (*(code *)0x1c065829)(param_1 + 0x730,uVar1,param_3,param_4);
    return;
  }
  return;
}


