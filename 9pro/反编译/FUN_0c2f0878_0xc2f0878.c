// FUN_0c2f0878 @ 0xc2f0878  (thumb)

int FUN_0c2f0878(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c2feef0(param_1,&uStack_40);
  if (iVar1 == 0) {
    puStack_2c = &uStack_3c;
    uStack_28 = 1;
    uStack_3c = param_2;
    uStack_38 = param_3;
    iStack_34 = iVar1;
    iStack_30 = iVar1;
    iStack_24 = iVar1;
    iStack_20 = iVar1;
    iStack_1c = iVar1;
    iVar1 = FUN_0c2f0840(uStack_40,&iStack_34,param_4);
  }
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


