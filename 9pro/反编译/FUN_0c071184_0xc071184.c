// FUN_0c071184 @ 0xc071184  (thumb)

int FUN_0c071184(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    if (param_2 == 0) {
      param_2 = 0x101;
    }
  }
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = 0x16;
    goto LAB_0c071196;
  }
  iVar2 = lc_at_alarm_test(0x2c5e8018);
  iVar4 = 0x2c65f041;
  if (iVar2 != 0) {
    iVar4 = iVar2;
  }
  iVar2 = func_0x0c434888(iVar4);
  if (iVar2 + 1U <= param_2) {
    if ((param_1 == 0) && (param_1 = FUN_0c071170(param_2), param_1 == 0)) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = 0xc;
      return 0;
    }
    FUN_0c0669c8(param_1,iVar4,param_2);
    return param_1;
  }
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar3 = 0x22;
LAB_0c071196:
  *puVar1 = uVar3;
  return 0;
}


