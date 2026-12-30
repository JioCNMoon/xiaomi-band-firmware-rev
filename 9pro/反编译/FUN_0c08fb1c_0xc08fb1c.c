// FUN_0c08fb1c @ 0xc08fb1c  (thumb)

undefined4 FUN_0c08fb1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_288 [8];
  uint uStack_280;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c08f4d0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c064138(param_2);
    if (iVar1 == 0) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar3 != 0x14) {
        return 0xffffffff;
      }
      return 0;
    }
    puVar5 = auStack_228;
    if (param_3 == 0) {
      puVar5 = (undefined1 *)0x0;
    }
    do {
      do {
        iVar2 = FUN_0c064198(iVar1);
        if (iVar2 == 0) {
          tms_cityConfig_update_data(iVar1);
          return 0;
        }
        iVar2 = iVar2 + 1;
        iVar4 = func_0x0c434c78(iVar2,0x2c62b00f);
      } while ((iVar4 == 0) || (iVar4 = func_0x0c434c78(iVar2,0x2c6f6a08), iVar4 == 0));
      FUN_0c068350(auStack_128,0x100,0x2c70ab86,param_2,iVar2);
      if (param_3 != 0) {
        FUN_0c068350(auStack_228,0x100,0x2c70ab86,param_3,iVar2);
      }
      iVar2 = FUN_0c2ffc56(auStack_128,auStack_288);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if ((uStack_280 & 0xf000) == 0x4000) {
        iVar2 = FUN_0c08fb1c();
      }
      else {
        iVar2 = FUN_0c08f4d0(param_1,auStack_128,puVar5);
      }
    } while (iVar2 == 0);
  }
  return 0xffffffff;
}


