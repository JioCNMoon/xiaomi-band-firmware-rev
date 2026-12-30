// FUN_0c2257d0 @ 0xc2257d0  (thumb)

void FUN_0c2257d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = clearExcept(0x2c69d94d,0x407);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c69d8bf,0x2c69cf80,0x2c69e5a9,iVar1,*puVar2);
    return;
  }
  iVar3 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,0);
  if (iVar3 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    uVar4 = 0x2c69d8fd;
  }
  else {
    iVar3 = FUN_0c2ff0fc(iVar1,0x200cb068,0x398);
    if (iVar3 == 0x398) goto LAB_0c225824;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    uVar4 = 0x2c69d925;
  }
  FUN_0c06b0e8(3,uVar4,0x2c69cf80,0x2c69e5a9,iVar3,uVar5);
LAB_0c225824:
  FUN_0c2fdba4(iVar1);
  return;
}


