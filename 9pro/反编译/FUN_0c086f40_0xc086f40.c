// FUN_0c086f40 @ 0xc086f40  (thumb)

int FUN_0c086f40(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [116];
  
  if (param_2 == (char *)0x0) {
    iVar1 = FUN_0c064138(0x2c5ea7d6);
    if (iVar1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      while (iVar2 = FUN_0c064198(iVar1), iVar2 != 0) {
        iVar2 = iVar2 + 1;
        iVar4 = func_0x0c434c78(iVar2,0x2c62b00f);
        if ((iVar4 != 0) && (iVar4 = func_0x0c434c78(iVar2,0x2c6f6a08), iVar4 != 0)) {
          FUN_0c0669c8(auStack_98,iVar2,0x70);
          iVar4 = func_0x0c434888(auStack_98);
          uStack_9c = (byte)auStack_98[iVar4 + -1] - 0x30;
          auStack_98[iVar4 + -1] = 0;
          puStack_a0 = (undefined4 *)FUN_0c086cbc(iVar2);
          if (puStack_a0 != (undefined4 *)0x0) {
            iVar2 = activity_manager(param_1,&puStack_a0);
            if (iVar2 < 0) {
              FUN_0c06b0e8(6,0x2c5ea7e1,*puStack_a0);
            }
            else {
              iVar5 = iVar5 + 1;
            }
          }
        }
      }
      tms_cityConfig_update_data(iVar1);
    }
  }
  else {
    iVar5 = 0;
    do {
      for (; *param_2 == ','; param_2 = param_2 + 1) {
      }
      pcVar3 = (char *)FUN_0c0667a4(param_2,0x2c);
      if (pcVar3 == (char *)0x0) {
        iVar1 = func_0x0c434888(param_2);
      }
      else {
        iVar1 = (int)pcVar3 - (int)param_2;
      }
      if (iVar1 == 0) {
        return iVar5;
      }
      FUN_0c0669c8(auStack_98,param_2,iVar1 + 1);
      puStack_a0 = (undefined4 *)FUN_0c086cbc(auStack_98);
      if (puStack_a0 != (undefined4 *)0x0) {
        uStack_9c = 0;
        do {
          if ((byte)auStack_98[iVar1 + -1] - 0x30 < 10) {
            uStack_9c = (byte)auStack_98[iVar1 + -1] - 0x30;
          }
          iVar2 = activity_manager(param_1,&puStack_a0);
          if ((-1 < iVar2) && (iVar5 = iVar5 + 1, (byte)auStack_98[iVar1 + -1] - 0x30 < 10)) break;
          uStack_9c = uStack_9c + 1;
          iVar2 = FUN_0c477c98(*puStack_a0);
        } while (-1 < iVar2);
      }
      param_2 = pcVar3;
    } while (pcVar3 != (char *)0x0);
  }
  return iVar5;
}


