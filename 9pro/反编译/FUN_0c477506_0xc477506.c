// FUN_0c477506 @ 0xc477506  (thumb)

void FUN_0c477506(undefined4 *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(*(int *)*param_1 + 4) + 0x30);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}


