/* bo @ 0xc01b444 */

void bo(uint param_1)

{
  undefined4 *unaff_r4;
  
  if ((int)((uint)((float)unaff_r4[param_1 + 5] < 12.0) << 0x1f) < 0) {
    param_1 = param_1 - 1;
  }
  if ((code *)unaff_r4[1] != (code *)0x0) {
    (*(code *)unaff_r4[1])(param_1 & 0xff,*unaff_r4);
  }
  unaff_r4[10] = 0;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[7] = 0;
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  return;
}

