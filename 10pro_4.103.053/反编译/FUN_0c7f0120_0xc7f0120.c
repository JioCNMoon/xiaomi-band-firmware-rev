// FUN_0c7f0120 @ 0xc7f0120  (thumb)

void FUN_0c7f0120(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x114);
  if (((pcVar1 != (char *)0x0) && (*(int *)(param_1 + 0x118) != 0)) && (*pcVar1 == '\x01')) {
    uRam20113428 = pcVar1[4] == '\x01';
    return;
  }
  return;
}


