// FUN_0c1307c8 @ 0xc1307c8  (thumb)

undefined4 FUN_0c1307c8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puStack_40;
  undefined1 auStack_3c [16];
  
  uVar5 = param_1[0x11];
  FUN_0c13665c(auStack_3c,0xc,0x2c7af0ac,param_1[2]);
  param_1[8] = 0;
  iVar1 = FUN_0c06a5f4(param_1[3],auStack_3c,param_1 + 9,&puStack_40);
  if (iVar1 == 0) {
    puVar7 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)0x0;
    for (puVar6 = puStack_40; iVar1 = 0, puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[7]) {
      if (puVar6[6] == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = func_0x0c434888();
        iVar1 = iVar1 + 1;
      }
      puVar3 = puVar8;
      if (((puVar6[1] == 2) && (puVar6[5] != 0)) && (0xf < (uint)puVar6[4])) {
        puVar3 = (undefined4 *)(*pcRam200a19d0)(iVar1 + 0x30);
        if (puVar3 == (undefined4 *)0x0) {
          iVar1 = 5;
          break;
        }
        *puVar3 = *puVar6;
        puVar3[1] = puVar6[1];
        puVar3[2] = puVar6[2];
        uVar4 = puVar6[3];
        puVar3[7] = 0;
        puVar3[3] = uVar4;
        puVar3[4] = 0x10;
        puVar3[5] = 0;
        puVar3[6] = puVar3 + 8;
        func_0x0c4349f0(puVar3 + 8,puVar6[5],0x10);
        if (iVar1 != 0) {
          puVar3[5] = puVar3[6] + 0x10;
          func_0x0c4349f0(puVar3[6] + 0x10,puVar6[6],iVar1);
        }
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = puVar3;
        }
        if (puVar8 != (undefined4 *)0x0) {
          puVar8[7] = puVar3;
        }
      }
      puVar8 = puVar3;
    }
    if (puStack_40 != (undefined4 *)0x0) {
      FUN_0c064b98();
    }
    if (iVar1 == 0) {
      iVar1 = 0;
      if (puVar7 == (undefined4 *)0x0) {
        iVar1 = 6;
      }
    }
    else {
      change_sms_default_reply(puVar7);
      iVar1 = 5;
      puVar7 = (undefined4 *)0x0;
    }
    param_1[8] = puVar7;
    if (iVar1 == 0) goto LAB_0c13083e;
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  if (*piVar2 != 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      param_1[7] = 5;
      goto LAB_0c13083e;
    }
  }
  param_1[7] = iVar1;
LAB_0c13083e:
  FUN_0c06b56e(*param_1);
  if (param_1[1] == 0) {
    if (param_1[6] != -1) {
      puStack_40 = (undefined4 *)CONCAT31(puStack_40._1_3_,1);
      iVar1 = FUN_0c2f0878(param_1[6],&puStack_40,1,0x4000);
      if (iVar1 < 0) {
        puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        param_1[7] = *puVar7;
      }
    }
    param_1[1] = 1;
    FUN_0c03cc28(*param_1);
  }
  else {
    FUN_0c03cc28(*param_1);
    FUN_0c130788(param_1);
    (*pcRam200a19cc)(uVar5);
  }
  return 0;
}


