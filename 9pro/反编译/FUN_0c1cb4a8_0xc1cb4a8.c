// FUN_0c1cb4a8 @ 0xc1cb4a8  (thumb)

undefined4 FUN_0c1cb4a8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int extraout_r1;
  
  if (param_4 < 3) {
    FUN_0c2fe1f4(param_2 + -1,param_2,param_3,0,param_4);
    if (extraout_r1 < 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c1d97ec(2,0x2c681a81,0xe6,0x2c682227,0x2c681b95,param_2 + -1,*puVar1);
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xb;
  }
  return uVar2;
}


