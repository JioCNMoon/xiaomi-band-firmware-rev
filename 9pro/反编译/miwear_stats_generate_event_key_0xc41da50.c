// miwear_stats_generate_event_key @ 0xc41da50  (thumb)

int miwear_stats_generate_event_key
              (int param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 - 1U < 0x7f) {
    if ((param_2 != 0) && (*(char *)(param_2 + (param_3 - 1U)) == '\0')) {
      if (0xfe < param_5 - 1U) goto LAB_0c41dad4;
      if (*(char *)(param_4 + (param_5 - 1U)) == '\0') {
        iVar1 = FUN_0c066608(param_2,0x2c76a6f0,3);
        if ((iVar1 == 0) && (param_6 == '\0')) {
          return -1;
        }
        iVar1 = lc_at_alarm_test(param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_0c41d9a0(param_2);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = FUN_0c0843b4(*(undefined4 *)(param_1 + iVar1 * 4),param_2,param_3,param_4,param_5,
                               0);
          return iVar1;
        }
        iVar1 = FUN_0c45f08c(param_2,param_4);
        if (-1 < iVar1) {
          return iVar1;
        }
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        return -*piVar2;
      }
    }
    iVar1 = -0x16;
  }
  else {
LAB_0c41dad4:
    iVar1 = -7;
  }
  return iVar1;
}


