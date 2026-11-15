/* FAl @ 0xc241b10 */

void FAl(byte *param_1,uint param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  int unaff_r4;
  undefined1 *in_r12;
  undefined1 *in_lr;
  
  while( true ) {
    param_4[-2] = *(undefined1 *)(unaff_r4 + param_2);
    puVar1 = param_4 + 2;
    param_4[-1] = *(undefined1 *)(unaff_r4 + (*param_3 & 0xf));
    if ((param_3 == param_1) || (puVar1 == in_r12)) break;
    param_3 = param_3 + 1;
    param_2 = (uint)(*param_3 >> 4);
    param_4 = puVar1;
    in_lr = puVar1;
  }
  *in_lr = 0;
  return;
}

