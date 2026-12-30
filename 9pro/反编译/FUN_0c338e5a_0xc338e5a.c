// FUN_0c338e5a @ 0xc338e5a  (thumb)

void FUN_0c338e5a(int param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x10), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  return;
}


