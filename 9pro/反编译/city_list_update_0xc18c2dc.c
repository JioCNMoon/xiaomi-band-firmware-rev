// city_list_update @ 0xc18c2dc  (thumb)

void city_list_update(int param_1,undefined4 *param_2)

{
  watchface_config_get_watchface_type
            (param_1,*param_2,*(undefined1 *)((int)param_2 + 0x1a),1,
             *(char *)(param_1 + 0xd) == '\x02',1);
  return;
}


