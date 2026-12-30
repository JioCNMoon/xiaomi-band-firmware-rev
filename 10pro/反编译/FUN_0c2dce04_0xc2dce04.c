// FUN_0c2dce04 @ 0xc2dce04  (thumb)

void FUN_0c2dce04(int param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_1 + 0x10);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x19) < 0) {
    (*pcVar1)();
    return;
  }
  (*pcVar1)();
  return;
}


