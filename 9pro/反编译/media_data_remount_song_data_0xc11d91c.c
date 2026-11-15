// media_data_remount_song_data @ 0xc11d91c  (thumb)

void media_data_remount_song_data(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  bVar1 = bRam200bcf55;
  bVar2 = 0;
  iVar5 = 0x200bcef0;
  uVar8 = 0;
  uVar9 = 0;
  cVar6 = '\0';
  uVar7 = (uint)uRam200bcf16;
  do {
    if (bVar1 <= bVar2) {
LAB_0c11d9b0:
      if (bRam200bcf55 == bVar2) {
        FUN_0c11c3a0();
        notify_calendar_icon_with_num(0);
      }
      return;
    }
    if (*(char *)(iVar5 + 0xd4) == '\0') {
      uVar3 = (ushort)*(byte *)(iVar5 + 0xd1) +
              *(short *)((uint)*(byte *)(iVar5 + 0xd0) * 4 + 0x200bcfac);
      uVar4 = (uint)uVar3;
      if (cVar6 != '\0') {
        if (uVar8 < uVar4) {
          iVar10 = (uVar4 - uVar8) + uVar9;
          if (iVar10 < 0x10) {
            cVar6 = cVar6 + '\x01';
            *(undefined1 *)(iVar5 + 0xd2) = *(undefined1 *)(param_1 + iVar10);
            *(undefined1 *)(iVar5 + 0xd4) = 1;
            goto LAB_0c11d976;
          }
          uVar3 = uVar3 >> 2 & 0xfffc;
        }
        else {
          uVar3 = uVar3 >> 2;
        }
        iVar5 = FUN_0c11d5b0(uVar3);
        if (iVar5 != 0) {
          notify_calendar_icon_with_num(3);
        }
        goto LAB_0c11d9b0;
      }
      uVar9 = uVar4 + (uVar7 & 0x3f) * -4 & 0xff;
      *(undefined1 *)(iVar5 + 0xd2) = *(undefined1 *)(param_1 + uVar9);
      cVar6 = '\x01';
      *(undefined1 *)(iVar5 + 0xd4) = 1;
      uVar8 = uVar4;
    }
LAB_0c11d976:
    bVar2 = bVar2 + 1;
    iVar5 = iVar5 + 5;
  } while( true );
}


