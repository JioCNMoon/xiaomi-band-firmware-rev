// FUN_0c338e6c @ 0xc338e6c  (thumb)

void FUN_0c338e6c(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x14), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


