// FUN_0c1907e4 @ 0xc1907e4  (thumb)

void FUN_0c1907e4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c440f24();
  iVar1 = FUN_0c1895bc(param_1 + 4,param_2,0x50);
  if (iVar1 != 0x50) {
    uVar3 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x5b0) = *(int *)(param_1 + 0x5b0) + 1;
  return;
}


