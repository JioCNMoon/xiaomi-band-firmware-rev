// font_manager_load_config_file @ 0xc0be518  (thumb)

undefined4
font_manager_load_config_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x130) = param_4;
  *(undefined4 *)(param_1 + 0x134) = param_4;
  *(char *)(param_1 + 0x70) = (char)param_3;
  *(undefined4 *)(param_1 + 0x74) = param_4;
  return param_3;
}


