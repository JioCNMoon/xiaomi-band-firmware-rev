// FUN_0c0cc0c4 @ 0xc0cc0c4  (thumb)

undefined4 FUN_0c0cc0c4(int param_1,int *param_2)

{
  uint uVar1;
  
  if (((*(int *)(param_1 + 0xc) == *param_2) && (*(int *)(param_1 + 0x10) == param_2[1])) &&
     (*(int *)(param_1 + 0x14) == param_2[2])) {
    uVar1 = param_2[3];
    if (uVar1 != 0) {
      uVar1 = 1;
    }
    if ((*(int *)(param_1 + 0x18) == 0) != uVar1) {
      if (*(int *)(param_1 + 0x18) == 0) {
        if (*(int *)(param_1 + 0x1c) != param_2[4]) {
          return 0;
        }
        if (*(int *)(param_1 + 0x20) != param_2[5]) {
          return 0;
        }
      }
      FUN_0c476f42(*(undefined4 *)(param_1 + 8));
      return 1;
    }
  }
  return 0;
}


