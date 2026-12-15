// sc6651_get_plugin_state_cb @ 0xc95ee4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong sc6651_get_plugin_state_cb(int param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  int iStack_14;
  
  iStack_14 = 0;
  if ((*(char *)(param_1 + 0x9b) != '\0') && (*(char *)(param_1 + 0x9c) == '\0')) {
    iVar2 = func_0x0c95ec60(&iStack_14);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x9c) = 1;
      *(int *)(param_1 + 0x5c) = iStack_14;
      goto LAB_0c95ee68;
    }
    func_0x0ca4ef40(3,0,_DAT_0c95eeb0,_DAT_0c95eeac,_DAT_0c95eea8);
  }
  iStack_14 = *(int *)(param_1 + 0x5c);
LAB_0c95ee68:
  lVar1 = (longlong)_DAT_0c95eea4;
  *param_2 = (int)(lVar1 * iStack_14 >> 0x26) - (iStack_14 >> 0x1f);
  return lVar1 * iStack_14 << 0x20;
}


