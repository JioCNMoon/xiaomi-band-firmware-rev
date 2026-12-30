// FUN_0c4619b0 @ 0xc4619b0  (thumb)

void FUN_0c4619b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    FUN_0c476708(param_1[1]);
    iVar1 = FUN_0c042908(param_1 + 2,param_2,0xc,0xff);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(7,0x2c6508e6,*puVar2);
    }
    FUN_0c480378(param_1[1]);
  }
  return;
}


