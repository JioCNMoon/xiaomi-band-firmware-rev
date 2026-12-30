// FUN_0c141130 @ 0xc141130  (thumb)

undefined4
FUN_0c141130(undefined4 param_1,undefined4 *param_2,int param_3,uint param_4,char param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcStack_20;
  int aiStack_1c [2];
  
  iVar2 = param_2[2];
  pcStack_20 = (char *)0x0;
  if (iVar2 == 0) {
    cVar1 = *(char *)(param_2 + 1);
    if (cVar1 == '\a') {
      if (param_4 == 0) goto LAB_0c141168;
      pcVar3 = *(char **)(param_3 + 0x148);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        if (param_4 < 100) {
          pcVar3 = *(char **)(param_4 * 4 + 0x2c625bb4);
        }
        else {
          pcVar3 = (char *)0x2c5e41c9;
        }
      }
      goto LAB_0c141194;
    }
    if (cVar1 == '\x0f') {
      pcVar3 = *(char **)(param_3 + 0x30);
    }
    else {
      if (cVar1 != '\x04') goto LAB_0c141168;
      pcVar3 = *(char **)(param_3 + 0x88);
    }
  }
  else {
    if (iVar2 == 0x20002e) {
      aiStack_1c[0] = 0;
      iVar2 = alarm_daily_light_sleep_handler(*(undefined4 *)(param_3 + 0xc),0x20002e,aiStack_1c);
      if (iVar2 == 0) {
        for (puVar4 = (undefined4 *)0x2c658e58; (char *)*puVar4 != (char *)0x0; puVar4 = puVar4 + 2)
        {
          pcVar3 = (char *)*puVar4;
          if (puVar4[1] == aiStack_1c[0]) goto LAB_0c141194;
        }
      }
      goto LAB_0c141168;
    }
    iVar2 = alarm_daily_light_sleep_handler(*(undefined4 *)(param_3 + 0xc),iVar2,&pcStack_20);
    pcVar3 = pcStack_20;
    if (iVar2 != 0) goto LAB_0c141168;
  }
  if (pcVar3 != (char *)0x0) {
LAB_0c141194:
    pcStack_20 = pcVar3;
    if (param_5 != '\0') {
      FUN_0c1386ec(param_1,0x2c6574fa,*param_2);
      FUN_0c143b8c(param_1,pcStack_20,0);
      return 1;
    }
    FUN_0c06b98e(pcStack_20,param_1);
    return 1;
  }
LAB_0c141168:
  if (param_5 != '\0') {
    FUN_0c1386ec(param_1,0x2c65750c,*param_2);
  }
  return 1;
}


