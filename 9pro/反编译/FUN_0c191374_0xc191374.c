// FUN_0c191374 @ 0xc191374  (thumb)

void FUN_0c191374(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x554);
  *(byte *)(param_1 + 0x5b8) = *(byte *)(param_1 + 0x55a) & 0x7f | *(char *)(param_1 + 0x559) << 7;
  uVar3 = *(undefined4 *)(param_1 + 0x634);
  *(undefined4 *)(param_1 + 0x5b9) = uVar3;
  FUN_0c06b0e8(3,0x2c6732fe,0x2c670e35,*(undefined4 *)(param_1 + 0x5b0),uVar3,uVar3);
  iVar1 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5b0,0xd);
  if (iVar1 != 0xd) {
    uVar4 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar4,*puVar2,uVar3);
  }
  *(undefined4 *)(param_1 + 0x634) = 0;
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  return;
}


