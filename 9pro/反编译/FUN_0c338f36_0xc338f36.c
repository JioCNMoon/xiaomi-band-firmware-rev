// FUN_0c338f36 @ 0xc338f36  (thumb)

void FUN_0c338f36(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x40), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


