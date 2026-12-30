// FUN_0c338eb0 @ 0xc338eb0  (thumb)

void FUN_0c338eb0(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x20), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


