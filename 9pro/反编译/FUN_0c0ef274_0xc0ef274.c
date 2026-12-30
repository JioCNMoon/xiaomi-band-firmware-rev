// FUN_0c0ef274 @ 0xc0ef274  (thumb)

void FUN_0c0ef274(int *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(*param_1 + 0x2c) + 0x74);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}


