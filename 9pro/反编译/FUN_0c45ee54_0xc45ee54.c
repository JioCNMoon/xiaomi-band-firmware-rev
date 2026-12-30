// FUN_0c45ee54 @ 0xc45ee54  (thumb)

undefined4 FUN_0c45ee54(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c434888(0x2c77eb99);
  iVar2 = func_0x0c434888(0x2c77eb99);
  iVar3 = func_0x0c434888(0x2c77eb98);
  iVar4 = func_0x0c434888(0x2c77eb9e);
  iVar4 = iVar1 + iVar2 + 4 + iVar3 + iVar4;
  iVar1 = FUN_0c0710bc(iRam200e1cc0,iVar4);
  if (iVar1 != 0) {
    iRam200e1cc0 = iVar1;
    if (iRam200e1ce8 == 0) {
      iRam200e1ce8 = FUN_0c071170(0x14);
    }
    if (iRam200e1ce8 != 0) {
      iVar1 = FUN_0c45b3ec(iRam200e1ce8,iRam200e1cc0,iVar4,&uStack_1c);
      if (iVar1 == 0) {
        return uStack_1c;
      }
      goto LAB_0c45eec2;
    }
  }
  iVar1 = 0xc;
LAB_0c45eec2:
  FUN_0c070790(iRam200e1ce8);
  FUN_0c070790(iRam200e1cc0);
  iRam200e1ce8 = 0;
  iRam200e1cc0 = 0;
  piVar5 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar5 = iVar1;
  return 0;
}


