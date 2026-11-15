// font_utils_json_get_emoji_config @ 0xc21d5b4  (FUN_0c3a2658)

int font_utils_json_get_emoji_config(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(iVar2 + 200) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0xffffffff;
  iVar2 = func_0x0c10f568(0x400);
  *(int *)(param_1 + 0x24) = iVar2;
  if (iVar2 == -1) {
    piVar1 = (int *)func_0x0c1245bc(0);
    return -*piVar1;
  }
  return 0;
}


