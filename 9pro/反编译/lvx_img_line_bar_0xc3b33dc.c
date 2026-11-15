// lvx_img_line_bar @ 0xc3b33dc  (thumb)

void lvx_img_line_bar(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [9];
  char cStack_2f;
  short sStack_26;
  
  iVar1 = func_0x0c3c8910();
  if (iVar1 == 2) {
    func_0x0c1bfbe0(*(undefined4 *)(iRam200d1810 + 0x28));
    return;
  }
  iVar1 = func_0x0c2ff458(uRam200acccc,auStack_38,0x20);
  if (iVar1 != 0x20) {
    return;
  }
  if (-1 < cStack_2f) goto LAB_0c3b343c;
  if (sStack_26 == 0) {
    iVar1 = func_0x0c3c8910();
    if (((iVar1 == 2) || (cRam200b5d84 == '\0')) || (cRam200b5ef8 == '\0')) goto LAB_0c3b343c;
    iVar1 = func_0x0c3c892c();
    if (iVar1 != 0) {
      uVar2 = 0x2c6eed40;
LAB_0c3b3438:
      func_0x0c3ce6b8(uVar2,0);
      goto LAB_0c3b343c;
    }
    uVar3 = 1;
    uVar2 = 0x2c6eed40;
    uRam200b5e39 = 3;
  }
  else {
    if ((((sStack_26 != 1) || (iVar1 = func_0x0c3c8910(), iVar1 == 2)) || (cRam200b5d85 == '\0')) ||
       (cRam200b5ef9 == '\0')) goto LAB_0c3b343c;
    iVar1 = func_0x0c3c892c();
    if (iVar1 != 0) {
      uVar2 = 0x2c6eed62;
      goto LAB_0c3b3438;
    }
    uVar3 = 0x1d;
    uVar2 = 0x2c6eed62;
    uRam200b5e39 = 7;
  }
  func_0x0c3ce76c(uVar2,uVar3);
  uRam200b5e39 = 0;
LAB_0c3b343c:
  FUN_0c3b2ba4(0);
  return;
}


