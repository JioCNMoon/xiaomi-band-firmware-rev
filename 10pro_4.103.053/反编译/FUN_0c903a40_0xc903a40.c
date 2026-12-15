// FUN_0c903a40 @ 0xc903a40  (thumb)

void FUN_0c903a40(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 char param_5)

{
  if (((param_2 != 0) && (param_3 != (undefined4 *)0x0)) && (param_4 != (undefined4 *)0x0)) {
    *(undefined **)(param_2 + 0x14) = &UNK_0c871fa5;
    *(undefined **)(param_2 + 0x20) = &UNK_0c872075;
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    param_4[4] = 0;
    param_4[5] = 0x1e0;
    *param_4 = 0xff;
    param_4[1] = 0xff;
    param_4[0xb] = 300;
    param_4[0xc] = 0;
    *(undefined1 *)(param_4 + 8) = 3;
    *param_3 = 0;
    param_3[1] = 0xff;
    param_3[2] = 0xff;
    param_3[3] = 0xff;
    param_3[0xb] = 300;
    param_3[0xc] = 0;
    param_3[0x1c] = 0xff;
    param_3[0x1d] = 0;
    param_3[5] = 0;
    param_3[4] = 0xffffff10;
    *(undefined1 *)(param_3 + 0x1b) = 1;
  }
  return;
}


