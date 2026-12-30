// FUN_0c3002bc @ 0xc3002bc  (thumb)

int FUN_0c3002bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iStack_3c;
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0c06f4ac();
  iVar1 = dataMap(auStack_38,param_1,param_2,*(undefined4 *)(iVar1 + 0x50),&uStack_8,&iStack_3c);
  if (-1 < iVar1) {
    iVar1 = bt_e_scocurrentrxptr_pack
                      (*(undefined4 *)(iRam200b11d0 + 8),uStack_28,auStack_38[0],uStack_2c,uStack_30
                       ,uStack_2c,uStack_24,0,0);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c2feeb0(auStack_38);
    if (iStack_3c != 0) {
      FUN_0c3001e8(param_1);
    }
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


