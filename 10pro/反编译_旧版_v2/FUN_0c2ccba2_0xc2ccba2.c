// FUN_0c2ccba2 @ 0xc2ccba2  (FUN_0c3a2658)

int FUN_0c2ccba2(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + 0x13);
  do {
    pcVar1 = pcVar1 + 1;
    param_3 = param_3 + *pcVar1;
  } while (pcVar1 != (char *)(param_1 + 0x213));
  return (((((0x100 - *(char *)(param_1 + 0xab)) +
            (((param_3 - *(char *)(param_1 + 0xa8)) - (int)*(char *)(param_1 + 0xa9)) -
            (int)*(char *)(param_1 + 0xaa))) - (int)*(char *)(param_1 + 0xac)) -
          (int)*(char *)(param_1 + 0xad)) - (int)*(char *)(param_1 + 0xae)) -
         (int)*(char *)(param_1 + 0xaf);
}


