// system_state_bt_cb @ 0xc158518  (thumb)

int system_state_bt_cb(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    iVar1 = FUN_0c14e462(*param_1,param_1 + 0x49,0x14,param_1 + 0x4a,param_1[0x4b] + 1);
    if (iVar1 == 0) {
      param_2 = param_1[0x4b];
      param_1[0x4b] = param_2 + 1;
      iVar1 = param_1[0x49] + param_2 * 0x14;
      *(undefined4 *)(param_1[0x49] + param_2 * 0x14) = 0;
      *(undefined4 *)(iVar1 + 4) = 0xffffffff;
      *(undefined4 *)(iVar1 + 8) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      param_2 = -1;
    }
  }
  return param_2;
}


