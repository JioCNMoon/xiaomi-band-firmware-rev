// FUN_0c7824fc @ 0xc7824fc  (thumb)

void FUN_0c7824fc(void)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  if (pcRam2013c490 == (char *)0x0) {
    FUN_0c130d20(3,0x2cc848b4,0x2cda0ba4,0x202);
    return;
  }
  iVar4 = 0;
  pcVar2 = pcRam2013c490;
  do {
    if (*(undefined4 **)(pcVar2 + (iVar4 + 4) * 4) != (undefined4 *)0x0) {
      FUN_0c221330(**(undefined4 **)(pcVar2 + (iVar4 + 4) * 4));
      pcVar2 = pcRam2013c490;
      aod_alarm_cb(**(undefined4 **)(pcRam2013c490 + iVar4 * 4 + 0x10));
      aod_alarm_cb(*(undefined4 *)(pcVar2 + iVar4 * 4 + 0x10));
      FUN_0c130d20(6,0x2cc84690,0x2cda0ba4,0x20b,iVar4);
      pcVar2 = pcRam2013c490;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x40);
  iVar4 = 0;
  do {
    if (*(undefined4 **)(pcVar2 + (iVar4 + 0x44) * 4) != (undefined4 *)0x0) {
      FUN_0c2239dc(**(undefined4 **)(pcVar2 + (iVar4 + 0x44) * 4));
      pcVar2 = pcRam2013c490;
      aod_alarm_cb(**(undefined4 **)(pcRam2013c490 + iVar4 * 4 + 0x110));
      aod_alarm_cb(*(undefined4 *)(pcVar2 + iVar4 * 4 + 0x110));
      FUN_0c130d20(6,0x2cc846b4,0x2cda0ba4,0x214,iVar4);
      pcVar2 = pcRam2013c490;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x20);
  bVar1 = false;
  while (pcVar3 = *(char **)(pcVar2 + 400), pcVar3 != (char *)0x0) {
    if (((bVar1) || (*pcVar3 == '\0')) || (*(code **)(pcVar3 + 0x10) == (code *)0x0))
    goto LAB_0c7825a8;
    (**(code **)(pcVar3 + 0x10))(*(undefined4 *)(pcVar3 + 8));
    bVar1 = true;
    pcVar2 = pcRam2013c490;
  }
LAB_0c7825b8:
  if (*pcVar2 == '\0') {
    return;
  }
  FUN_0c21e6b4(*(undefined4 *)(pcVar2 + 4));
  return;
LAB_0c7825a8:
  do {
    FUN_0c21c65c(3);
    pcVar2 = pcRam2013c490;
  } while (*(int *)(pcRam2013c490 + 400) != 0);
  goto LAB_0c7825b8;
}


