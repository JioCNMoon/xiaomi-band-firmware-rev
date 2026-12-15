// FUN_0c575800 @ 0xc575800  (thumb)

void FUN_0c575800(int param_1,int param_2)

{
  if ((*(char *)(param_2 + 0x23) != '\0') && (*(int *)(param_1 + 0x40) != 0)) {
    *(char *)(*(int *)(param_1 + 0x40) + 0x13) = *(char *)(param_2 + 0x23);
  }
  return;
}


