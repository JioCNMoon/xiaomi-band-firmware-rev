// FUN_0c455154 @ 0xc455154  (thumb)

int FUN_0c455154(int param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  
  iVar1 = clearExcept(param_2,1);
  if (iVar1 < 0) {
    pcVar5 = *(code **)(param_1 + 0x14);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar5)(param_1,0x2c5ea2c5,0x2c656f94,0x2c6e94b7,*puVar2);
    iVar6 = -1;
  }
  else {
    iVar7 = 0;
    iVar9 = 0x3ff;
    *param_3 = 0;
    puVar8 = param_3;
LAB_0c45519c:
    do {
      iVar6 = FUN_0c2ff458(iVar1,puVar8,iVar9);
      if (iVar6 < 0) {
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        param_4 = *piVar3;
        if (param_4 < 1) {
          uVar4 = 0xf2;
          goto LAB_0c4551b8;
        }
      }
      else {
        if (iVar6 == 0) goto LAB_0c4551da;
        if (iVar6 <= iVar9) {
          param_4 = 0;
          iVar7 = iVar7 + iVar6;
          param_3[iVar7] = 0;
          puVar8 = puVar8 + iVar6;
          iVar9 = iVar9 - iVar6;
          goto LAB_0c45519c;
        }
        uVar4 = 0x10b;
LAB_0c4551b8:
        FUN_0c064b8a(0x2c77d224,uVar4,0);
      }
    } while (param_4 == 4);
    pcVar5 = *(code **)(param_1 + 0x14);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar5)(param_1,0x2c5ea2c5,0x2c656f94,0x2c654db4,*puVar2);
    iVar6 = -1;
LAB_0c4551da:
    FUN_0c2fdba4(iVar1);
  }
  return iVar6;
}


