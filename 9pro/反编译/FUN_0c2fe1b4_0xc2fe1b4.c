// FUN_0c2fe1b4 @ 0xc2fe1b4  (thumb)

int FUN_0c2fe1b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c2fc0d0(param_1,&uStack_1c);
  if ((-1 < iVar1) && (iVar1 = FUN_0c2fa218(uStack_1c,param_2), -1 < iVar1)) {
    return iVar1;
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


