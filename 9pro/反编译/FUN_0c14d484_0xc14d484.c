// FUN_0c14d484 @ 0xc14d484  (thumb)

int FUN_0c14d484(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                int param_6,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_7 == 0) {
    if (param_4 != -1) goto LAB_0c14d49e;
  }
  else if (param_4 - 2U < 2) goto LAB_0c14d49e;
  iVar2 = param_5;
  if (param_6 != -1) {
    if (param_6 != 2) {
LAB_0c14d49e:
      FUN_0c14d2cc(param_1);
      return -1;
    }
    iVar2 = 0;
  }
  if ((param_7 != 0) && (param_4 != -1)) {
    return param_7;
  }
  if (*(short *)(param_3 + 6) == 0x29) {
    puVar1 = (undefined4 *)algo_sleep_status_change_cb(param_1,&uStack_38,param_3,param_4,0x62);
    if (puVar1 == (undefined4 *)0x0) {
      return -1;
    }
    uStack_30 = *puVar1;
    uStack_2c = puVar1[1];
    if (iStack_34 == 3) {
      iVar2 = FUN_0c14d484(param_1,uStack_2c,uStack_30,uStack_2c,param_5,param_6,param_7);
      return iVar2;
    }
    iStack_28 = param_5;
    iStack_24 = param_6;
    uVar6 = sports_stats_stop(param_1,puVar1[3],uStack_38,iStack_34,puVar1[2],puVar1[3],2,&uStack_30
                             );
    iVar2 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar2 == 6) {
      return -1;
    }
    uVar6 = FUN_0c152500(param_1,iVar2,(int)uVar6,iVar2);
    if ((int)uVar6 == 0) {
      if (param_7 == 0) {
        return 0;
      }
      uVar3 = 0x2c65df87;
    }
    else {
      uVar6 = FUN_0c14d2dc(param_1,(int)((ulonglong)uVar6 >> 0x20),*puVar1,puVar1[1]);
      if ((int)uVar6 < 0) {
        return -1;
      }
      if ((int)uVar6 != 0) {
        return 1;
      }
      uVar6 = FUN_0c14d370(param_1,(int)((ulonglong)uVar6 >> 0x20),*puVar1,puVar1[1]);
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      if (iVar2 == 6) {
        return -1;
      }
      if (param_5 == (int)uVar6) {
        FUN_0c14c0d0(param_1,iVar2,param_5,iVar2);
        return 1;
      }
      FUN_0c14c0d0(param_1,iVar2,(int)uVar6,iVar2);
      uVar3 = 0x2c65df69;
    }
  }
  else {
    if (*(int *)(*(int *)(param_3 + 0x18) + 0x34) == iVar2) {
      return 1;
    }
    if ((int)((uint)*(byte *)(param_3 + 5) << 0x1f) < 0) {
      iVar4 = iVar2;
      if (iVar2 != 0) {
        do {
          if (iVar4 == param_3) {
            if (param_7 == 0) {
              return 0;
            }
            uVar3 = 0x2c65dfb5;
            goto LAB_0c14d540;
          }
          iVar4 = *(int *)(*(int *)(iVar4 + 0x18) + 0x34);
        } while (iVar4 != 0);
        FUN_0c442d48(param_5,param_6);
      }
      uVar6 = FUN_0c152278(param_1,param_3,0);
      if ((int)uVar6 == 0) {
        iVar5 = *(int *)(param_3 + 0x18);
        iVar4 = *(int *)(iVar5 + 0x34);
        if (iVar4 != 0) {
          FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),iVar4,0xffffffff);
        }
        *(int *)(iVar5 + 0x34) = iVar2;
        return 1;
      }
      return -1;
    }
    if (param_7 == 0) {
      return 0;
    }
    uVar3 = 0x2c65df9c;
  }
LAB_0c14d540:
  FUN_0c14d222(param_1,uVar3);
  return -1;
}


