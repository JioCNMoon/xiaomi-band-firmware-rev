// dateMonthStringShortUpperEN @ 0xc3b6304  (thumb)

void dateMonthStringShortUpperEN(char param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if ((in_ZR || in_NG != in_OV) && (*(int *)(param_4 + 8) == 0 && *(int *)(param_4 + 0x18) == 0)) {
    *param_3 = param_1 == '\x03' || param_1 == '\x06';
  }
  else {
    *param_3 = 0;
  }
  return;
}


