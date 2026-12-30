// FUN_0c45f258 @ 0xc45f258  (thumb)

int FUN_0c45f258(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c2feef0(param_1,&uStack_48);
  if (iVar1 == 0) {
    if (param_5 == (undefined4 *)0x0) {
      uStack_38 = 0;
    }
    else {
      uStack_38 = *param_5;
    }
    puStack_34 = &uStack_44;
    uStack_30 = 1;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_44 = param_2;
    uStack_40 = param_3;
    uStack_3c = param_4;
    iVar1 = FUN_0c45eb44(uStack_48,&uStack_3c);
    if (iVar1 < 0) goto LAB_0c45f2a6;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = uStack_38;
    }
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_0c45f2a6:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


