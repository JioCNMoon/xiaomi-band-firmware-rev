// FUN_0c86941c @ 0xc86941c  (thumb)

void FUN_0c86941c(int param_1,char param_2)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfc | param_2 + 1U & 3;
  }
  return;
}


