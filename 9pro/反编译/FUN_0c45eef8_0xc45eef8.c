// FUN_0c45eef8 @ 0xc45eef8  (thumb)

int FUN_0c45eef8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  iVar1 = FUN_0c2feef0(param_1,&uStack_14);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  else {
    iVar3 = FUN_0c071140(0xc);
    if (iVar3 == 0) {
      iVar1 = 0xc;
    }
    else {
      iVar1 = FUN_0c2f03a4(uStack_14,0,0,iVar3,0);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      else {
        iVar1 = FUN_0c2feebc(iVar3,3);
        if (-1 < iVar1) {
          return iVar1;
        }
        FUN_0c2f06e8(iVar3);
        iVar1 = 0x17;
      }
      FUN_0c0707a4(iVar3);
    }
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = iVar1;
  return -1;
}


