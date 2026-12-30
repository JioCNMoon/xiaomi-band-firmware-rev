// FUN_0c08f424 @ 0xc08f424  (thumb)

undefined4 FUN_0c08f424(char *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 *puStack_21c;
  uint uStack_218;
  undefined1 auStack_214 [252];
  undefined1 auStack_118 [260];
  
  uStack_218 = 0;
  func_0x0c4349c0(auStack_214,0,0xfc);
  puStack_21c = auStack_118;
  uVar1 = FUN_0c0669c8(puStack_21c,param_1,0x100);
  if (uVar1 < 0x101) {
    if (*param_1 == '/') {
      FUN_0c0669b4(&uStack_218,0x2c65f041);
    }
    uVar6 = 1;
    do {
      while( true ) {
        do {
          pcVar5 = (char *)FUN_0c0667fe(&puStack_21c,0x2c65f041);
          if (pcVar5 == (char *)0x0) {
            return uVar6;
          }
        } while (*pcVar5 == '\0');
        if ((uStack_218 & 0xff) != 0) {
          FUN_0c0665b6(&uStack_218,0x2c65f041);
        }
        FUN_0c0665b6(&uStack_218,pcVar5);
        iVar3 = FUN_0c2fe248(&uStack_218,0x1ff);
        if (iVar3 == -1) break;
        uVar6 = 0;
      }
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar4 == 0x11);
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0x24;
  }
  return 0xffffffff;
}


