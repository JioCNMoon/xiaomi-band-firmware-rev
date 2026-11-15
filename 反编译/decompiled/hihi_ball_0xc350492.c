/* hihi_ball @ 0xc350492 */

void hihi_ball(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  uint in_r12;
  
  if ((in_r12 & 1) != 0) {
    *(undefined4 *)(unaff_r4 + (in_r12 & 0xfffffffe) * 4) = param_1;
  }
  if ((param_3 & 3) != 0) {
    func_0x0c4c89d4(unaff_r4 + in_r12 * 4);
  }
  return;
}

