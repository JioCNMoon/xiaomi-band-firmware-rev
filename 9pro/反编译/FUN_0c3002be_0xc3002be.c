// FUN_0c3002be @ 0xc3002be  (thumb)

int FUN_0c3002be(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 in_stack_00000000;
  int iStack_30;
  undefined4 auStack_2c [2];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = FUN_0c06f4ac();
  iVar1 = dataMap(auStack_2c,param_1,in_stack_00000000,*(undefined4 *)(iVar1 + 0x50),
                  &stack0x00000004,&iStack_30);
  if (-1 < iVar1) {
    iVar1 = bt_e_scocurrentrxptr_pack
                      (*(undefined4 *)(iRam200b11d0 + 8),uStack_1c,auStack_2c[0],uStack_20,uStack_24
                       ,uStack_20,uStack_18,0,0);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c2feeb0(auStack_2c);
    if (iStack_30 != 0) {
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


