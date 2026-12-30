// FUN_0c455168 @ 0xc455168  (thumb)

int FUN_0c455168(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  undefined1 *unaff_r9;
  undefined1 *puVar6;
  int iVar7;
  
  if (param_1 < 0) {
    pcVar3 = *(code **)(unaff_r6 + 0x14);
    nfc_app_bridge_sem_timedwait();
    (*pcVar3)();
    iVar4 = -1;
  }
  else {
    iVar5 = 0;
    iVar7 = 0x3ff;
    *unaff_r9 = 0;
    puVar6 = unaff_r9;
LAB_0c45519c:
    do {
      iVar4 = FUN_0c2ff458(param_1,puVar6,iVar7);
      if (iVar4 < 0) {
        piVar1 = (int *)nfc_app_bridge_sem_timedwait();
        param_4 = *piVar1;
        if (param_4 < 1) {
          uVar2 = 0xf2;
          goto LAB_0c4551b8;
        }
      }
      else {
        if (iVar4 == 0) goto LAB_0c4551da;
        if (iVar4 <= iVar7) {
          param_4 = 0;
          iVar5 = iVar5 + iVar4;
          unaff_r9[iVar5] = 0;
          puVar6 = puVar6 + iVar4;
          iVar7 = iVar7 - iVar4;
          goto LAB_0c45519c;
        }
        uVar2 = 0x10b;
LAB_0c4551b8:
        FUN_0c064b8a(0x2c77d224,uVar2,0);
      }
    } while (param_4 == 4);
    pcVar3 = *(code **)(unaff_r6 + 0x14);
    nfc_app_bridge_sem_timedwait();
    (*pcVar3)();
    iVar4 = -1;
LAB_0c4551da:
    FUN_0c2fdba4(param_1);
  }
  return iVar4;
}


