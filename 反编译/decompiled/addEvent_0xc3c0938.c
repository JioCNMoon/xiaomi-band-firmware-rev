/* addEvent @ 0xc3c0938 */

void addEvent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar1;
  undefined4 *unaff_r8;
  
  *param_4 = *unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xc) = param_3;
  if (unaff_r6 != unaff_r8) {
    do {
      puVar1 = (undefined4 *)unaff_r6[1];
      func_0x0c6888b8(unaff_r6,0x20);
      unaff_r6 = puVar1;
    } while (unaff_r8 != puVar1);
  }
  func_0x0c6888b8();
  *(undefined4 *)(unaff_r5 + 0x58) = 0;
  return;
}

