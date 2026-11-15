// subscribe_all_uorb @ 0xc0f03b4  (thumb)

undefined4 subscribe_all_uorb(int param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 0x2c) + 0x6c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  func_0x0c06b0e8(6,0x2c647498,0x2c7439c5,0x2c64a2c4,*(int *)(param_1 + 0x2c) + 0x18);
  return 0;
}


