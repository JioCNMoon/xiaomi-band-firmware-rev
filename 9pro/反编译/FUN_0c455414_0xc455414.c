// FUN_0c455414 @ 0xc455414  (thumb)

char * FUN_0c455414(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  pcVar5 = (char *)*param_2;
  do {
    pcVar3 = pcVar5;
    cVar1 = *pcVar3;
    pcVar5 = pcVar3 + 1;
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    iVar2 = FUN_0c0667a4(0x2c5ea489,cVar1);
  } while (iVar2 != 0);
  if (cVar1 == '>') {
    if (pcVar3[1] == '>') {
      *param_2 = pcVar3 + 2;
      pcVar3 = (char *)0x2c5ea438;
    }
    else {
      *param_2 = pcVar5;
      pcVar3 = (char *)0x2c5ea436;
    }
  }
  else if (cVar1 == '#') {
    *param_2 = pcVar3;
    pcVar3 = (char *)0x0;
  }
  else {
    if (cVar1 == '\"') {
      param_3 = (undefined4 *)0x0;
      pcVar3 = pcVar5;
    }
    uVar6 = 0x2c5ea489;
    pcVar5 = pcVar3;
    if (cVar1 == '\"') {
      uVar6 = 0x2c707c9e;
    }
    do {
      pcVar4 = pcVar5;
      if (*pcVar4 == '\0') goto LAB_0c45549c;
      iVar2 = FUN_0c0667a4(uVar6);
      pcVar5 = pcVar4 + 1;
    } while (iVar2 == 0);
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + 1;
LAB_0c45549c:
    *param_2 = pcVar4;
    if (*pcVar3 == '$') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 1;
      }
      iVar2 = func_0x0c434c78(pcVar3 + 1,0x2c77e6ba);
      if (iVar2 == 0) {
        pcVar3 = (char *)0x2c77e6bc;
        if (*(char *)(param_1 + 0x42e) == '\0') {
          pcVar3 = (char *)0x2c77e6bf;
        }
      }
      else {
        pcVar5 = (char *)lc_at_alarm_test(pcVar3 + 1);
        pcVar3 = (char *)0x2c77e6be;
        if (pcVar5 != (char *)0x0) {
          pcVar3 = pcVar5;
        }
      }
    }
  }
  return pcVar3;
}


