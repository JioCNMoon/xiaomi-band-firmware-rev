// FUN_0c228118 @ 0xc228118  (thumb)

int FUN_0c228118(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == 0)) {
    iVar5 = -0x16;
  }
  else {
    iVar1 = report_screen_on_count_power_event(0x90);
    if (iVar1 == 0) {
      iVar5 = -0xc;
    }
    else {
      puVar6 = (undefined4 *)(iVar1 + 0x74);
      *(int *)(iVar1 + 0x6c) = param_3;
      *(undefined4 *)(iVar1 + 0x70) = param_4;
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *puVar6 = *param_2;
      *(undefined4 *)(iVar1 + 0x78) = uVar2;
      *(undefined4 *)(iVar1 + 0x7c) = uVar3;
      *(undefined4 *)(iVar1 + 0x80) = uVar4;
      iVar5 = *(int *)(param_1 + 0x118);
      *(undefined4 *)(iVar1 + 0x84) = param_2[4];
      *(undefined4 *)(iVar1 + 0x88) = *(undefined4 *)(param_1 + 0x11c);
      *(int *)(param_1 + 0x118) = iVar5 + 1;
      *(int *)(iVar1 + 0x7c) = iVar5;
      *(int *)(iVar1 + 0x8c) = param_1;
      FUN_0c21e1a4(&uStack_40,puVar6,0x10);
      uStack_38 = uStack_40;
      uStack_34 = uStack_3c;
      FUN_0c21e1a4(&uStack_40,param_2[4],param_2[1]);
      uStack_2c = uStack_3c;
      uStack_30 = uStack_40;
      iVar5 = FUN_0c220970(iVar1,param_1 + 8,&uStack_38,2,&UNK_0c2e7fcd);
      if (iVar5 != 0) {
        if (*(code **)(iVar1 + 0x6c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x6c))
                    (*(undefined4 *)(iVar1 + 0x88),0xffffffff,puVar6,*(undefined4 *)(iVar1 + 0x70));
        }
        aod_alarm_cb(iVar1);
        return iVar5;
      }
    }
  }
  return iVar5;
}


