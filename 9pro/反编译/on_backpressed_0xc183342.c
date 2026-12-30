// on_backpressed @ 0xc183342  (thumb)

undefined4 on_backpressed(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c069f18(param_1,param_3,param_3,param_2,param_4);
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f) < 0) {
      FUN_0c06b0e8(6,0x2c667700,0x2c667578);
    }
    else {
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(4,0x2c66770e,0x2c667578,*puVar3);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


