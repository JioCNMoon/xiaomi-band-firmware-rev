// parse_device_config @ 0xc2fa915  (thumb)

undefined4
parse_device_config(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                   undefined4 *param_5)

{
  if (*(undefined4 **)(param_1 + 0x2e0) == (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
      return 0;
    }
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = **(undefined4 **)(param_1 + 0x2e0);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 4);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 8);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(*(int *)(param_1 + 0x2e0) + 0xc);
    }
  }
  return 0;
}


