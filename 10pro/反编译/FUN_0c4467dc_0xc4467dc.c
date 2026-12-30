// FUN_0c4467dc @ 0xc4467dc  (thumb)

void FUN_0c4467dc(void)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2cb971c8,0x2cb96e34,0x2cd1ef80);
  iVar2 = FUN_0c131664(0);
  iVar2 = iVar2 - iRam2010fee8;
  if (2 < iVar2) {
    FUN_0c9e447c(0x29,iVar2,iRam2010fee8,uRam2010feec,iVar2,0,0);
  }
  if (iRam2010ff10 != 0) {
    FUN_0c130d20(6,0x2cb971e4,0x2cb96e34,0x2cd1ef68);
    FUN_0c9e5184(iRam2010ff10);
    iRam2010ff10 = 0;
  }
  if (iRam2010ff0c != 0) {
    FUN_0c130d20(6,0x2cb9719c,0x2cb96e34,0x2cd1ef50);
    FUN_0c9e5184(iRam2010ff0c);
    iRam2010ff0c = 0;
  }
  puVar1 = puRam2010fef8;
  if (puRam2010fef8 != (ushort *)0x0) {
    if (*puRam2010fef8 != 0) {
      iVar2 = 0;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        aod_alarm_cb(*(undefined4 *)(*(int *)(puVar1 + 2) + iVar2 + 0x10));
        iVar2 = iVar2 + 0x18;
      } while (iVar3 < (int)(uint)*puVar1);
    }
    aod_alarm_cb(*(undefined4 *)(puVar1 + 2));
    aod_alarm_cb(puVar1);
    puRam2010fef8 = (ushort *)0x0;
  }
  FUN_0c4480e0(uRam2010ff00,uRam2010ff04);
  iRam2010fee8 = 0;
  uRam2010feec = 0;
  uRam2010ff00 = 0;
  uRam2010ff04 = 0;
  uRam2010fef0 = 0;
  return;
}


