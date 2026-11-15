// get_state @ 0xc3fe120  (FUN_0c3a2658)

void get_state(int param_1)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    func_0x0c130d20(6,0x2cb87a94,0x2cb877e8,0x2cd197a8);
    return;
  }
  pcVar1 = *(char **)(param_1 + 0x18);
  if (*pcVar1 != '\r') {
    func_0x0c130d20(6,0x2cb87abc,0x2cb877e8,0x2cd197a8);
    return;
  }
  if (pcVar1[1] == '\n') {
    if (pcVar1[0xc] == '\x01') {
      func_0x0c130d20(6,0x2cb87adc,0x2cb877e8,0x2cd197a8);
      func_0x0c3f8ad0();
      return;
    }
    if (pcVar1[0xc] == '\x02') {
      func_0x0c130d20(6,0x2cb87af8,0x2cb877e8,0x2cd197a8);
      func_0x0c3f8b00();
      return;
    }
  }
  return;
}


