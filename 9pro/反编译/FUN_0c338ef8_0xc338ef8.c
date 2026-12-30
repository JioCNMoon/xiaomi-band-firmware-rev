// FUN_0c338ef8 @ 0xc338ef8  (thumb)

void FUN_0c338ef8(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x34), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


