// FUN_0c338f48 @ 0xc338f48  (thumb)

void FUN_0c338f48(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x44), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


