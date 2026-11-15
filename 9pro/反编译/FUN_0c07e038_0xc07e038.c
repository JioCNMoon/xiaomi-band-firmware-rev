//  @ 0xc07e038  (thumb)

uint FUN_0c07e038(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_48 [36];
  
  iVar1 = func_0x0c2fe30c(*(undefined4 *)(param_3 + 4),1);
  if (iVar1 < 0) {
    pcVar7 = *(code **)(param_1 + 0x14);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    uVar6 = 0x2c6e94b7;
  }
  else {
    iVar3 = FUN_0c071170(0x400);
    if (iVar3 != 0) {
      uVar8 = 0;
      iVar9 = 0;
      while( true ) {
        uVar4 = func_0x0c2ff458(iVar1,iVar3,0x400);
        if ((int)uVar4 < 0) break;
        if (uVar4 == 0) goto LAB_0c07e0c0;
        FUN_0c068350(auStack_48,0x20,0x2c5e805c,*(undefined4 *)(param_3 + 4),uVar8,iVar9);
        FUN_0c07bc10(param_1,auStack_48,iVar3,uVar4);
        bVar10 = CARRY4(uVar4,uVar8);
        uVar8 = uVar4 + uVar8;
        iVar9 = iVar9 + ((int)uVar4 >> 0x1f) + (uint)bVar10;
      }
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2c5,0x2c5e804d,0x2c654db4,*puVar2);
      uVar4 = 0xffffffff;
LAB_0c07e0c0:
      func_0x0c2fdba4(iVar1);
      FUN_0c070790(iVar3);
      return uVar4;
    }
    func_0x0c2fdba4(iVar1);
    pcVar7 = *(code **)(param_1 + 0x14);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    uVar6 = 0x2c5e8055;
  }
  (*pcVar7)(param_1,0x2c5ea2c5,0x2c5e804d,uVar6,uVar5);
  return 0xffffffff;
}


