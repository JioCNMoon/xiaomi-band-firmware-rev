/* Xi @ 0xc0a8480 */

void Xi(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int *unaff_r4;
  uint uVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar2 = param_4 + 4;
    param_1 = func_0x0c0adb50(param_1,uVar2 * unaff_r4[3]);
    uVar1 = unaff_r4[1];
    unaff_r4[2] = uVar2;
    param_4 = uVar1;
    if (uVar2 < uVar1) {
      param_4 = uVar2;
    }
    *unaff_r4 = param_1;
    if (uVar2 < uVar1) {
      unaff_r4[1] = uVar2;
    }
  }
  func_0x0c0ada6c(param_4 * unaff_r4[3] + param_1);
  unaff_r4[1] = unaff_r4[1] + 1;
  return;
}

