// FUN_0c2ff776 @ 0xc2ff776  (thumb)

undefined4 FUN_0c2ff776(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  uStack_1c = 1;
  uStack_34 = param_1;
  iStack_30 = param_4;
  iStack_2c = param_4;
  iStack_28 = param_4;
  iStack_24 = param_4;
  iStack_20 = param_4;
  iVar2 = FUN_0c2f9ffc(&uStack_34);
  iVar1 = iStack_30;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0c2ff79a;
  }
  if (iStack_30 == 0) {
    FUN_0c064b8a(0x2c6f0b79,0x54,0);
  }
  iVar2 = *(int *)(iVar1 + 0x10);
  if ((*(ushort *)(iVar1 + 0xe) & 0xf) == 3) {
    if (iVar2 == 0) {
LAB_0c2ff7e8:
      if (*(int *)(iVar1 + 8) == 0) {
        iVar2 = FUN_0c2f8378();
        if (-1 < iVar2) {
          iVar2 = FUN_0c2fa034(param_1);
          FUN_0c2f9cf0();
          if ((-1 < iVar2) || (iVar2 == -0x10)) {
LAB_0c2ff80e:
            FUN_0c2f9d84(iVar1);
            if (iStack_20 == 0) {
              return 0;
            }
            FUN_0c0707a4();
            return 0;
          }
        }
        iVar2 = -iVar2;
      }
      else {
        iVar2 = 0x27;
      }
    }
    else if (*(code **)(iVar2 + 0x54) == (code *)0x0) {
      iVar2 = 0x26;
    }
    else {
      iVar2 = (**(code **)(iVar2 + 0x54))(iVar1,iStack_24);
      if (-1 < iVar2) goto LAB_0c2ff80e;
      iVar2 = -iVar2;
    }
  }
  else {
    if (iVar2 == 0) goto LAB_0c2ff7e8;
    iVar2 = 0x14;
  }
  FUN_0c2f9d84(iVar1);
LAB_0c2ff79a:
  if (iStack_20 != 0) {
    FUN_0c0707a4();
    iStack_20 = 0;
  }
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar3 = iVar2;
  return 0xffffffff;
}


