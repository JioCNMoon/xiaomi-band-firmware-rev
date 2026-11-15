/* media_data_free_song_memory @ 0xc9437b8 */

undefined4 media_data_free_song_memory(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *unaff_r4;
  char in_NG;
  
  if (in_NG == '\0') {
    param_3 = param_3 + 0x15;
  }
  else {
    param_3 = *(int *)(param_3 + 0x1c);
  }
  (*unaff_r4)(param_1,param_3);
  return 0;
}

