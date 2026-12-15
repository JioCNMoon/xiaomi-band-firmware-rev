// FUN_0c903998 @ 0xc903998  (thumb)

void FUN_0c903998(undefined4 param_1,int param_2,int param_3,int param_4,char param_5)

{
  if ((param_3 != 0) && (param_4 != 0)) {
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 0x14) = 0xc871e21;
      *(undefined4 *)(param_2 + 0x20) = 0xc871e51;
      if (*(int *)(param_2 + 0x18) == 0) {
        *(int *)(param_2 + 0x18) = param_3;
      }
      if (*(int *)(param_2 + 0x24) == 0) {
        *(int *)(param_2 + 0x24) = param_4;
        return;
      }
    }
  }
  return;
}


