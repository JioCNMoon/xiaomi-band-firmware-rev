/* uiSlpE @ 0xc21a080 */

void uiSlpE(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 uVar1;
  
  while( true ) {
    param_4[-2] = in_d7;
    uVar1 = param_4[-1];
    param_4[-1] = param_2[-1];
    param_2[-2] = in_d6;
    param_2[-1] = uVar1;
    if (param_4 + 2 == param_1) break;
    in_d7 = *param_2;
    in_d6 = *param_4;
    param_2 = param_2 + 2;
    param_4 = param_4 + 2;
  }
  return;
}

