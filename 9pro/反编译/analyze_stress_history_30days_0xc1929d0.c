// analyze_stress_history_30days @ 0xc1929d0  (thumb)

void analyze_stress_history_30days(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0c440f24();
  *(char *)(param_1 + 0x5bd) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x5be) =
       (char)*(undefined4 *)(param_2 + 0x10) - (char)*(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0x5bf) = *(undefined1 *)(param_2 + 0x30);
  iVar1 = FUN_0c1895bc(param_1 + 4,param_1 + 0x5bd,3);
  if (iVar1 != 3) {
    uVar3 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x5b0) = *(int *)(param_1 + 0x5b0) + 1;
  return;
}


