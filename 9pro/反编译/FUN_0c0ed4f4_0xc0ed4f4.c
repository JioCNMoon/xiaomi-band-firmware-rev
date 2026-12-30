// FUN_0c0ed4f4 @ 0xc0ed4f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0ed4f4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_3 == 0) || (uRam200a0984 < param_3)) {
    FUN_0c06b0e8(3,0x2c643566,0x2c7439c5,0x2c645a8e,param_3);
    iVar4 = -1;
  }
  else if (iRam200a0980 == -1) {
    FUN_0c06b0e8(3,0x2c643582,0x2c7439c5,0x2c645a8e);
    iVar4 = -1;
  }
  else {
    uVar1 = FUN_0c2ff458(iRam200a0980,uRam200a098c);
    if (0 < (int)uVar1) {
      FUN_0c4cf97c(uRam200a097c,uRam200a098c,uVar1 & 0xffff,0,0);
    }
    do {
      iVar4 = FUN_0c2ff0fc(iRam200a0980,param_2,param_3);
      if (iVar4 != -1) {
        if (-1 < iVar4) {
          return iVar4;
        }
        break;
      }
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar2 == 4);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,_FUN_0c0ed5a0,0x2c7439c5,0x2c645a8e,iVar4,*puVar3);
  }
  return iVar4;
}


