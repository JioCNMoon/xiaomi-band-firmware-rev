/* FIJGKPI @ 0xc17e288 */

void FIJGKPI(char *param_1,char param_2,undefined4 param_3,char *param_4)

{
  char in_ZR;
  
  while ((in_ZR == '\0' && (param_4 = param_4 + -1, *param_4 == '/'))) {
    in_ZR = param_4 == param_1;
    *param_4 = param_2;
  }
  return;
}

