// FUN_0c18a204 @ 0xc18a204  (thumb)

uint FUN_0c18a204(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x10);
  if ((uVar3 != 0) && (uVar3 = *(uint *)(param_1 + 0xc), uVar3 != 0)) {
    iVar5 = 0;
    FUN_0c2fe1f4(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x1c),0);
    iVar1 = FUN_0c2ff0fc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(param_1 + 8));
    iVar4 = *(int *)(param_1 + 8);
    if (iVar1 != iVar4) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c671745,0x2c667578,iVar1,iVar4,*puVar2);
      iVar5 = iVar4;
    }
    uVar3 = FUN_0c2ffe20(*(undefined4 *)(param_1 + 4));
    if ((int)uVar3 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c671769,0x2c667578,*puVar2,iVar5);
    }
  }
  return uVar3;
}


