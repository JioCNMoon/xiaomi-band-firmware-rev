// FUN_0c07dd28 @ 0xc07dd28  (thumb)

undefined4 FUN_0c07dd28(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = FUN_0c03e2a0(param_3[1]);
  if (iVar1 < 0) {
    uVar3 = *param_3;
    pcVar4 = *(code **)(param_1 + 0x14);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar4)(param_1,0x2c5ea2c5,uVar3,0x2c5e8022,*puVar2);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


