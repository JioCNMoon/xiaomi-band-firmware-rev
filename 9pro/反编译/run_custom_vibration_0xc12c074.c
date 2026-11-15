// run_custom_vibration @ 0xc12c074  (thumb)

int run_custom_vibration(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    param_2 = 0x2b;
  }
  else {
    is_continuous_focus_message();
    if (param_2 != 0) {
      if (param_3 == -1) {
        param_3 = func_0x0c434888(param_2);
      }
      iVar1 = (*pcRam200a19d0)(param_3 + 1);
      *(int *)(param_1 + 0x14) = iVar1;
      if (iVar1 == 0) {
        param_2 = 0x1b;
      }
      else {
        *(int *)(param_1 + 0x40) = param_3;
        *(undefined4 *)(param_1 + 0x44) = 0;
        if (param_3 != 0) {
          func_0x0c4349f0(iVar1,param_2,param_3,0,param_4);
        }
        param_2 = 0;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + param_3) = 0;
        *(undefined **)(param_1 + 0x18) = &UNK_0c1a391f;
        *(undefined **)(param_1 + 0x1c) = &UNK_0c1a3867;
        *(undefined **)(param_1 + 0x20) = &UNK_0c1a38a1;
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 4;
        *(undefined1 *)(param_1 + 0xc) = 1;
      }
    }
  }
  return param_2;
}


