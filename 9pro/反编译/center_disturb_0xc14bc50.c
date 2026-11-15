// center_disturb @ 0xc14bc50  (thumb)

void center_disturb(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *unaff_r4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    param_4 = param_4 ^ param_3 >> 1;
  }
  *unaff_r4 = param_4;
  return;
}


