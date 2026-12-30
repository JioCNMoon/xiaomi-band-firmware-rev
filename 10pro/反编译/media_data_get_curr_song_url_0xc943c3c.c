// media_data_get_curr_song_url @ 0xc943c3c  (thumb)

void media_data_get_curr_song_url(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca01068(param_2);
  if (iVar1 != 0xb) {
    FUN_0c8b1a48(param_1,param_2);
    return;
  }
  FUN_0c93de44(param_1);
  FUN_0c8b1a48(param_1,param_2);
  return;
}


