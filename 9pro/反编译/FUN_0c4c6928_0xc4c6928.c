// FUN_0c4c6928 @ 0xc4c6928  (thumb)

int FUN_0c4c6928(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (cRam200a1742 == '\0') {
    if ((1 < bRam200a1743) && (bRam200a1743 != 4)) {
LAB_0c4c695e:
      iVar1 = FUN_0c4ca1c8(0x2c7af624);
      if (iVar1 != 0) {
        draw_alipay_select_list(0x2c7af7ec,bRam200a1743);
      }
      return 6;
    }
  }
  else if ((bRam200a1743 == 0) || ((bRam200a1743 & 0xf9) != 0)) goto LAB_0c4c695e;
  if (param_1 != 0) {
    iRam200ee40c = param_1;
  }
  iVar1 = FUN_0c0eb6a4();
  if (iVar1 == 0) {
    FUN_0c4d3554();
    FUN_0c4d3598();
  }
  else {
    iVar2 = FUN_0c4ca1c8(0x2c7af624);
    if (iVar2 != 0) {
      draw_alipay_select_list(0x2c7af81c,0x2c7af86c);
    }
  }
  return iVar1;
}


