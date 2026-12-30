// FUN_0c5fb630 @ 0xc5fb630  (thumb)

int FUN_0c5fb630(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) &&
     (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) {
    FUN_0c130d20(6,0x2cc01d20,0x2cbde740,0x2cd452f4);
    return 0;
  }
  return *(char *)(param_1 + 0x13) * 900 + (*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc)) +
         *(char *)(param_2 + 0x13) * -900;
}


