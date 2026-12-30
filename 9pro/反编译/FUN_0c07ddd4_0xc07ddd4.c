// FUN_0c07ddd4 @ 0xc07ddd4  (thumb)

undefined4 FUN_0c07ddd4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  
  if (param_2 < 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c065b16(param_3[1]);
  }
  FUN_0c06b10c(0xff03,uVar1);
  uVar1 = *param_3;
  pcVar3 = *(code **)(param_1 + 0x14);
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  (*pcVar3)(param_1,0x2c5ea2c5,uVar1,0x2c5e8034,*puVar2);
  return 0xffffffff;
}


