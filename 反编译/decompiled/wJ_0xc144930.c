/* wJ @ 0xc144930 */

undefined8 wJ(undefined4 param_1,int param_2)

{
  int unaff_r6;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    param_2 = unaff_r6 + 0xbc;
    param_1 = 2;
    software_interrupt(0);
  }
  return CONCAT44(param_2,param_1);
}

