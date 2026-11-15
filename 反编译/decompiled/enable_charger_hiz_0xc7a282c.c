/* enable_charger_hiz @ 0xc7a282c */

void enable_charger_hiz(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_r4;
  
  *unaff_r4 = param_3;
  unaff_r4[1] = 0;
  return;
}

