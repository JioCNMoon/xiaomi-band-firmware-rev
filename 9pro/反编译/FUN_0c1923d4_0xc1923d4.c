// FUN_0c1923d4 @ 0xc1923d4  (thumb)

void FUN_0c1923d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c440f24();
  *(char *)(param_1 + 0x5b9) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x5ba) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  iVar1 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5b9,2);
  if (iVar1 != 2) {
    uVar3 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x5b0) = *(int *)(param_1 + 0x5b0) + 1;
  return;
}


