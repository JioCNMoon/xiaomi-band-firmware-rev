// FUN_0c338f6c @ 0xc338f6c  (thumb)

void FUN_0c338f6c(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x50), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


