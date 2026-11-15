/* accelerate @ 0xc9b4fe4 */

undefined4 accelerate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r11;
  
  *unaff_r4 = param_3;
  unaff_r4[7] = param_4;
  func_0x0c129b70();
  *unaff_r11 = unaff_r5[1];
  unaff_r11[1] = unaff_r5 + 1;
  *(undefined4 **)(unaff_r5[1] + 4) = unaff_r11;
  unaff_r5[1] = unaff_r11;
  func_0x0c144f5c();
  iVar1 = func_0x0c2215f8(*unaff_r5);
  if (iVar1 < 0) {
    if (unaff_r11[2] != 0) {
      func_0x0c13904c();
    }
    func_0x0c13904c();
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

