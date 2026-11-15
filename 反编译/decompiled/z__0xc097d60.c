/* z_ @ 0xc097d60 */

void z_(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  if (param_4 != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      func_0x0c0adb38(param_4);
    }
    else {
      func_0x0c0adb38();
      *(undefined4 *)(unaff_r4 + 0x78) = 0;
    }
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
    iVar1 = func_0x0c0c77f4();
    if (iVar1 != 0) {
      func_0x0c0a9ff4(3,uRam0c097db0,0x71,uRam0c097dac);
      func_0x0c09a81c(iVar1);
    }
  }
  func_0x0c0adb38();
  return;
}

