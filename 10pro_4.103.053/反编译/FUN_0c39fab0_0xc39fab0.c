// FUN_0c39fab0 @ 0xc39fab0  (thumb)

int FUN_0c39fab0(char *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1 & 3;
  while (uVar1 == 0) {
    if (*param_1 != '\t') {
      return 1;
    }
    param_1 = *(char **)(param_1 + 8);
    uVar1 = (uint)param_1 & 3;
  }
  if ((char *)0xc < param_1 + -0x21) {
    return 1;
  }
  return (0x1011U >> ((uint)(param_1 + -0x21) & 0xff) & 1) + 1;
}


