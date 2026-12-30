// FUN_0c47482c @ 0xc47482c  (thumb)

bool FUN_0c47482c(int *param_1)

{
  while( true ) {
    if (param_1 == (int *)0x0) {
      return false;
    }
    if ((*(byte *)(param_1 + 7) & 3) != 0) break;
    param_1 = (int *)*param_1;
  }
  return (*(byte *)(param_1 + 7) & 3) == 1;
}


