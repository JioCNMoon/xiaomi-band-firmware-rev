// FUN_0c3e2074 @ 0xc3e2074  (thumb)

undefined8 FUN_0c3e2074(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_78 [24];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar1 = FUN_0c3e16b0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18));
  if (iVar1 != 0) {
    iVar1 = FUN_0c064ea8(*(undefined4 *)(param_1 + 0x2c),0x2c65c208);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x2c);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      uVar4 = 0x2c757237;
    }
    else {
      iVar3 = FUN_0c06a0ec(iVar1,0x2c64bb12,*(undefined4 *)(param_1 + 0x3c));
      if (iVar3 < 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c75725c,0x2c6ee86c,0x2c7582ee,iVar3,*puVar2);
      }
      iVar1 = FUN_0c06a1e0(iVar1);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = *puVar2;
        uVar4 = 0x2c757293;
      }
      else {
        func_0x0c4349c0(auStack_78,0,0x60);
        iVar1 = FUN_0c2ffc56(*(undefined4 *)(param_1 + 0x2c),auStack_78);
        if (-1 < iVar1) goto LAB_0c3e211c;
        iVar1 = *(int *)(param_1 + 0x2c);
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = *puVar2;
        uVar4 = 0x2c7572c4;
      }
    }
    FUN_0c06b0e8(3,uVar4,0x2c6ee86c,0x2c7582ee,iVar1,uVar5);
  }
  uStack_60 = 0;
  uStack_5c = 0;
LAB_0c3e211c:
  return CONCAT44(uStack_5c,uStack_60);
}


