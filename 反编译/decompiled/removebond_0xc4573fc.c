/* removebond @ 0xc4573fc */

void removebond(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  code *pcVar1;
  undefined4 *unaff_r7;
  
  pcVar1 = *(code **)(unaff_r4 + 0x20);
  *unaff_r7 = param_1;
  unaff_r7[1] = param_2;
  unaff_r7[2] = param_3;
  unaff_r7[3] = param_4;
  (*pcVar1)(uRam0c457418);
  return;
}

