// FUN_0c07da74 @ 0xc07da74  (thumb)

undefined4 FUN_0c07da74(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  iVar1 = FUN_0c07c894(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2f9,*param_3);
  }
  else {
    iVar2 = FUN_0c2fff50(iVar1,param_1 + 0x2c,0x400);
    FUN_0c07bbb2(iVar1);
    if (-1 < iVar2) {
      (**(code **)(param_1 + 0x18))(param_1,0x2c706304,param_1 + 0x2c);
      return 0;
    }
    pcVar4 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar4)(param_1,0x2c5ea2c5,0x2c712ac0,0x2c5e7fd6,*puVar3);
  }
  return 0xffffffff;
}


