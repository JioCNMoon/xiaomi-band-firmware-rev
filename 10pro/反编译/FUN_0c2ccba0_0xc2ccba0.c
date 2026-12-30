// FUN_0c2ccba0 @ 0xc2ccba0  (thumb)

int FUN_0c2ccba0(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = 0;
  pcVar2 = (char *)(param_1 + 0x13);
  do {
    pcVar2 = pcVar2 + 1;
    iVar1 = iVar1 + *pcVar2;
  } while (pcVar2 != (char *)(param_1 + 0x213));
  return (((((0x100 - *(char *)(param_1 + 0xab)) +
            (((iVar1 - *(char *)(param_1 + 0xa8)) - (int)*(char *)(param_1 + 0xa9)) -
            (int)*(char *)(param_1 + 0xaa))) - (int)*(char *)(param_1 + 0xac)) -
          (int)*(char *)(param_1 + 0xad)) - (int)*(char *)(param_1 + 0xae)) -
         (int)*(char *)(param_1 + 0xaf);
}


