// FUN_0c56d0a4 @ 0xc56d0a4  (thumb)

void FUN_0c56d0a4(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x18);
  if (pcVar1 == (char *)0x0) {
    FUN_0c130d20(3,0x2cb9822c,0x2cbda944,0x2cd37d3c);
    return;
  }
  if (*(int *)(param_1 + 4) == 0x2cd464bc) {
    if (pcVar1[8] == '\x04') {
      FUN_0c981584(0x30001,1);
      return;
    }
  }
  else if ((*(int *)(param_1 + 4) == 0x2cd4648c) && (*pcVar1 == '\a')) {
    read_file(pcVar1);
    return;
  }
  return;
}


