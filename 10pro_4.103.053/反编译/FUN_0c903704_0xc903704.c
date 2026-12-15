// FUN_0c903704 @ 0xc903704  (thumb)

void FUN_0c903704(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 char param_5)

{
  if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    if (param_2 != 0) {
      *(undefined **)(param_2 + 0x14) = &UNK_0c872649;
      *(undefined **)(param_2 + 0x20) = &UNK_0c872075;
      if (*(int *)(param_2 + 0x18) == 0) {
        *(undefined4 **)(param_2 + 0x18) = param_3;
      }
      if (*(int *)(param_2 + 0x24) == 0) {
        *(undefined4 **)(param_2 + 0x24) = param_4;
      }
    }
    param_3[3] = 0x100;
    param_3[4] = 0x2d0;
    param_3[0xf] = 0;
    param_3[0x10] = 0x100;
    param_3[5] = 0;
    param_3[6] = 0x2d0;
    param_3[2] = 0x200;
    param_3[0x13] = 0x17a;
    *param_3 = 0;
    param_3[1] = 0xff;
    param_3[7] = 0;
    param_3[0x12] = 0;
    param_3[0x14] = 0;
    param_3[0xc] = 0;
    param_3[0x11] = 0x1b4;
    param_3[0xb] = 0xfa;
    *param_4 = 0xff;
    param_4[1] = 0xff;
    param_4[0x1c] = 0;
    param_4[0x1d] = 0xff;
    param_4[4] = 0;
    param_4[5] = 0;
    param_4[0xb] = 0xfa;
    param_4[0xc] = 0;
    *(undefined1 *)(param_4 + 0x1b) = 1;
  }
  return;
}


