// FUN_0c338ed4 @ 0xc338ed4  (thumb)

void FUN_0c338ed4(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x2c), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


