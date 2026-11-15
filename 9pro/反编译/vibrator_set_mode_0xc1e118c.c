// vibrator_set_mode @ 0xc1e118c  (thumb)

void vibrator_set_mode(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r5;
  
  if (((bool)*(char *)(unaff_r5 + 0x1e5) == *(short *)(param_4 + 2) < 0xf0) &&
     (*(char *)(unaff_r5 + 0x1e6) != '\0')) {
    func_0x0c03c146(iRam200bfc68 + 0x1e8);
    *(undefined1 *)(unaff_r5 + 0x1e6) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = 0;
  return;
}


