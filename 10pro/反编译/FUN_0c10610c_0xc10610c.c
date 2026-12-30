// FUN_0c10610c @ 0xc10610c  (thumb)

int FUN_0c10610c(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  iVar3 = *(int *)(param_2 + 8);
  iVar1 = FUN_0c10ff88(param_1,0x501,param_2 + 4);
  if (iVar1 == 0) {
    param_3 = 2;
  }
  else {
    uVar4 = report_screen_on_count_power_event(iVar3);
    iVar1 = (int)uVar4;
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb25e70,0x2ccbf458,iVar3);
      return -0xc;
    }
    *(int *)(param_2 + 4) = iVar1;
    lVar5 = FAn(param_1,(int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(param_2 + 0x10),
                *(undefined4 *)(param_2 + 0x14),0);
    iVar2 = (int)lVar5;
    if (lVar5 < 0) {
      FUN_0c130d20(3,0x2cb25ea4,0x2ccbf458,*(undefined4 *)(param_2 + 0x10));
      goto LAB_0c106180;
    }
    for (; iVar3 != 0; iVar3 = iVar3 - iVar2) {
      iVar2 = FUN_0c111238(param_1,iVar1,iVar3);
      if (iVar2 < 0) {
        if (iVar2 != -4) {
          FUN_0c130d20(3,0x2cb25ecc,0x2ccbf458,*(undefined4 *)(param_2 + 0x10),iVar2);
          goto LAB_0c106180;
        }
      }
      else if (iVar2 == 0) break;
      iVar1 = iVar1 + iVar2;
    }
    func_0x0c4c8980(iVar1,0,iVar3);
  }
  FUN_0c0f976c(param_1);
  *(undefined **)(param_2 + 0x24) = &UNK_0c1c5f61;
  *(undefined **)(param_2 + 0x28) = &UNK_0c1c6065;
  *(uint *)(param_2 + 0x20) = param_1 | param_3;
  iVar3 = FUN_0c145f98();
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 != 0) {
    iVar3 = FUN_0c145f98();
    iVar3 = *(int *)(iVar3 + 8) + 0x3e0;
  }
  iVar2 = FUN_0c13675c(iVar3,param_2);
  if (-1 < iVar2) {
    return 0;
  }
LAB_0c106180:
  if ((param_3 != 1) && (param_3 != 0)) {
    return iVar2;
  }
  aod_alarm_cb(*(undefined4 *)(param_2 + 4));
  return iVar2;
}


