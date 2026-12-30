// FUN_0c338f5a @ 0xc338f5a  (thumb)

void FUN_0c338f5a(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x4c), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


