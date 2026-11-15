// message_ignore_cb @ 0xc11de0c  (thumb)

void message_ignore_cb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  if (uRam200bcf92 == 0) {
    uVar3 = (uint)uRam200bcf96 + (uint)uRam200bcf16 * -4 & 0xffff;
  }
  else {
    uVar3 = 0;
  }
  puVar4 = (undefined1 *)(param_1 + uVar3);
  for (; uVar3 < 0x10; uVar3 = uVar3 + 1 & 0xffff) {
    if (uRam200bcf98 <= uRam200bcf92) goto LAB_0c11de38;
    iVar2 = media_data_read_song_file(uVar3 + (uint)uRam200bcf16 * 4 & 0xffff);
    if (iVar2 == 0) {
      *(undefined1 *)(iRam200bcfa8 + (uint)uRam200bcf92) = *puVar4;
      uRam200bcf92 = uRam200bcf92 + 1;
    }
    puVar4 = puVar4 + 1;
  }
  if (uRam200bcf92 < uRam200bcf98) {
    iVar2 = FUN_0c11d5b0(uRam200bcf16 + 4);
    if (iVar2 == 0) {
      return;
    }
    auStack_20[0] = 3;
  }
  else {
LAB_0c11de38:
    uRam200bcf15 = 2;
    auStack_20[0] = 0;
  }
  uStack_1c = 0;
  uVar1 = draw_notifications_main_list(0x45);
  (*pcRam200bd0b4)(uVar1,auStack_20);
  return;
}


