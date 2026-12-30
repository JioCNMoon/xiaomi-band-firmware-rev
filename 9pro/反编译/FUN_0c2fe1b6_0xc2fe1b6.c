// FUN_0c2fe1b6 @ 0xc2fe1b6  (thumb)

int FUN_0c2fe1b6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_10;
  
  iVar1 = FUN_0c2fc0d0(param_1,&uStack_10);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_0c2fa218(uStack_10,param_5,&stack0x00000004,param_4,&stack0x00000004), -1 < iVar1)
     ) {
    return iVar1;
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


