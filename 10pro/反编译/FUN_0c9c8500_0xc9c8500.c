// FUN_0c9c8500 @ 0xc9c8500  (thumb)

void FUN_0c9c8500(void)

{
  short sVar1;
  int iVar2;
  int unaff_r5;
  short *unaff_r8;
  
  sVar1 = *unaff_r8;
  if (*(short *)(unaff_r5 + 0x50) != sVar1) {
    *(short *)(unaff_r5 + 0x50) = sVar1;
    if (sVar1 == 0x100) {
      func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x54),1);
      func_0x0ca000c0(*(undefined4 *)(unaff_r5 + 0x60),1);
    }
    else {
      func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x54),1);
      func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x60),1);
      if (*(int *)(unaff_r5 + 0x5c) != 0) {
        func_0x0ca01218();
        func_0x0ca00db8(*(undefined4 *)(unaff_r5 + 0x5c));
      }
      iVar2 = func_0x0ca004d0(*(undefined4 *)(unaff_r5 + 0x54),0xf);
      *(int *)(unaff_r5 + 0x5c) = iVar2;
      if (iVar2 != 0) {
        FUN_0c99fb40(*(undefined4 *)(unaff_r5 + 0x54),0xf,iVar2);
        func_0x0ca00230(*(undefined4 *)(unaff_r5 + 0x60),*(undefined4 *)(unaff_r5 + 0x5c));
        func_0x0ca00968(*(undefined4 *)(unaff_r5 + 0x60),*(undefined2 *)(unaff_r5 + 0x50));
        func_0x0ca000e8(*(undefined4 *)(unaff_r5 + 0x60),1,0);
        func_0x0ca000c0(*(undefined4 *)(unaff_r5 + 0x54),1);
        func_0x0ca00540(*(undefined4 *)(unaff_r5 + 0x60),1);
      }
    }
  }
  return;
}


