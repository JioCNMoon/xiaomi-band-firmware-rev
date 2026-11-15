/* NQ @ 0xc0b1610 */

void NQ(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  uVar1 = func_0x0c0c7f6c();
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  uVar2 = func_0x0c0c7f6c();
  *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  func_0x0c07e468(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                  *(undefined2 *)(unaff_r7 + 4),uVar1);
  func_0x0c078744();
  return;
}

