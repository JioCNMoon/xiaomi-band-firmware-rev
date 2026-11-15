/* sineIn @ 0xc9b4998 */

void sineIn(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  
  if (param_1 == 0) {
    if (unaff_r4 != 0) {
      unaff_r4 = 1;
    }
    uVar1 = 0xffffffff;
    uVar2 = *(undefined4 *)(unaff_r5 + 8);
  }
  else if (unaff_r4 == 0) {
    anim_listener(param_1,2);
    uVar2 = *(undefined4 *)(unaff_r5 + 8);
    uVar1 = 0;
  }
  else {
    anim_listener(param_1,1);
    unaff_r4 = 1;
    uVar1 = 0;
    uVar2 = *(undefined4 *)(unaff_r5 + 8);
  }
  unaff_r7[1] = uVar2;
  unaff_r7[3] = unaff_r8;
  unaff_r7[4] = uVar1;
  uVar1 = uRam0c9b49e8;
  unaff_r7[5] = unaff_r4;
  unaff_r7[6] = unaff_r6;
  *unaff_r7 = uVar1;
  unaff_r7[2] = 0;
  unaff_r7[7] = 4;
  func_0x0c9b47a0();
  return;
}

