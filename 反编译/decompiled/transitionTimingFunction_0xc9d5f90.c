/* transitionTimingFunction @ 0xc9d5f90 */

int transitionTimingFunction(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint unaff_r4;
  
  do {
    if ((*(char *)(param_4 + 0x91) == '\0') && (*(byte *)(param_4 + 0x88) == unaff_r4)) {
      param_1 = param_1 + 1;
    }
    param_4 = *(int *)(param_4 + 4);
  } while (param_2 != param_4);
  return param_1;
}

