/* detection_btn_cb @ 0xc8b24fc */

void detection_btn_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 700) = param_1;
  *(undefined4 *)(unaff_r4 + 0x2c0) = param_2;
  *(undefined4 *)(unaff_r4 + 0x2c4) = param_3;
  if ((int)((uint)*(byte *)(unaff_r4 + 700) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r4 + 0x2c4);
  }
  else {
    iVar1 = unaff_r4 + 0x2bd;
  }
  *unaff_r5 = iVar1;
  return;
}

