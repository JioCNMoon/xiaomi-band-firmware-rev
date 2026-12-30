// FUN_0c50df0c @ 0xc50df0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c50df0c(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iStack_24;
  
  if (pbRam20117774 == (byte *)0x0) {
    iStack_24 = (int)pbRam20117774;
    iVar3 = FUN_0c4b9514(_FUN_0c50df9c,&iStack_24);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cbc2598,0x2cb7aa24,0x2cd2c7c8);
      iVar1 = iStack_24;
      bVar2 = FUN_0c4b95e8(iVar3,iStack_24);
      pbVar5 = (byte *)0x0;
      if (1 < bVar2) {
        iVar6 = (uint)(byte)(bVar2 - 1) * 4 + 2;
        pbVar4 = (byte *)report_screen_on_count_power_event(iVar6);
        pbRam20117774 = pbVar4;
        if (pbVar4 == (byte *)0x0) {
          FUN_0c130d20(3,0x2cbb09bc,0x2cb7aa24,0x2cd2c7a8,iVar6);
        }
        else {
          *pbVar4 = bVar2 - 1;
          FUN_0c4b9640(iVar3,iVar1,&UNK_0c5cde39,pbVar4);
          pbVar5 = pbRam20117774;
        }
      }
      pbRam20117774 = pbVar5;
      aod_alarm_cb(iVar3);
      return;
    }
  }
  return;
}


