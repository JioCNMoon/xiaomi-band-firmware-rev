// FUN_0c988ac8 @ 0xc988ac8  (thumb)

void FUN_0c988ac8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (iRam00000080 != 0) {
    func_0x0ca00990(iRam00000080,0x20);
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
  }
  uVar1 = func_0x0ca00608(&UNK_0ca48b45,200);
  *(undefined4 *)(unaff_r4 + 0x60) = uVar1;
  func_0x0ca00a10(uVar1,1);
  return;
}


