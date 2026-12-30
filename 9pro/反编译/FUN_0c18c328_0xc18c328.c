// FUN_0c18c328 @ 0xc18c328  (thumb)

void FUN_0c18c328(int param_1,char *param_2)

{
  if (*param_2 == '\x04') {
    watchface_config_get_watchface_type
              (param_1,*(undefined4 *)(param_2 + 4),param_2[8],0,*(char *)(param_1 + 0xd) == '\x02',
               0);
  }
  return;
}


