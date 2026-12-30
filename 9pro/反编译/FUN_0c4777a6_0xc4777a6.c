// FUN_0c4777a6 @ 0xc4777a6  (thumb)

void FUN_0c4777a6(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(**(int **)(*(int *)(param_1 + 0x58) + 8) + 4) + 0x5c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  FUN_0c477752(param_1,param_2);
  return;
}


