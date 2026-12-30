// FUN_0c13dbf2 @ 0xc13dbf2  (thumb)

int FUN_0c13dbf2(int param_1)

{
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int iVar1;
  int unaff_r11;
  
  iVar1 = *(int *)(unaff_r11 + 0x20);
  if (iVar1 != 0) {
    if ((unaff_r4 == 0) && (param_1 == 0)) {
      if (*unaff_r7 == 0) {
        if (unaff_r6 != 0) {
          iVar1 = hide_snapshot();
          if (iVar1 == 0) {
            param_1 = 0x1b;
          }
          else {
            param_1 = FUN_0c1433c6(0x200bd7fc,0x2c6578ce);
          }
          goto LAB_0c13dca0;
        }
        param_1 = FUN_0c1433c6(0x200bd7fc,0x2c6578ef);
      }
      else {
        param_1 = FUN_0c1433c6(0x200bd80c,0x2c6578b9);
      }
    }
    iVar1 = 0;
  }
LAB_0c13dca0:
  unaff_r7[1] = param_1;
  FUN_0c070790(iVar1);
  return unaff_r7[1];
}


