// FUN_0c1896bc @ 0xc1896bc  (thumb)

int FUN_0c1896bc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r6 != param_1) {
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c67159d,0x2c667578,param_1);
  }
  iVar1 = FUN_0c2ffe20(*(undefined4 *)(unaff_r5 + 4));
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6715b9,0x2c667578,*puVar2);
  }
  *(undefined4 *)(unaff_r5 + 0x18) = 0;
  return iVar1;
}


