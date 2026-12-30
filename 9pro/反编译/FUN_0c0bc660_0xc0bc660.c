// FUN_0c0bc660 @ 0xc0bc660  (thumb)

bool FUN_0c0bc660(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  iVar3 = *piVar1;
  uVar2 = FUN_0c2fdbc0(*param_1,2);
  bVar4 = (uVar2 & 0x40) != 0;
  if (bVar4) {
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar1 = iVar3;
  }
  else {
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar1 = iVar3;
  }
  return bVar4 && iVar3 == 0xb;
}


