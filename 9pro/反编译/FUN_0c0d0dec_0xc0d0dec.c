// FUN_0c0d0dec @ 0xc0d0dec  (thumb)

undefined4 FUN_0c0d0dec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  
  iVar1 = FUN_0c0711f4(0x19000);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c63a64f,*puVar2);
  }
  else {
    FUN_0c0cf6bc(param_1);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c63a66d,*puVar2,param_2,param_1);
    uVar12 = clearExcept(param_2,1);
    iVar3 = (int)uVar12;
    if (-1 < iVar3) {
      uVar12 = FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar12 >> 0x20),0,0,2);
      iVar4 = (int)uVar12;
      iVar10 = 0;
      FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar12 >> 0x20),0,0,0);
      iVar5 = clearExcept(param_1,0x27,0x124);
      if (iVar5 < 0) {
        FUN_0c2fdba4(iVar3);
        FUN_0c0707a4(iVar1);
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(4,0x2c63a6a6,*puVar2,param_1,iVar5);
      }
      else {
        for (; iVar10 < iVar4; iVar10 = iVar10 + iVar6) {
          if (iVar10 + 0x19000 < iVar4) {
            iVar11 = 0x19000;
          }
          else {
            iVar11 = iVar4 - iVar10;
          }
          iVar6 = FUN_0c2ff458(iVar3,iVar1,iVar11);
          if (iVar6 < 1) {
            puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar8 = 0x2c63a6c5;
            uVar9 = *puVar2;
            iVar7 = iVar6;
            iVar6 = iVar11;
LAB_0c0d0ede:
            FUN_0c06b0e8(4,uVar8,uVar9,iVar10,iVar7,iVar6);
            FUN_0c2fdba4(iVar3);
            FUN_0c2fdba4(iVar5);
            goto LAB_0c0d0e52;
          }
          iVar7 = FUN_0c0cf910(iVar5,iVar1,iVar6);
          if (iVar6 != iVar7) {
            puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar9 = *puVar2;
            uVar8 = 0x2c63a6ec;
            goto LAB_0c0d0ede;
          }
        }
        FUN_0c2fdba4(iVar3);
        FUN_0c2fdba4(iVar5);
        FUN_0c0707a4(iVar1);
      }
      return 1;
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c63a687,*puVar2,param_2,iVar3);
LAB_0c0d0e52:
    FUN_0c0707a4(iVar1);
  }
  return 0;
}


