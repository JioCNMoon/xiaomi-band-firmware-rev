// FUN_0c2fe248 @ 0xc2fe248  (thumb)

undefined4 FUN_0c2fe248(undefined4 param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iVar1 = FUN_0c06f4ac();
  uVar4 = *(uint *)(iVar1 + 0x50);
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  pcStack_24 = (char *)0x0;
  iStack_20 = 0;
  uStack_1c = 0;
  uStack_34 = param_1;
  iVar1 = FUN_0c2f9ffc(&uStack_34);
  if (iVar1 < 0) {
    iVar1 = FUN_0c2f8378();
    if (-1 < iVar1) {
      iVar1 = FUN_0c47032c(param_1,&iStack_38);
      FUN_0c2f9cf0();
      if (-1 < iVar1) {
LAB_0c2fe2b6:
        if (iStack_20 == 0) {
          return 0;
        }
        FUN_0c0707a4();
        return 0;
      }
    }
    iVar1 = -iVar1;
  }
  else {
    iStack_38 = iStack_30;
    iVar1 = iStack_30;
    if (iStack_30 == 0) {
      iVar1 = FUN_0c064b8a(0x2c6f0948,0x50,0);
    }
    if (*pcStack_24 == '\0') {
      iVar1 = 0x11;
    }
    else if (((*(ushort *)(iVar1 + 0xe) & 0xf) == 3) && (*(int *)(iVar1 + 0x10) != 0)) {
      pcVar3 = *(code **)(*(int *)(iVar1 + 0x10) + 0x50);
      if (pcVar3 == (code *)0x0) {
        iVar1 = 0x26;
      }
      else {
        iVar1 = (*pcVar3)(iVar1,pcStack_24,param_2 & ~uVar4);
        if (-1 < iVar1) {
          FUN_0c2f9d84(iStack_38);
          goto LAB_0c2fe2b6;
        }
        iVar1 = -iVar1;
      }
    }
    else {
      iVar1 = 6;
    }
    FUN_0c2f9d84(iStack_38);
  }
  if (iStack_20 != 0) {
    FUN_0c0707a4();
    iStack_20 = 0;
  }
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = iVar1;
  return 0xffffffff;
}


