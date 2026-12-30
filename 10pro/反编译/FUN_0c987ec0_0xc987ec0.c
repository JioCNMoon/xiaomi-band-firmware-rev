// FUN_0c987ec0 @ 0xc987ec0  (thumb)

void FUN_0c987ec0(void)

{
  int iVar1;
  int unaff_r4;
  undefined2 unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = func_0x0ca00f98();
    if (iVar1 == 0) {
      return;
    }
    *(int *)(unaff_r4 + 0x6c) = iVar1;
  }
  *(undefined2 *)(unaff_r4 + 0x68) = unaff_r5;
  func_0x0ca01220();
  func_0x0ca01028();
  return;
}


