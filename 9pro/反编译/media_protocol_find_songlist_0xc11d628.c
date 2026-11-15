// media_protocol_find_songlist @ 0xc11d628  (thumb)

undefined4 media_protocol_find_songlist(void)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  
  if ((cRam200bcf04 == '\0') &&
     ((cRam200bcef5 != '\x04' || ((cRam200bcf03 != '\x12' && (cRam200bcf03 != '\x06')))))) {
    if (cRam200bcf49 == '\0') {
      iVar4 = 0x200bcef0;
      uVar2 = 0;
      do {
        uVar6 = uVar2;
        uVar7 = uVar6 & 0xff;
        if (bRam200bcf55 <= uVar7) goto LAB_0c11d670;
        if (uVar6 == 0x1e) {
          uVar7 = 0x1e;
          goto LAB_0c11d670;
        }
        pcVar1 = (char *)(iVar4 + 0xd4);
        iVar4 = iVar4 + 5;
        uVar2 = uVar6 + 1;
      } while (*pcVar1 != '\0');
      uRam200bcef1 = 9;
      iVar4 = FUN_0c11d5b0(((uint)*(byte *)(uVar6 * 5 + 0x200bcfc1) +
                           (uint)*(ushort *)
                                  ((uint)*(byte *)(uVar6 * 5 + 0x200bcfc0) * 4 + 0x200bcfac)) *
                           0x10000 >> 0x12 & 0xfffffffc);
      if (iVar4 == 0) {
        uVar3 = 0xe5;
      }
      else {
        uVar3 = 3;
      }
      goto LAB_0c11d6c0;
    }
  }
  uVar7 = (uint)bRam200bcf55;
  iVar4 = 0x200bcef0;
  for (bVar5 = 0; bVar5 < uVar7; bVar5 = bVar5 + 1) {
    *(undefined1 *)(iVar4 + 0xd2) = 0;
    *(undefined1 *)(iVar4 + 0xd4) = 1;
    iVar4 = iVar4 + 5;
  }
LAB_0c11d670:
  uVar3 = 0xe5;
LAB_0c11d6c0:
  if (bRam200bcf55 == uVar7) {
    uVar3 = 0;
  }
  return uVar3;
}


