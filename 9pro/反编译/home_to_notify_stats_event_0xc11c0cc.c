// home_to_notify_stats_event @ 0xc11c0cc  (thumb)

void home_to_notify_stats_event(void)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  bVar1 = bRam200bcf03;
  if (cRam200bcf4c == '\0') {
    uVar6 = (uint)bRam200bcf03;
    if (6 < uVar6) {
      iVar2 = func_0x0c44e05c(uRam200bcef5);
      if (iVar2 == 0) {
        uVar4 = 8;
      }
      else {
        uVar4 = (uint)*(byte *)(iVar2 + 0xb);
      }
      uVar5 = ((uVar6 - 6) * 8) / uVar4;
      uRam200bcfaf = (undefined1)uVar4;
      bVar3 = 0;
      uVar6 = uVar5 & 7;
      sRam200bcfac = (bVar1 + 2) * 8;
      if (uVar6 != 0) {
        uVar6 = 1;
      }
      uRam200bcfae = (undefined1)uVar5;
      uVar6 = ((uVar5 << 0x18) >> 0x1b) + uVar6;
      iVar2 = 0x200bcef0;
      for (; bVar3 < uVar6; bVar3 = bVar3 + 1) {
        *(undefined1 *)(iVar2 + 0xd0) = 0;
        *(byte *)(iVar2 + 0xd1) = bVar3;
        *(undefined1 *)(iVar2 + 0xd4) = 0;
        iVar2 = iVar2 + 5;
      }
      uRam200bcf55 = (undefined1)uVar6;
      cRam200bcf4c = '\x01';
    }
  }
  return;
}


