// FUN_0c049c80 @ 0xc049c80  (thumb)

undefined4 FUN_0c049c80(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [36];
  
  iVar1 = FUN_0c45f4f4(0x400,auStack_38);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
  }
  else {
    iVar1 = clearExcept(auStack_38,param_2 | 2);
    param_1[1] = iVar1;
    if (-1 < iVar1) {
      iVar1 = clearExcept(auStack_38,param_2 | 1);
      *param_1 = iVar1;
      if (-1 < iVar1) {
        getRouteStack(auStack_38);
        return 0;
      }
      shouldRunBackground(param_1[1]);
    }
    getRouteStack(auStack_38);
  }
  return 0xffffffff;
}


