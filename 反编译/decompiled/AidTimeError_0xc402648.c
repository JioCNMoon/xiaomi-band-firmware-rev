/* AidTimeError @ 0xc402648 */

void AidTimeError(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + 0x65) = param_4;
  func_0x0c4c7b0c(param_1,param_2,param_1 << 0xc);
  uVar1 = func_0x0c9814a4(10,uRam0c402690);
  *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
  uVar1 = func_0x0c9e509c(uRam0c402698,uRam0c402694);
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  return;
}

