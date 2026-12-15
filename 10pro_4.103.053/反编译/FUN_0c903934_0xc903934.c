// FUN_0c903934 @ 0xc903934  (thumb)

void FUN_0c903934(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,char param_5)

{
  if ((param_3 != 0) && (param_4 != (undefined4 *)0x0)) {
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x14) = 0xc871e21;
      *(undefined **)(param_2 + 0x20) = &UNK_0c871f11;
      if (*(int *)(param_2 + 0x18) == 0) {
        *(int *)(param_2 + 0x18) = param_3;
      }
      if (*(int *)(param_2 + 0x24) == 0) {
        *(undefined4 **)(param_2 + 0x24) = param_4;
      }
    }
    *param_4 = 0xff;
    param_4[1] = 0;
    param_4[2] = 0x100;
    param_4[3] = 0x1cc;
    param_4[0xb] = 400;
    param_4[0xc] = 0;
  }
  return;
}


