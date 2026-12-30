// FUN_0c07de20 @ 0xc07de20  (thumb)

undefined4 FUN_0c07de20(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  
  if (param_2 < 2) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    piVar6 = (int *)0x2c5ea43c;
    while( true ) {
      if (*piVar6 == 0) break;
      iVar1 = func_0x0c434c78();
      if (iVar1 == 0) goto LAB_0c07de54;
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 1;
    }
    iVar4 = FUN_0c065b16(param_3[1]);
  }
LAB_0c07de54:
  FUN_0c06b10c(0xff04,iVar4);
  uVar3 = *param_3;
  pcVar5 = *(code **)(param_1 + 0x14);
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  (*pcVar5)(param_1,0x2c5ea2c5,uVar3,0x2c5e8034,*puVar2);
  return 0xffffffff;
}


