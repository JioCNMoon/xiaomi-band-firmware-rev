// FUN_0c22833c @ 0xc22833c  (thumb)

undefined4 FUN_0c22833c(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    return 0xffffffea;
  }
  iVar6 = *param_1;
  if (*(char *)(iVar6 + 0x10c) == '\x01') {
    if (*param_2 != '\0') {
      return 0xffffffff;
    }
  }
  else if (*(char *)(iVar6 + 0x10c) != '\x02') {
    return 0xffffffff;
  }
  iVar1 = report_screen_on_count_power_event(0x90);
  if (iVar1 != 0) {
    puVar7 = (undefined4 *)(iVar1 + 0x74);
    *(undefined4 *)(iVar1 + 0x70) = param_4;
    *(int *)(iVar1 + 0x6c) = param_3;
    uVar2 = *(undefined4 *)(param_2 + 4);
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    *puVar7 = *(undefined4 *)param_2;
    *(undefined4 *)(iVar1 + 0x78) = uVar2;
    *(undefined4 *)(iVar1 + 0x7c) = uVar3;
    *(undefined4 *)(iVar1 + 0x80) = uVar4;
    *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_2 + 0x10);
    iVar5 = *(int *)(iVar6 + 0x118);
    *(int *)(iVar6 + 0x118) = iVar5 + 1;
    *(int *)(iVar1 + 0x7c) = iVar5;
    *(int **)(iVar1 + 0x88) = param_1;
    *(int *)(iVar1 + 0x8c) = iVar6;
    FUN_0c21e1a4(&uStack_38,puVar7,0x10);
    uStack_30 = uStack_38;
    uStack_2c = uStack_34;
    FUN_0c21e1a4(&uStack_38,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    uStack_24 = uStack_34;
    uStack_28 = uStack_38;
    iVar6 = FUN_0c220970(iVar1,iVar6 + 8,&uStack_30,2,&UNK_0c2e7fcd);
    if (iVar6 != 0) {
      if (*(code **)(iVar1 + 0x6c) != (code *)0x0) {
        (**(code **)(iVar1 + 0x6c))
                  (*(undefined4 *)(iVar1 + 0x88),0xffffffff,puVar7,*(undefined4 *)(iVar1 + 0x70));
      }
      aod_alarm_cb(iVar1);
      return 0xffffffff;
    }
    return 0;
  }
  return 0xfffffff4;
}


