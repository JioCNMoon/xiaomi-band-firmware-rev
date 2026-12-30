// FUN_0c0f03b4 @ 0xc0f03b4  (thumb)

undefined4 FUN_0c0f03b4(int param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x2c) + 0x6c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  FUN_0c06b0e8(6,0x2c647498,0x2c7439c5,0x2c64a2c4,*(int *)(param_1 + 0x2c) + 0x18);
  return 0;
}


