// FUN_0c4cb284 @ 0xc4cb284  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cb284(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iStack_24;
  
  FUN_0c4cc0ec();
  if (pbRam201144a4 == (byte *)0x0) {
    iStack_24 = (int)pbRam201144a4;
    iVar3 = FUN_0c4b9514(_FUN_0c4cb324,&iStack_24);
    FUN_0c130d20(6,_FUN_0c4cb334,0x2cb7aa24,0x2cd27f50,0x2cbb4810);
    iVar1 = iStack_24;
    if (iVar3 != 0) {
      bVar2 = FUN_0c4b95e8(iVar3,iStack_24);
      pbVar5 = (byte *)0x0;
      if (1 < bVar2) {
        iVar6 = (uint)(byte)(bVar2 - 1) * 4 + 2;
        pbVar4 = (byte *)report_screen_on_count_power_event(iVar6);
        pbRam201144a4 = pbVar4;
        if (pbVar4 == (byte *)0x0) {
          FUN_0c130d20(3,_FUN_0c4cb340,0x2cb7aa24,0x2cd27f38,iVar6);
        }
        else {
          *pbVar4 = bVar2 - 1;
          FUN_0c4b9640(iVar3,iVar1,&UNK_0c58b1b1,pbVar4);
          pbVar5 = pbRam201144a4;
        }
      }
      pbRam201144a4 = pbVar5;
      FUN_0c4cb7ec();
      aod_alarm_cb(iVar3);
      return;
    }
  }
  return;
}


