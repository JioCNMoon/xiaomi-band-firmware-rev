// FUN_0c3bb008 @ 0xc3bb008  (thumb)

undefined4 FUN_0c3bb008(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r5;
  
  if (param_4 != 0) {
    if ((param_3 != 0) && (*(byte *)(unaff_r4 + 0x10) < param_4)) {
      *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
      *(undefined1 *)(unaff_r4 + 8) = 0;
      param_4 = (uint)*(byte *)(unaff_r5 + 0x22);
    }
    *(char *)(unaff_r4 + 0x10) = (char)param_4;
    return 0;
  }
  *(undefined1 *)(unaff_r4 + 0x10) = 0;
  if (param_3 != 0) {
    *(undefined1 *)(unaff_r4 + 8) = 0;
    *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
  }
  return 0;
}


