// FUN_0c22e840 @ 0xc22e840  (thumb)

void FUN_0c22e840(int param_1)

{
  undefined1 auStack_c [2];
  short sStack_a;
  
  if (*(char *)(param_1 + 8) == '\x01') {
    FUN_0c1b9f2c(uRam200bf388,auStack_c);
    sRam200cbb58 = sStack_a;
  }
  else if (*(char *)(param_1 + 8) == '\b') {
    FUN_0c1b9f2c(uRam200bf388,auStack_c);
    if (5 < (int)sRam200cbb58 - (int)sStack_a) {
      FUN_0c2ef078();
    }
  }
  return;
}


