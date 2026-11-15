//  @ 0xc0647a0  (thumb)

undefined4 FUN_0c0647a0(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = iRam200b11d0;
  if (param_2 < 0x20) {
    func_0x0c03bacc();
    uStack_2a = 4;
    uStack_24 = *(undefined4 *)(iVar1 + 0xc);
    uStack_20 = 0;
    uStack_2c = (undefined1)param_2;
    uStack_2b = 0;
    uStack_28 = 0;
    iVar1 = func_0x0c03ab74(param_1);
    if (iVar1 == 0) {
      func_0x0c03b900();
      iVar1 = -3;
    }
    else {
      iVar1 = func_0x0c03cd88(iVar1,&uStack_2c);
      func_0x0c03b900();
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  else {
    iVar1 = -0x16;
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  return *puVar3;
}


