// FUN_0c2f04fc @ 0xc2f04fc  (thumb)

int FUN_0c2f04fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  iVar1 = FUN_0c2feef0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c2f04a8(*(undefined4 *)(unaff_r7 + 0xc));
  }
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


