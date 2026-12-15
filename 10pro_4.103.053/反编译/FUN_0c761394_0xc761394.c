// FUN_0c761394 @ 0xc761394  (thumb)

void FUN_0c761394(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0xb8) + 0x38), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_2);
  }
  (*(code *)0x1c065829)(param_1 + 0x1bc,param_2);
  return;
}


