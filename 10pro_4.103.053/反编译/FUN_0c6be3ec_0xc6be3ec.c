// FUN_0c6be3ec @ 0xc6be3ec  (thumb)

void FUN_0c6be3ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if ((*(int *)(param_1 + 0x100) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x100) + 0x6c), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)(param_2);
    (*(code *)0x1c065829)(param_1 + 0x4c8,uVar1,param_3,param_4);
    return;
  }
  return;
}


