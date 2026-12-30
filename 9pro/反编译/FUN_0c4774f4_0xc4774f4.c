// FUN_0c4774f4 @ 0xc4774f4  (thumb)

void FUN_0c4774f4(undefined4 *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(*(int *)*param_1 + 4) + 0x3c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}


