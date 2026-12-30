// FUN_0c782340 @ 0xc782340  (thumb)

undefined4 FUN_0c782340(undefined4 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  pcVar1 = pcRam2013c490;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cc84798,0x2cda0bd4,0xd7,0x2cda0bc0);
  }
  else if ((pcRam2013c490 == (char *)0x0) || (*pcRam2013c490 == '\0')) {
    FUN_0c130d20(3,0x2cc847bc,0x2cda0bd4,0xdc);
  }
  else {
    iVar5 = 0;
    piVar4 = (int *)(pcRam2013c490 + 0xc);
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 == 0) {
        puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x10);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cc84850,0x2cda0bd4,0xf6,0x2cda0bc0,0xf6);
          return 0xffffffff;
        }
        piVar4 = (int *)async_complete_screen_state_change(1,0x40);
        puVar2[1] = param_1;
        puVar2[2] = param_2;
        puVar2[3] = param_3;
        *puVar2 = piVar4;
        *piVar4 = (int)puVar2;
        iVar3 = FUN_0c2212ac(*(undefined4 *)(pcVar1 + 4),piVar4,&UNK_0c8420c9,&UNK_0c842131);
        if (iVar3 != 0) {
          aod_alarm_cb(*puVar2);
          aod_alarm_cb(puVar2);
          FUN_0c130d20(3,0x2cc847f0,0x2cda0bd4,0xef,0x2cda0bc0,0xef);
          return 0xffffffff;
        }
        *(undefined4 **)(pcRam2013c490 + (iVar5 + 4) * 4) = puVar2;
        FUN_0c130d20(6,0x2cc84828,0x2cda0bd4,0xf3,0x2cda0bc0,iVar5);
        return 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x40);
    FUN_0c130d20(3,0x2cc84880,0x2cda0bd4,0xfe);
  }
  return 0xffffffff;
}


