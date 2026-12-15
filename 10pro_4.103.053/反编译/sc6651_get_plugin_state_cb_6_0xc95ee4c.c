// sc6651_get_plugin_state_cb_6 @ 0xc95ee4c  (thumb)

longlong sc6651_get_plugin_state_cb_6(int param_1,int *param_2)

{
  int iVar1;
  int iStack_14;
  
  iStack_14 = 0;
  if ((*(char *)(param_1 + 0x9b) != '\0') && (*(char *)(param_1 + 0x9c) == '\0')) {
    iVar1 = FUN_0c95ec60(&iStack_14);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x9c) = 1;
      *(int *)(param_1 + 0x5c) = iStack_14;
      goto LAB_0c95ee68;
    }
    FUN_0ca4ef40(3,0,0x2ccec968,0x2ce0dfac,0x2cbd75b8);
  }
  iStack_14 = *(int *)(param_1 + 0x5c);
LAB_0c95ee68:
  *param_2 = iStack_14 / 1000;
  return (longlong)iStack_14 * 0x10624dd3 << 0x20;
}


