/* jJF @ 0xc096248 */

void jJF(undefined1 *param_1,byte *param_2,undefined1 *param_3,uint param_4)

{
  char unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint in_r12;
  char in_NG;
  char in_OV;
  
  while( true ) {
    param_1 = param_1 + 1;
    *param_1 = (char)param_4;
    if (in_NG != in_OV) {
      param_2 = param_2 + 1;
      in_r12 = unaff_r6;
    }
    if (param_3 == param_1) break;
    param_4 = (int)(uint)*param_2 >> (in_r12 & 0xff) & unaff_r5;
    in_r12 = (uint)(char)((char)in_r12 - unaff_r4);
    in_OV = '\0';
    in_NG = (int)in_r12 < 0;
  }
  return;
}

