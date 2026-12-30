// FUN_0c338e48 @ 0xc338e48  (thumb)

void FUN_0c338e48(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0xc), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


