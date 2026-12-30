// FUN_0c2e93f4 @ 0xc2e93f4  (thumb)

undefined4
FUN_0c2e93f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c069f18(param_3,1,param_4,param_2);
  if (iVar1 == param_4) {
    *param_5 = iVar1;
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c6e9db3,0x2c6ec412,iVar1,*puVar2,param_4);
    uVar3 = 0xc;
  }
  return uVar3;
}


