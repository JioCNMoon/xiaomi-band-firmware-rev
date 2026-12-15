// FUN_0c903ab0 @ 0xc903ab0  (thumb)

void FUN_0c903ab0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 char param_5)

{
  if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
    if (param_2 != 0) {
      *(undefined **)(param_2 + 0x14) = &UNK_0c871fa5;
      *(undefined **)(param_2 + 0x20) = &UNK_0c872075;
      *(undefined4 **)(param_2 + 0x18) = param_3;
      *(undefined4 **)(param_2 + 0x24) = param_4;
    }
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    param_4[4] = 0;
    param_4[5] = 0xffffff10;
    *param_4 = 0xff;
    param_4[1] = 0;
    param_4[2] = 0xff;
    param_4[3] = 0xff;
    param_4[0xb] = 300;
    param_4[0xc] = 0;
    param_4[0x1c] = 0;
    param_4[0x1d] = 0xff;
    *(undefined1 *)(param_4 + 0x1b) = 1;
    *param_3 = 0xff;
    param_3[1] = 0xff;
    param_3[0xb] = 300;
    param_3[0xc] = 0;
    param_3[5] = 0;
    param_3[4] = 0x1e0;
    *(undefined1 *)(param_3 + 8) = 3;
  }
  return;
}


