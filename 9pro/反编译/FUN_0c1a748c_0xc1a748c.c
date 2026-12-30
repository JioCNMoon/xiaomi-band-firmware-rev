// FUN_0c1a748c @ 0xc1a748c  (thumb)

void FUN_0c1a748c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_21;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c678704,0x2c678615);
  }
  else {
    iVar5 = 0;
    iVar4 = param_2;
    do {
      iVar4 = *(int *)(iVar4 + 0x24);
      iVar5 = iVar5 + 1;
    } while (iVar4 != 0);
    FUN_0c06b0e8(7,0x2c678714,0x2c678615,iVar5);
    uStack_21 = (undefined1)iVar5;
    iVar4 = FUN_0c2ff0fc(param_1,&uStack_21,1);
    if (iVar4 == 1) {
      iVar4 = 0;
      do {
        iVar5 = FUN_0c2ff0fc(param_1,param_2,0x28);
        if (iVar5 != 0x28) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c678736,0x2c678615,*puVar1,iVar5);
          break;
        }
        iVar4 = iVar4 + 1;
        FUN_0c06b0e8(6,0x2c67874f,0x2c678615,iVar4,*(undefined4 *)(param_2 + 8),
                     *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                     *(undefined4 *)(param_2 + 0x14));
        param_2 = *(int *)(param_2 + 0x24);
      } while (param_2 != 0);
      iVar4 = FUN_0c2ffe20(param_1);
      if (-1 < iVar4) {
        return;
      }
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = *puVar1;
      uVar2 = 0x2c67876e;
    }
    else {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = *puVar1;
      uVar2 = 0x2c678722;
    }
    FUN_0c06b0e8(3,uVar2,0x2c678615,uVar3);
  }
  return;
}


