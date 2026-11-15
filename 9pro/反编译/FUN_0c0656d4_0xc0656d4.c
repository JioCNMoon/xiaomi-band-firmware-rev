//  @ 0xc0656d4  (thumb)

int FUN_0c0656d4(undefined4 param_1,int *param_2,code *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar8 = *puVar1;
  iVar2 = FUN_0c064138(param_1);
  if (iVar2 == 0) {
    iVar9 = -1;
  }
  else {
    iVar9 = 0;
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0;
    iVar3 = FUN_0c064198(iVar2);
    iVar11 = 0;
    iVar10 = 0;
    while (iVar3 != 0) {
      iVar5 = (*param_3)(iVar3);
      iVar6 = iVar10;
      if (iVar5 != 0) {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar1 = 0;
        if (iVar11 == iVar9) {
          if (iVar11 == 0) {
            iVar11 = 4;
          }
          else {
            iVar11 = iVar11 << 1;
          }
          iVar6 = func_0x0c0710bc(iVar10,iVar11 << 2);
          if (iVar6 == 0) break;
        }
        iVar5 = func_0x0c434888(iVar3 + 1);
        iVar7 = func_0x0c071170(iVar5 + 2);
        iVar10 = iVar6;
        if (iVar7 == 0) break;
        func_0x0c4349f0(iVar7,iVar3,iVar5 + 2);
        *(int *)(iVar6 + iVar9 * 4) = iVar7;
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        iVar9 = iVar9 + 1;
        *puVar1 = 0;
      }
      iVar3 = FUN_0c064198(iVar2);
      iVar10 = iVar6;
    }
    piVar4 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar4 == 0) {
      if (param_4 != 0) {
        FUN_0c065434(iVar10,iVar9,4,param_4);
      }
      *param_2 = iVar10;
    }
    else {
      for (iVar11 = 0; iVar9 != iVar11; iVar11 = iVar11 + 1) {
        func_0x0c070790(*(undefined4 *)(iVar10 + iVar11 * 4));
      }
      func_0x0c070790(iVar10);
      iVar9 = -1;
    }
    tms_cityConfig_update_data(iVar2);
    if (-1 < iVar9) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = uVar8;
    }
  }
  return iVar9;
}


