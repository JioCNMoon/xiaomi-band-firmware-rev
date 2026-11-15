// rpk_install_status_locally @ 0xc13b9bc  (thumb)

undefined4
rpk_install_status_locally(undefined4 param_1,int *param_2,int param_3,int param_4,char param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  if (param_2[2] == 0) {
    cVar1 = (char)param_2[1];
    if (cVar1 != '\x15') {
      if (cVar1 == '*') {
        param_4 = *(int *)(param_3 + 0x34);
        if (-1 < param_4) goto LAB_0c13b9f4;
      }
      else if (cVar1 == '\b') goto LAB_0c13b9f4;
LAB_0c13b9de:
      if (param_5 == '\0') {
        return 1;
      }
      uVar3 = 0x2c65750c;
      iVar2 = *param_2;
      goto LAB_0c13ba2e;
    }
    param_4 = *(int *)(param_3 + 0x108);
LAB_0c13b9f4:
    aiStack_1c[0] = param_4;
    if (param_5 != '\0') {
LAB_0c13ba0e:
      FUN_0c1386ec(param_1,0x2c657516,*param_2,aiStack_1c[0]);
      return 1;
    }
  }
  else {
    iVar2 = alarm_daily_light_sleep_handler(*(undefined4 *)(param_3 + 0xc),param_2[2],aiStack_1c);
    if (iVar2 != 0) goto LAB_0c13b9de;
    if (param_5 != '\0') goto LAB_0c13ba0e;
    if (*(byte *)(param_2 + 1) - 0xc < 2) {
      uVar3 = 0x2c65751f;
      iVar2 = aiStack_1c[0];
      goto LAB_0c13ba2e;
    }
  }
  uVar3 = 0x2c683dc1;
  iVar2 = aiStack_1c[0];
LAB_0c13ba2e:
  FUN_0c1386ec(param_1,uVar3,iVar2);
  return 1;
}


