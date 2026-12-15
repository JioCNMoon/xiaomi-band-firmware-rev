// FUN_0c903870 @ 0xc903870  (thumb)

void FUN_0c903870(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 char param_5)

{
  if (((param_2 != 0) && (param_3 != (undefined4 *)0x0)) && (param_4 != (undefined4 *)0x0)) {
    *(undefined **)(param_2 + 0x14) = &UNK_0c871e81;
    *(undefined **)(param_2 + 0x20) = &UNK_0c871f11;
    *(undefined4 **)(param_2 + 0x18) = param_3;
    *(undefined4 **)(param_2 + 0x24) = param_4;
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    param_3[2] = 0xe6;
    param_3[3] = 0x100;
    param_3[0xb] = 0xdf;
    *param_3 = 0;
    param_3[1] = 0xff;
    param_3[0xc] = 0x3c;
    param_4[2] = 0x100;
    param_4[3] = 0x129;
    *param_4 = 0xff;
    param_4[1] = 0;
    param_4[0xb] = 0x11b;
    param_4[0xc] = 0;
  }
  return;
}


