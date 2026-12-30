// FUN_0c2ee634 @ 0xc2ee634  (thumb)

undefined4 FUN_0c2ee634(int param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_0c46a920();
    if (param_3 == 0x1d) {
      *(undefined1 *)param_4 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x1e);
      *param_5 = 1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffa4;
    }
    FUN_0c2f76e4();
    return uVar1;
  }
  if (param_2 != 1) {
    return 0xffffffa4;
  }
  if (param_3 == 8) {
    if (*param_5 == 4) {
      if (*(char *)(param_1 + 1) == '\x01') {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x74);
      }
      else {
        if (*(char *)(param_1 + 1) != '\x02') {
          return 0xffffffa4;
        }
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x30);
      }
      goto LAB_0c2ee66c;
    }
  }
  else {
    if (param_3 != 0xc) {
      return 0xffffffa4;
    }
    if (*param_5 == 4) {
      if (*(char *)(param_1 + 1) == '\x01') {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x78);
      }
      else {
        if (*(char *)(param_1 + 1) != '\x02') {
          return 0xffffffa4;
        }
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
      }
LAB_0c2ee66c:
      *param_4 = uVar1;
      return 0;
    }
  }
  return 0xffffffea;
}


