/* F9I0F @ 0xc0c764a */

void F9I0F(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  
  if (param_3 != 1) {
    return;
  }
  *unaff_r7 = 0x13;
  unaff_r7[1] = unaff_r4;
  *param_4 = (char)unaff_r4;
  func_0x0c0c7eac(2);
  *puRam0c0c767c = (char)unaff_r4;
  return;
}

