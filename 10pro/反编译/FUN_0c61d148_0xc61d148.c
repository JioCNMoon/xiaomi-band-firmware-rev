// FUN_0c61d148 @ 0xc61d148  (thumb)

void FUN_0c61d148(int param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc));
    return;
  }
  return;
}


