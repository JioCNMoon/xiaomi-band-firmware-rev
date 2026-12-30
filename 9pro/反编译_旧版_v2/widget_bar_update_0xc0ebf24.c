// widget_bar_update @ 0xc0ebf24  (thumb)

int widget_bar_update(void)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  iVar2 = iRam200bada4;
  if ((unaff_r6 == 0) || (iRam200bada4 == 0)) {
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c646860);
  }
  else {
    *unaff_r7 = 0;
    *(undefined2 *)(unaff_r7 + 1) = 0;
    iVar1 = func_0x0c06674e();
    if (iVar1 != 0) {
      iVar2 = (**(code **)(unaff_r6 + 0xc))(iVar2);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c06b0e8(3,0x2c642db2,0x2c7439c5,0x2c646860);
      return iVar2;
    }
  }
  return -1;
}


