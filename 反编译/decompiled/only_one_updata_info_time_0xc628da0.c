/* only_one_updata_info_time @ 0xc628da0 */

char * only_one_updata_info_time(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char *unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR != '\0') {
    unaff_r4 = (char *)(param_2 + 2);
  }
  do {
    if (*(char **)(unaff_r5 + 8) == unaff_r4) {
      func_0x0c60b8b8(*(undefined4 *)(unaff_r5 + 0xc));
    }
    pcVar1 = unaff_r4 + 1;
    if ((*unaff_r4 != '%') || (unaff_r4 = unaff_r4 + 2, *(char **)(unaff_r5 + 8) <= pcVar1)) {
      unaff_r4 = pcVar1;
    }
  } while (*unaff_r4 != ']');
  return unaff_r4 + 1;
}

