// media_data_read_song_file @ 0xc11c2c0  (thumb)

bool media_data_read_song_file(uint param_1)

{
  bRam200bcf4f = (byte)((param_1 << 0x11) >> 0x18);
  if ((uint)bRam200bcf4d != (param_1 << 0x11) >> 0x18) {
    updata_notification_reply_sms_cb();
    bRam200bcf4d = bRam200bcf4f;
  }
  return (*(byte *)(((param_1 << 0x19) >> 0x1c) + 0x200bcf56) &
         *(byte *)((param_1 & 7) + 0x2c653d0e)) != 0;
}


