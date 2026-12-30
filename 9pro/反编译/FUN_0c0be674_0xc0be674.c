// FUN_0c0be674 @ 0xc0be674  (thumb)

uint FUN_0c0be674(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    param_4 = param_4 & param_3 << (param_1 & 7);
  }
  else {
    param_4 = 0;
  }
  return param_4;
}


