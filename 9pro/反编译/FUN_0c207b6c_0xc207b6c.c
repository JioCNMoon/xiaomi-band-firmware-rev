//  @ 0xc207b6c  (thumb)

void FUN_0c207b6c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r6 != 0) {
    *(char *)(unaff_r5 + param_2) = (char)param_4;
    func_0x0c06b0e8(6,0x2c695138,0x2c695608,0x2c696a83);
    if (iRam200ca930 != 0) {
      func_0x0c1d8498();
      iRam200ca930 = 0;
    }
    unaff_r4 = (undefined4 *)0x200ca548;
    if (iRam200ca548 == 0) goto LAB_0c207ba8;
    func_0x0c1c2cf2();
    param_4 = 0;
  }
  *unaff_r4 = param_4;
LAB_0c207ba8:
  uRam200ca758 = 0;
  confirm_btn_cb(&UNK_0c287b05);
  return;
}


