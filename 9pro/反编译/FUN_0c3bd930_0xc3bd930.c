// FUN_0c3bd930 @ 0xc3bd930  (thumb)

void FUN_0c3bd930(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfe | param_2 & 1;
  FUN_0c3bd8ec();
  return;
}


