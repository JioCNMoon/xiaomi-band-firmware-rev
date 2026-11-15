// update_music_state @ 0xc10e470  (thumb)

undefined4 update_music_state(void)

{
  undefined4 uVar1;
  
  if ((uRam200bcd3a & 0xf0) == 0xd0) {
    uVar1 = 0;
  }
  else if (uRam200bcd3a == 1) {
    if (sRam200bbb60 == 0x10) {
      uVar1 = 0;
    }
    else {
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}


