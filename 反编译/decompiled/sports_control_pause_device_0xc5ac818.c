/* sports_control_pause_device @ 0xc5ac818 */

void sports_control_pause_device(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *unaff_r4 = in_r3;
  if (((!in_ZR && in_NG == in_OV) && (*(char *)(unaff_r4 + 1) == '\0')) &&
     ((*(float *)(unaff_r5 + 8) != 0.0 ||
      ((*(float *)(unaff_r5 + 0xc) != 0.0 || (*(float *)(unaff_r5 + 0x10) != 0.0)))))) {
    *(undefined2 *)(unaff_r7 + 4) = 0x108;
    uVar1 = *(undefined4 *)(unaff_r7 + 4);
    *(undefined1 *)(unaff_r4 + 1) = 1;
    func_0x0c5a9f9c(uVar1);
    func_0x0c5aa01c(7);
  }
  return;
}

