/* applayout @ 0xc2cb618 */

void applayout(undefined4 param_1,undefined1 param_2,undefined1 *param_3)

{
  undefined1 in_r12;
  
  *param_3 = in_r12;
  param_3[1] = param_2;
  param_3[2] = 0x54;
  *(undefined2 *)(param_3 + 3) = 0x20;
  return;
}

