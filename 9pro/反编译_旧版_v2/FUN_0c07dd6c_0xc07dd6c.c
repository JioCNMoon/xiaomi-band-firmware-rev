// FUN_0c07dd6c @ 0xc07dd6c  (thumb)

undefined4 FUN_0c07dd6c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  if (param_2 == 2) {
    iVar1 = func_0x0c434c78(param_3[1],0x2c5e802b);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
      return 0xffffffff;
    }
    uVar2 = 0xff04;
  }
  else {
    uVar2 = 0xff03;
  }
  FUN_0c06b10c(uVar2,0);
  uVar2 = *param_3;
  pcVar4 = *(code **)(param_1 + 0x14);
  puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  (*pcVar4)(param_1,0x2c5ea2c5,uVar2,0x2c5e8034,*puVar3);
  return 0xffffffff;
}


