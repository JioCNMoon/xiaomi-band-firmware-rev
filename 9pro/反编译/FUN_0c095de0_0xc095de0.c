// FUN_0c095de0 @ 0xc095de0  (thumb)

void FUN_0c095de0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  int iStack_20;
  int iStack_1c;
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar6 = *puVar1;
  func_0x0c4349c0(&iStack_20,0,8);
  iVar2 = FUN_0c095cee();
  if (iVar2 == 0) {
    iVar2 = FUN_0c095d94(param_1);
    while ((iVar5 = iVar2, iVar5 != 0 &&
           (iVar2 = iVar5, iVar4 = param_1, *(int *)(iVar5 + 0x34) == param_1))) {
      do {
        iStack_1c = iVar4;
        iStack_20 = iVar2;
        iVar2 = FUN_0c2ff0fc(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x14c),&iStack_20,8);
        if (iVar2 != -1) {
          if (iVar2 != 8) goto LAB_0c095e54;
          *(int *)(iVar5 + 0x48) = *(int *)(iVar5 + 0x48) + 1;
          goto LAB_0c095e86;
        }
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        iVar2 = iStack_20;
        iVar4 = iStack_1c;
      } while (*piVar3 == 4);
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      if ((*piVar3 == 0xb) || (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 == 0xb)) {
LAB_0c095e86:
        iVar4 = *(int *)(iVar5 + 0x3c);
        if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_0c095e5e;
        do {
          iVar2 = iVar4;
          iVar4 = *(int *)(iVar2 + 0x38);
        } while (iVar4 != 0);
      }
      else {
LAB_0c095e54:
        FUN_0c064b8a(0x2c624f10,199,0);
LAB_0c095e5e:
        iVar2 = *(int *)(iVar5 + 0x40);
        if ((iVar2 == 0) || (iVar5 != *(int *)(iVar2 + 0x38))) {
          do {
            iVar2 = *(int *)(iVar5 + 0x40);
            if (iVar2 == 0) goto LAB_0c095e1a;
            bVar7 = iVar5 == *(int *)(iVar2 + 0x3c);
            iVar5 = iVar2;
          } while (bVar7);
        }
      }
    }
LAB_0c095e1a:
    FUN_0c095d20();
  }
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = uVar6;
  return;
}


