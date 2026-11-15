/* Ds @ 0xc12392c */

undefined4 Ds(void)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r11;
  undefined4 in_cr14;
  
  coprocessor_loadlong(7,in_cr14,unaff_r11 + -0x390);
  iVar1 = func_0x0c11b320();
  if (iVar1 == 0) {
    iVar1 = func_0x0c11871c();
    if (iVar1 == 0) {
      func_0x0c114424(0xffffffe4);
    }
    else {
      func_0x0c114424(0xffffffef);
    }
    unaff_r5 = 0xffffffff;
  }
  func_0x0c114408();
  func_0x0c114450();
  return unaff_r5;
}

