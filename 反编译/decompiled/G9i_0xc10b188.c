/* G9i @ 0xc10b188 */

undefined4 G9i(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int unaff_r5;
  undefined4 unaff_r8;
  
  if (param_4 == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 8;
  }
  *param_1 = uVar1;
  func_0x0c130b0c(param_1 + 1,*(undefined4 *)(param_2 + 4),0x61);
  *(undefined4 *)(unaff_r5 + 0xc) = unaff_r8;
  func_0x0c126bf4();
  return 0;
}

