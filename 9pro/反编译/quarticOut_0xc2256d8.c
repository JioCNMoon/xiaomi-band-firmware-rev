// quarticOut @ 0xc2256d8  (thumb)

void quarticOut(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  
  if (piRam200cb3dc == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c69d891,0x2c69cf80,0x2c69e5c6);
  }
  else {
    iVar1 = clearExcept(0x2c69d8a5,0x407);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c69d8bf,0x2c69cf80,0x2c69e5c6,iVar1,*puVar2);
    }
    else {
      uVar6 = 0;
      piVar7 = (int *)*piRam200cb3dc;
      while( true ) {
        if (uRam200cb104 <= (uVar6 & 0xffff)) break;
        if (piVar7 == (int *)0x0) {
          FUN_0c06b0e8(3,0x2c69d8e5,0x2c69cf80,0x2c69e5c6,uVar6 & 0xffff);
          break;
        }
        iVar3 = FUN_0c2fe1f4(iVar1,uRam200cb104,uVar6 << 8,0,0);
        if (iVar3 < 0) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar5 = *puVar2;
          uVar4 = 0x2c69d8fd;
LAB_0c225774:
          FUN_0c06b0e8(3,uVar4,0x2c69cf80,0x2c69e5c6,iVar3,uVar5);
          break;
        }
        iVar3 = FUN_0c2ff0fc(iVar1,piVar7 + 2,0x100);
        uVar6 = uVar6 + 1;
        if (iVar3 != 0x100) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar5 = *puVar2;
          uVar4 = 0x2c69d925;
          goto LAB_0c225774;
        }
        piVar7 = (int *)*piVar7;
      }
      FUN_0c2fdba4(iVar1);
    }
  }
  return;
}


