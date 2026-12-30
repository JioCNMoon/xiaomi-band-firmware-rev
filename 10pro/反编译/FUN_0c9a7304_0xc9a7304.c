// FUN_0c9a7304 @ 0xc9a7304  (thumb)

void FUN_0c9a7304(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  char in_ZR;
  
  *(undefined4 *)(unaff_r4 + 0x50) = param_2;
  *(undefined4 *)(unaff_r4 + 0x54) = param_3;
  *(undefined1 *)(unaff_r4 + 0x58) = param_4;
  if ((in_ZR != '\0') && (*(int *)(unaff_r4 + 0x44) == 0)) {
    uVar1 = func_0x0ca00608(&UNK_0ca66845,100);
    *(undefined4 *)(unaff_r4 + 0x44) = uVar1;
    func_0x0ca00aa0();
  }
  func_0x0ca01028();
  return;
}


