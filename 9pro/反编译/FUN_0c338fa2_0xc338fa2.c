// FUN_0c338fa2 @ 0xc338fa2  (thumb)

void FUN_0c338fa2(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x5c), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


