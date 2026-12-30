// FUN_0c4984a4 @ 0xc4984a4  (thumb)

int FUN_0c4984a4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_40 [16];
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_20 [20];
  
  if ((iRam200afb14 == 0) && (iVar1 = FUN_0c03bd08(), iVar1 == 0)) {
    if (param_1 == (undefined4 *)0x0) {
      iVar1 = -4;
    }
    else {
      if (param_2 == 0xffffffff) {
        iVar1 = FUN_0c06b56e(*param_1);
      }
      else {
        uStack_30 = param_2 / 1000;
        iStack_28 = (param_2 % 1000) * 1000000;
        iStack_2c = iVar1;
        FUN_0c03b094(0,auStack_20);
        FUN_0c064914(&uStack_30,auStack_20,auStack_40);
        iVar1 = FUN_0c03d704(*param_1,auStack_40);
      }
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1426,iVar1,*puVar2);
        iVar1 = 0;
      }
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c7a1314,0x2c7a1426);
    FUN_0c497fa0();
    iVar1 = -6;
  }
  return iVar1;
}


