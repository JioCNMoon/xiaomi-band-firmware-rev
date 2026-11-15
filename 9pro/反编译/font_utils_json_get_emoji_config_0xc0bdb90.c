// font_utils_json_get_emoji_config @ 0xc0bdb90  (thumb)

void font_utils_json_get_emoji_config(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0xc) + param_3 * 8;
  *(int *)(iVar1 + 4) = param_4 + *(int *)(iVar1 + 4);
  return;
}


