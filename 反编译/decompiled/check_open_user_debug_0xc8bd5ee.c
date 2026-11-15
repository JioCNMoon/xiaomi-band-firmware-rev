/* check_open_user_debug @ 0xc8bd5ee */

void check_open_user_debug
               (undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 unaff_r4;
  
  *param_1 = unaff_r4;
  func_0x0c4c7bfc(*(undefined4 *)(param_1 + 0x260));
  param_1[0x264] = 2;
  if (param_1[0x288] == '\0') {
    func_0x0c8bd41c(param_1);
    return;
  }
  if ((param_1[0x288] == '\x01') && (0 < *(int *)(param_1 + 0x274) - *(int *)(param_1 + 0x270))) {
    func_0x0c8bd41c(param_1,iRam0c8bd638 *
                            (*(int *)(param_1 + 0x274) - *(int *)(param_1 + 0x270) >> 2) + -1,
                    param_3,iRam0c8bd638,param_4);
    return;
  }
  return;
}

