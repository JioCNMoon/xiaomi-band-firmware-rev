// FUN_0c2ffe90 @ 0xc2ffe90  (thumb)

undefined4 FUN_0c2ffe90(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_38 = 0;
  if (param_1 == 0) {
    iVar1 = 0x16;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_34 = param_2;
    iVar1 = FUN_0c2f9ffc(&uStack_34);
    if (iVar1 < 0) {
      iVar3 = FUN_0c067596(param_1);
      if (iVar3 == 0) {
        iVar1 = 0xc;
      }
      else {
        iVar1 = FUN_0c2f8378();
        if (-1 < iVar1) {
          iVar1 = FUN_0c47032c(param_2,&iStack_38);
          FUN_0c2f9cf0();
          if (-1 < iVar1) {
            *(int *)(iStack_38 + 0x10) = iVar3;
            *(ushort *)(iStack_38 + 0xe) = *(ushort *)(iStack_38 + 0xe) & 0xfff0 | 8;
            if (iStack_20 == 0) {
              return 0;
            }
            FUN_0c0707a4();
            return 0;
          }
        }
        FUN_0c0707a4(iVar3);
        iVar1 = -iVar1;
      }
    }
    else {
      iVar1 = iStack_30;
      if (iStack_30 == 0) {
        FUN_0c064b8a(0x2c6f0bd5,0x69);
      }
      if ((*(ushort *)(iVar1 + 0xe) & 0xf) == 3) {
        iVar1 = 0x26;
      }
      else {
        iVar1 = 0x11;
      }
      FUN_0c2f9d84(iStack_38);
    }
    if (iStack_20 != 0) {
      FUN_0c0707a4();
      iStack_20 = 0;
    }
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = iVar1;
  return 0xffffffff;
}


