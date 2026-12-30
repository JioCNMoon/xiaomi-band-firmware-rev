// FUN_0c338f12 @ 0xc338f12  (thumb)

void FUN_0c338f12(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x38), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


