// FUN_0c9886e8 @ 0xc9886e8  (thumb)

void FUN_0c9886e8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  
  func_0x0ca00a20();
  func_0x0ca000e8();
  *(undefined4 *)(unaff_r4 + 0x34) = unaff_r8;
  if (unaff_r5 != 0) {
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x28;
    uVar1 = func_0x0ca009e8();
    func_0x0ca01328(*(undefined4 *)(unaff_r4 + 0x34));
    func_0x0ca008d0(uVar1);
  }
  return;
}


