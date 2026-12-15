// alipay_npay_need_show_quick_open_guide @ 0xc7bdbac  (thumb)

void alipay_npay_need_show_quick_open_guide(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0ca4ef40(6,0,0x2cc9cb30,0x2cc9a24c,0x2cde5ab4);
  if ((iRam201120b4 == 0) || (iVar1 = *(int *)(iRam201120b4 + 0x58), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,0x2cde5ab4);
  }
  else {
    (**(code **)(iVar1 + 0x1c))(iVar1,0);
    if ((*(char *)(iRam201120b4 + 0x4e) != '\0') && (*(int *)(iRam201120b4 + 0x2c) != 0)) {
      iVar1 = func_0x0c597210(*(int *)(iRam201120b4 + 0x2c),0,*(char *)(iRam201120b4 + 0x4e),
                              iRam201120b4,iRam201120b4,unaff_r4,unaff_r7,in_lr);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x36) = 0;
      }
      return;
    }
  }
  return;
}


