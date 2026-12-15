// FUN_0c903f88 @ 0xc903f88  (thumb)

void FUN_0c903f88(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 char param_5)

{
  undefined4 *puVar1;
  
  if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
    puVar1 = param_4;
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    if (param_2 != 0) {
      *(undefined **)(param_2 + 0x14) = &UNK_0c87229d;
      *(undefined **)(param_2 + 0x20) = &UNK_0c8725b5;
      if (*(int *)(param_2 + 0x18) == 0) {
        *(undefined4 **)(param_2 + 0x18) = param_3;
      }
      if (*(int *)(param_2 + 0x24) == 0) {
        *(undefined4 **)(param_2 + 0x24) = param_4;
      }
    }
    param_3[2] = 0xe6;
    param_3[3] = 0x100;
    param_3[0xc] = 0x3c;
    *param_3 = 0;
    param_3[1] = 0xff;
    param_3[9] = 0xa8;
    param_3[10] = 0xf0;
    param_3[0xb] = 200;
    FUN_0c87089c(0x3ea3d70a,0,0x3ec7ae14,0x3f800000,param_3,0,200,0xe6,puVar1);
    param_4[3] = 0xb3;
    *param_4 = 0xff;
    param_4[1] = 0;
    param_4[10] = 0xf0;
    param_4[0xb] = 0x10e;
    param_4[9] = 0xa8;
    param_4[2] = 0x100;
    param_4[0xc] = 0;
  }
  return;
}


