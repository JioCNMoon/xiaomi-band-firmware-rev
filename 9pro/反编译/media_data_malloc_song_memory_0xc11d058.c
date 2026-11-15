// media_data_malloc_song_memory @ 0xc11d058  (thumb)

uint media_data_malloc_song_memory(int param_1)

{
  uint uVar1;
  
  if (cRam200bcef0 == '\x06') {
    uVar1 = 0x45;
  }
  else if (cRam200bcef0 == '\a') {
    uVar1 = 0x46;
  }
  else if (cRam200bcef0 == '\x05') {
    if (cRam200bcf4b == '\x03') {
      uVar1 = 0x43;
    }
    else {
      uVar1 = 0x44;
    }
  }
  else {
    uVar1 = (param_1 + -0x2c653d20 >> 2) + 0x40U & 0xff;
  }
  return uVar1;
}


