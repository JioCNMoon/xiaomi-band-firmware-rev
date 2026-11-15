// media_data_song_num @ 0xc115ddc  (thumb)

void media_data_song_num(int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x200bcd98;
  }
  else {
    if (param_1 != 2) {
      uRam200bcd80 = param_2;
      return;
    }
    puVar1 = (undefined4 *)0x200bcd94;
  }
  uRam200bcd80 = param_2;
  category_on_create(*puVar1);
  return;
}


