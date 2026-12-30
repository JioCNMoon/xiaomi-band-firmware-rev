// FUN_0c21ce00 @ 0xc21ce00  (thumb)

void FUN_0c21ce00(int param_1)

{
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69a446,0x2c69b066,0x2c69be08);
  }
  else if (*(int *)(param_1 + 4) != 0) {
    cRam200cada7 = **(char **)(param_1 + 8);
    FUN_0c21cd0c(cRam200cada7 == '\0');
  }
  return;
}


