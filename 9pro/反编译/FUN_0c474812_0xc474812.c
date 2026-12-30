// FUN_0c474812 @ 0xc474812  (thumb)

bool FUN_0c474812(int *param_1)

{
  while( true ) {
    if (param_1 == (int *)0x0) {
      return false;
    }
    if ((*(byte *)(param_1 + 7) & 0xc) != 0) break;
    param_1 = (int *)*param_1;
  }
  return (*(byte *)(param_1 + 7) & 0xc) == 4;
}


