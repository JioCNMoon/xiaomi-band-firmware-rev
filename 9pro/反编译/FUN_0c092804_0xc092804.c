// FUN_0c092804 @ 0xc092804  (thumb)

int FUN_0c092804(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 < 0) {
    FUN_0c064b8a(0x2c62466a,0x236,0);
  }
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar4 = *puVar1;
  iVar2 = FUN_0c2fdba4(param_1);
  if (iVar2 == -1) {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar2 = *piVar3;
    if ((iVar2 == 4) || (iVar2 == 0x73)) {
      iVar2 = 0;
    }
    else {
      iVar2 = -iVar2;
    }
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = uVar4;
  }
  return iVar2;
}


