// FUN_0c9c8524 @ 0xc9c8524  (thumb)

void FUN_0c9c8524(void)

{
  int iVar1;
  int unaff_r5;
  
  func_0x0ca00540();
  if (*(int *)(unaff_r5 + 0x5c) != 0) {
    func_0x0ca01218();
    func_0x0ca00db8(*(undefined4 *)(unaff_r5 + 0x5c));
  }
  iVar1 = func_0x0ca004d0(*(undefined4 *)(unaff_r5 + 0x54),0xf);
  *(int *)(unaff_r5 + 0x5c) = iVar1;
  if (iVar1 != 0) {
    FUN_0c99fb40(*(undefined4 *)(unaff_r5 + 0x54),0xf,iVar1);
    func_0x0ca00230(*(undefined4 *)(unaff_r5 + 0x60),*(undefined4 *)(unaff_r5 + 0x5c));
    func_0x0ca00968(*(undefined4 *)(unaff_r5 + 0x60),*(undefined2 *)(unaff_r5 + 0x50));
    func_0x0ca000e8(*(undefined4 *)(unaff_r5 + 0x60),1,0);
    func_0x0ca000c0(*(undefined4 *)(unaff_r5 + 0x54),1);
    func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x60),1);
  }
  return;
}


