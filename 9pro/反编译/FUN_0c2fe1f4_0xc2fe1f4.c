// FUN_0c2fe1f4 @ 0xc2fe1f4  (thumb)

int FUN_0c2fe1f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int aiStack_14 [2];
  
  iVar1 = FUN_0c2fc0d0(param_1,aiStack_14);
  if (-1 < iVar1) {
    if (aiStack_14[0] == 0) {
      FUN_0c064b8a(0x2c6f04f3,0x88,0,param_4);
    }
    lVar3 = FUN_0c2fa50c();
    iVar1 = (int)lVar3;
    if (-1 < lVar3) {
      return iVar1;
    }
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


