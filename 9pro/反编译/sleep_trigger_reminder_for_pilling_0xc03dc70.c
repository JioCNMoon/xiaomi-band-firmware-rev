// sleep_trigger_reminder_for_pilling @ 0xc03dc70  (thumb)

int sleep_trigger_reminder_for_pilling
              (undefined4 param_1,int param_2,int *param_3,undefined8 *param_4)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  byte bVar6;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uStack_30;
  undefined4 uVar7;
  
  iVar3 = FUN_0c03a618();
  if ((iVar3 == 0) || (param_3 == (int *)0x0)) {
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar4 = 0x16;
  }
  else {
    iVar9 = iVar3 + 0x10;
    if (param_4 != (undefined8 *)0x0) {
      uStack_30 = FUN_0c03adbc(iVar9);
      iVar8 = (int)uStack_30;
      uVar10 = FUN_0c486984(iVar8,(int)((ulonglong)uStack_30 >> 0x20),10000,0);
      param_4[2] = uVar10;
      *(int *)(param_4 + 3) = ((int)uVar10 * -10000 + iVar8) * 100000;
      iVar8 = *(int *)(iVar3 + 0xc);
      uVar10 = FUN_0c486984(iVar8,iVar8 >> 0x1f,10000,0);
      *param_4 = uVar10;
      *(int *)(param_4 + 1) = ((int)uVar10 * -10000 + iVar8) * 100000;
    }
    FUN_0c03c938(iVar9);
    FUN_0c03ac38(iVar3 + 0x38);
    if ((param_3[5] < (int)(uint)(param_3[4] == 0)) && (param_3[6] < 1)) {
      return 0;
    }
    if ((param_3[1] < (int)(uint)(*param_3 == 0)) && (param_3[2] < 1)) {
      uVar7 = 0;
    }
    else {
      FUN_0c0648d0(param_3,&uStack_30);
      uVar7 = (undefined4)uStack_30;
    }
    *(undefined4 *)(iVar3 + 0xc) = uVar7;
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_2 << 0x1f < 0) {
      iVar8 = FUN_0c03b150(*(undefined1 *)(iVar3 + 4),param_3 + 4);
    }
    else {
      iVar8 = FUN_0c0648d0(param_3 + 4,&uStack_30);
    }
    lVar2 = uStack_30;
    if (-1 < iVar8) {
      if (uStack_30 < 0) {
        lVar2 = 0;
      }
      uStack_30._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
      uStack_30._0_4_ = (undefined4)lVar2;
      if (-1 < lVar2) {
        iVar8 = FUN_0c03d3ec(iVar9,&UNK_0c0c29f1,(undefined4)uStack_30,uStack_30._4_4_,&UNK_0c0c29f1
                             ,iVar3);
        uStack_30 = lVar2;
        lVar2 = uStack_30;
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar6);
    }
    if (-1 < iVar8) {
      return iVar8;
    }
    uStack_30 = lVar2;
    piVar5 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar5 = -iVar8;
  }
  return -1;
}


